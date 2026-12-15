// FUN_0c1d5c96 @ 0xc1d5c96  (thumb)

int FUN_0c1d5c96(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined8 uVar2;
  
  FUN_0c280a18(unaff_r6 + 0x1e);
  FUN_0c280a18(unaff_r4 + 8);
  FUN_0c280a18(unaff_r6 + 6);
  *(undefined2 *)(unaff_r6 + 0x36) = 0;
  *(undefined1 *)((int)unaff_r6 + 0xda) = 0;
  *(undefined1 *)(unaff_r4 + 0xf4) = 0;
  uVar2 = FUN_0c287754();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar2;
  *(undefined1 *)(unaff_r7 + 0x20) = 0;
  FUN_0c287554(unaff_r6[5],unaff_r7 + 0x18,uRam2cd80e94);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if (*(short *)(unaff_r6 + 1) != -1) {
    iVar1 = FUN_0ca27b7c(*unaff_r6,0x3f02);
    *(undefined2 *)(unaff_r6 + 1) = 0xffff;
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}


