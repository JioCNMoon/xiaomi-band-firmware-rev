// FUN_0c7f0784 @ 0xc7f0784  (thumb)

void FUN_0c7f0784(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x114);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x118) == 0)) {
    return;
  }
  iRam201133b0 = iVar3;
  if ((((*(int *)(iVar3 + 8) == 1) || (*(int *)(iVar3 + 0xc) == 1)) &&
      (FUN_0c7f5000(7,*(undefined4 *)(iVar3 + 0x14)), iVar3 = iRam201133a4,
      *(int *)(iRam201133b0 + 8) == 1)) && ((cRam20113428 != '\0' && (cRam20113420 == '\0')))) {
    iVar1 = FUN_0c7ef74c();
    if (*(int *)(iVar1 + 0xfb8) < iVar3) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    FUN_0c7f0624(uVar2);
    cRam20113420 = 1;
    return;
  }
  return;
}


