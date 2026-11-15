// last_boot_time @ 0xc499bb8  (FUN_0c3a2658)

int last_boot_time(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char acStack_30 [32];
  
  func_0x0c4c8980(param_1,0,0x2c);
  func_0x0c4c8980(acStack_30,0,0x20);
  if (param_2 == 1) {
    uVar1 = 0x2cbaaf70;
  }
  else {
    uVar1 = 0x2cbaaf90;
  }
  iVar2 = func_0x0c31b204(uVar1,acStack_30,0x20);
  if (iVar2 == 0) {
    iVar2 = 0;
    iVar3 = 0;
  }
  else {
    if (acStack_30[0] == '\0') {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      return param_1;
    }
    iVar3 = func_0x0c13097c(acStack_30,0x2cb343d8);
    if (iVar3 != 0) {
      iVar3 = func_0x0c12bcd8();
    }
    iVar2 = func_0x0c13097c(0,0x2cc2b850);
    if (iVar2 != 0) {
      iVar2 = func_0x0c12bcd8();
    }
  }
  *(int *)(param_1 + 4) = iVar2;
  *(int *)(param_1 + 8) = iVar3;
  return param_1;
}


