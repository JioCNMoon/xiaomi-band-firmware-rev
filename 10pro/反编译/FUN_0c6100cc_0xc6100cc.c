// FUN_0c6100cc @ 0xc6100cc  (thumb)

void FUN_0c6100cc(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_r4;
  int unaff_r5;
  int iVar3;
  
  *(char *)(unaff_r5 + 0x34) = param_3 + '\x01';
  FUN_0c60dde8();
  if ((*unaff_r4 == '\b') &&
     (iVar3 = *(int *)(unaff_r4 + 8), iVar2 = FUN_0c61c914(), iVar2 <= iVar3)) {
    *(char *)(unaff_r5 + 0x34) = *(char *)(unaff_r5 + 0x34) + -1;
  }
  uVar1 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  *unaff_r4 = '\x11';
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  uVar1 = FUN_0c60d258();
  FUN_0c60d258(uVar1,*(undefined4 *)(unaff_r4 + 0x10));
  return;
}


