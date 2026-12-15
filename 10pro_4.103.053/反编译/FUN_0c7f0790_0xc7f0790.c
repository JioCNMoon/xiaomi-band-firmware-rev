// FUN_0c7f0790 @ 0xc7f0790  (thumb)

void FUN_0c7f0790(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r3;
  
  iRam201133b0 = in_r3;
  if ((((*(int *)(in_r3 + 8) == 1) || (*(int *)(in_r3 + 0xc) == 1)) &&
      (FUN_0c7f5000(7,*(undefined4 *)(in_r3 + 0x14)), iVar1 = iRam201133a4,
      *(int *)(iRam201133b0 + 8) == 1)) && ((cRam20113428 != '\0' && (cRam20113420 == '\0')))) {
    iVar2 = FUN_0c7ef74c();
    if (*(int *)(iVar2 + 0xfb8) < iVar1) {
      uVar3 = 3;
    }
    else {
      uVar3 = 2;
    }
    FUN_0c7f0624(uVar3);
    cRam20113420 = 1;
    return;
  }
  return;
}


