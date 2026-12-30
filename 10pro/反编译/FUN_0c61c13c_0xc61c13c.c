// FUN_0c61c13c @ 0xc61c13c  (thumb)

void FUN_0c61c13c(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = 2;
  uStack00000004 = 0;
  uVar1 = FUN_0c60db1c();
  *(undefined4 *)(unaff_r4 + 0x10) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 0x14) = 0xffffffff;
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  *unaff_r4 = 0x12;
  FUN_0c611170();
  *(undefined1 *)(unaff_r6 + 0x34) = unaff_r5;
  return;
}


