// FUN_0c31c03c @ 0xc31c03c  (thumb)

int FUN_0c31c03c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r8;
  undefined4 in_cr2;
  undefined8 uVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x28c) == (code *)0x0) {
      iVar1 = FUN_0ca57fd4(param_2);
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x28c))();
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  uVar3 = FUN_0c31bab8(param_1,0x2cbded08);
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  coprocessor_store(0xc,in_cr2,unaff_r8 + -0x2f4);
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar2 != 0) {
    if (*(code **)(iVar1 + 0x28c) == (code *)0x0) {
      iVar2 = FUN_0ca57fd4(iVar2);
    }
    else {
      iVar2 = (**(code **)(iVar1 + 0x28c))();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  FUN_0c31b824(iVar1,0x2cbded08);
  return 0;
}


