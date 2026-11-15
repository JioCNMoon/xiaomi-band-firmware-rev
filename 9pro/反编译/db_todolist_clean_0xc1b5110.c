// db_todolist_clean @ 0xc1b5110  (thumb)

void db_todolist_clean(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    func_0x0c06b0e8(6,0x2c67b8cd,0x2c675bc0);
  }
  else if (param_2 == 0x2c5eba9c) {
    uVar1 = func_0x0c18b490();
    func_0x0c41ace0(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20)
                    ,*(int *)(param_1 + 0x10),(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  else if (param_2 == 0x2c5ebaec) {
    uVar1 = func_0x0c18b490();
    func_0x0c41af28(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                    *(undefined4 *)(param_4 + 0x10),*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20)
                    ,*(int *)(param_1 + 0x10),(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  }
  return;
}


