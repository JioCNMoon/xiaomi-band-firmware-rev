// FUN_0c1b4a18 @ 0xc1b4a18  (thumb)

int FUN_0c1b4a18(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0x10);
  uStack00000000 = param_1;
  iVar1 = FUN_0c068350();
  if (iVar1 < 1) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c064ea8();
    *(int *)(unaff_r4 + 8) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


