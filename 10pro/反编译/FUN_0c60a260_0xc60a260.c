// FUN_0c60a260 @ 0xc60a260  (thumb)

byte FUN_0c60a260(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 uStack00000000;
  
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r8;
  *(undefined1 *)(unaff_r7 + 2) = 3;
  uStack00000000 = param_1;
  FUN_0c620228();
  iVar1 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar1 + 0x10;
  return *(byte *)(iVar1 + 8) & 0xf;
}


