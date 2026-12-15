// FUN_0c161440 @ 0xc161440  (thumb)

int FUN_0c161440(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0xfffffff0;
  iVar1 = FUN_0c17a2e4(0x84);
  if (param_1 < 4) {
    *(undefined1 *)(iVar1 + 0x80) = *(undefined1 *)(param_1 + 0x2cd81bd4);
    param_3 = 0;
    iVar2 = func_0x0c195d84(0,0,0,iVar1,param_1,0,0,0);
    unaff_r5 = iVar1;
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  else {
    FUN_0c1612d8(param_1);
  }
  uVar3 = 0xc16148b;
  iVar1 = FUN_0c16130c();
  param_3 = param_3 - (int)puVar4;
  if (*(int *)(iVar1 + 0x2c) != 0) {
    if (*(int *)(iVar1 + 0x78) == 0) {
      FUN_0c17a334(*(int *)(iVar1 + 0x2c));
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      iVar2 = FUN_0c165cd0();
    }
    else {
      FUN_0c17a334();
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      iVar2 = FUN_0c165cd0();
    }
    if (iVar2 != 0) {
      FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb5c);
    }
    iVar2 = func_0x0c195f84(iVar1);
    if (iVar2 != 0) {
      FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8,0x2cbdcb90,iVar2,param_3,unaff_r5,puVar4,uVar3);
      FUN_0c164264(iVar2);
    }
  }
  if ((iVar1 != 0x20101378) && (iVar1 != 0)) {
    iVar1 = FUN_0ca57f88();
    return iVar1;
  }
  return iVar1;
}


