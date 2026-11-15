// lv_dir @ 0xc3f1024  (FUN_0c3a2658)

int lv_dir(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_48;
  undefined1 auStack_3c [44];
  
  if (*(code **)(*param_1 + 0x28) != (code *)&UNK_0c4b0f01) {
    iVar1 = (**(code **)(*param_1 + 0x28))();
    return iVar1;
  }
  iVar1 = param_2;
  if (param_2 != 0) {
    if (param_1[2] == 0) {
      return 0;
    }
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_48 = func_0x0c131664(0);
    func_0x0c1349ac(&uStack_48,auStack_3c);
    iVar1 = func_0x0c12b9ac(param_1[2],0x2cb417c4,param_2 + 10);
    if (*(char *)(param_2 + 9) != '\0') {
      iVar2 = func_0x0c12a7f0(param_1[2]);
      if (iVar2 != -1) {
        func_0x0c112a7c();
      }
    }
  }
  return iVar1;
}


