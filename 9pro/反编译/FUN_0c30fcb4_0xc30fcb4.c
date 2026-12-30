// FUN_0c30fcb4 @ 0xc30fcb4  (thumb)

void FUN_0c30fcb4(void)

{
  int in_r3;
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 unaff_r8;
  undefined4 uStack00000000;
  
  iVar1 = unaff_r5 + in_r3 * 2;
  *(short *)(unaff_r4 + 3) = *(short *)(iVar1 + 0x9c) * *(short *)(iVar1 + 0xa6);
  *unaff_r4 = unaff_r8;
  *(undefined1 *)((int)unaff_r4 + 0xf) = unaff_r6;
  uStack00000000 = 0x69;
  FUN_0c30fba8();
  return;
}


