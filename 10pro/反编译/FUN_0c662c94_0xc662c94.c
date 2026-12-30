// FUN_0c662c94 @ 0xc662c94  (thumb)

void FUN_0c662c94(int param_1)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  if (param_1 == 1) {
    *(undefined2 *)(unaff_r7 + 0x26) = *(undefined2 *)(unaff_r4 + 0x48);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x200;
    FUN_0c66c990(4,unaff_r7 + 0x24);
  }
  *(undefined4 *)(unaff_r4 + 0x124) = unaff_r5;
  FUN_0c66cd88();
  *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) | 0x20;
  FUN_0c66ce8c(&UNK_0c722a05);
  *(undefined1 *)(unaff_r4 + 0x50) = 0xff;
  *(undefined2 *)(unaff_r4 + 0x52) = 0xffff;
  return;
}


