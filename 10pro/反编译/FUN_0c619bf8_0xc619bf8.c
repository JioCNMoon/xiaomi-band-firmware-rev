// FUN_0c619bf8 @ 0xc619bf8  (thumb)

void FUN_0c619bf8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
  FUN_0c616200(*(undefined4 *)(param_1 + 0x34));
  *(undefined1 *)(unaff_r6 + 8) = 2;
  *(undefined1 *)((int)unaff_r5 + 0xe) = 0;
  *(undefined1 *)(unaff_r5 + 3) = *(undefined1 *)(unaff_r4 + 0x32);
  unaff_r5[1] = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 8) + 0x44) + 0x1c);
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 8) + 0x44) + 0x10);
  *(undefined1 *)((int)unaff_r5 + 0xd) = 0;
  unaff_r5[2] = uVar1;
  uVar2 = *(uint *)(unaff_r4 + 0xc);
  if ((uVar2 != 0) && (uVar2 = (uint)*(byte *)(uVar2 + 0xf), uVar2 != 0)) {
    uVar2 = 1;
  }
  *(char *)((int)unaff_r5 + 0xf) = (char)uVar2;
  *unaff_r5 = *(undefined4 *)(unaff_r4 + 0xc);
  *(undefined4 **)(unaff_r4 + 0xc) = unaff_r5;
  return;
}


