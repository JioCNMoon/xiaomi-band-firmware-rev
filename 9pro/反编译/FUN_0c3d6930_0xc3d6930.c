// FUN_0c3d6930 @ 0xc3d6930  (thumb)

undefined4 FUN_0c3d6930(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r8;
  
  FUN_0c068350();
  uVar1 = FUN_0c3d31d0();
  iVar2 = FUN_0c3d393c();
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc0) != 0)) {
    FUN_0c3d2ba2();
    *(undefined4 *)(iVar2 + 0xc0) = unaff_r8;
    uVar3 = FUN_0c3d5d80();
    *(undefined4 *)(iVar2 + 0xc0) = uVar3;
  }
  return uVar1;
}


