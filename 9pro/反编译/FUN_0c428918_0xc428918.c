// FUN_0c428918 @ 0xc428918  (thumb)

undefined4 FUN_0c428918(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined1 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  
  *unaff_r4 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
  unaff_r4[1] = unaff_r9;
  unaff_r4[2] = unaff_r8;
  unaff_r4[3] = uVar1;
  *(undefined1 *)(unaff_r4 + 5) = unaff_r6;
  uVar1 = FUN_0c338b3c();
  unaff_r4[4] = uVar1;
  FUN_0c338b00(*unaff_r10);
  return unaff_r4[4];
}


