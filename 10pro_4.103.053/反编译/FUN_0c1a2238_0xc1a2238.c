// FUN_0c1a2238 @ 0xc1a2238  (thumb)

void FUN_0c1a2238(int param_1,int param_2)

{
  int iVar1;
  undefined1 *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *unaff_r4 = 7;
  *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(param_2 + param_1);
  iVar1 = *(int *)(unaff_r4 + 8);
  *(int *)(unaff_r7 + 8) = iVar1;
  *(byte *)(unaff_r7 + 0x10) = *(byte *)(iVar1 + 4) | 0x40;
  iVar1 = FUN_0c1a1298();
  *unaff_r4 = 4;
  *(int *)(unaff_r4 + 8) = iVar1;
  if (iVar1 < 0x20000) {
    FUN_0c1a1be4();
  }
  else {
    FUN_0c1a1be4();
    FUN_0c1a1be4();
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *unaff_r4 = 8;
  return;
}


