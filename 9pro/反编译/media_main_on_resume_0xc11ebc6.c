// media_main_on_resume @ 0xc11ebc6  (thumb)

void media_main_on_resume(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort in_r3;
  uint uVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = in_r3 & 0xff;
  *(short *)(unaff_r4 + 4) = *(short *)(unaff_r4 + 4) + 0xc;
  uVar2 = *(short *)(unaff_r4 + 2) - 0xc;
  *(char *)(unaff_r7 + 0x18) = (char)unaff_r8;
  *(ushort *)(unaff_r4 + 2) = uVar2;
  if (uVar2 < (in_r3 & 0xf0)) {
    FUN_0c10e620();
    unaff_r8 = 3;
  }
  else {
    if (((int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f) < 0) &&
       (uVar3 = *(uint *)(unaff_r5 + 0x5c) & 0xf, uVar3 != 0)) {
      uVar1 = (ushort)(byte)((char)uVar3 + -0x10 + (char)in_r3);
    }
    *(ushort *)(unaff_r4 + 2) = uVar1;
    pcVar4 = *(code **)(unaff_r5 + 0x1c4);
    *(int *)(unaff_r7 + 0x1c) = unaff_r4;
    (*pcVar4)(0x62,unaff_r7 + 0x18);
    if ((-1 < (int)((uint)*(byte *)(unaff_r5 + 0x9f) << 0x1f)) &&
       (unaff_r8 = func_0x0c44e0d0(), unaff_r8 == 0)) {
      return;
    }
  }
  *(undefined1 *)(unaff_r5 + 0x14) = 1;
  *(char *)(unaff_r7 + 0x20) = (char)unaff_r8;
  (**(code **)(unaff_r5 + 0x1c4))(0x60,unaff_r7 + 0x20);
  return;
}


