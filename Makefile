compiler = cc

sll_work: SLL_work.c add_node_fun.c all_disp.c file_SLL.c modify_SLL.c header.h
	$(compiler) SLL_work.c add_node_fun.c all_disp.c file_SLL.c modify_SLL.c -o $@

clean:
	@echo "clean--"
	@rm -vf sll_work