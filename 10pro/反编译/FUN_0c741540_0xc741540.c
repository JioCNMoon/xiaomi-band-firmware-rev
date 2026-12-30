// FUN_0c741540 @ 0xc741540  (thumb)

void FUN_0c741540(undefined4 param_1,int param_2)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(unaff_r8 + 4);
  *(undefined1 *)(param_2 + 9) = *(undefined1 *)(unaff_r8 + 5);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(unaff_r8 + 6);
  *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(unaff_r8 + 7);
  FUN_0c73e4d0(param_1,(uint)*(ushort *)(unaff_r4 + 0x26) | unaff_r5 << 0x10);
  FUN_0c741124(*(undefined4 *)(unaff_r7 + 4),0x40b);
  return;
}


