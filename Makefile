CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic

PROGRAMS = \
    program01_gcc_gdb_gprof \
    program02_array_operations \
    program03_stack_operations \
    program04_queue_operations \
    program05_circular_queue_operations \
    program06_linked_list_operations \
    program07_doubly_linked_list \
    program08_circular_linked_list \
    program09_set_bit_string \
    program10_binary_search_tree \
    program11_prims_algorithm \
    program12_kruskals_algorithm \
    program13_dijkstras_algorithm \
    program14_topological_sort \
    program15_depth_first_search \
    program16_breadth_first_search

.PHONY: all clean

all: $(PROGRAMS)

program01_gcc_gdb_gprof: program01_gcc_gdb_gprof.c
	$(CC) $(CFLAGS) $< -o $@

program02_array_operations: program02_array_operations.c
	$(CC) $(CFLAGS) $< -o $@

program03_stack_operations: program03_stack_operations.c
	$(CC) $(CFLAGS) $< -o $@

program04_queue_operations: program04_queue_operations.c
	$(CC) $(CFLAGS) $< -o $@

program05_circular_queue_operations: program05_circular_queue_operations.c
	$(CC) $(CFLAGS) $< -o $@

program06_linked_list_operations: program06_linked_list_operations.c
	$(CC) $(CFLAGS) $< -o $@

program07_doubly_linked_list: program07_doubly_linked_list.c
	$(CC) $(CFLAGS) $< -o $@

program08_circular_linked_list: program08_circular_linked_list.c
	$(CC) $(CFLAGS) $< -o $@

program09_set_bit_string: program09_set_bit_string.c
	$(CC) $(CFLAGS) $< -o $@

program10_binary_search_tree: program10_binary_search_tree.c
	$(CC) $(CFLAGS) $< -o $@

program11_prims_algorithm: program11_prims_algorithm.c
	$(CC) $(CFLAGS) $< -o $@

program12_kruskals_algorithm: program12_kruskals_algorithm.c
	$(CC) $(CFLAGS) $< -o $@

program13_dijkstras_algorithm: program13_dijkstras_algorithm.c
	$(CC) $(CFLAGS) $< -o $@

program14_topological_sort: program14_topological_sort.c
	$(CC) $(CFLAGS) $< -o $@

program15_depth_first_search: program15_depth_first_search.c
	$(CC) $(CFLAGS) $< -o $@

program16_breadth_first_search: program16_breadth_first_search.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(PROGRAMS) *.exe *.o gmon.out
