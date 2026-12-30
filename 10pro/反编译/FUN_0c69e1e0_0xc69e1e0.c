// FUN_0c69e1e0 @ 0xc69e1e0  (thumb)

void FUN_0c69e1e0(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r8;
  
  *(float *)(unaff_r4 + 0x2980) = (float)(longlong)(int)(*(float *)(unaff_r5 + 0x9ec) + 0.5);
  FUN_0c69dd24();
  if (*(char *)(unaff_r4 + 4) == '\0') {
    iVar1 = *(int *)(unaff_r5 + 0xa24);
    if ((*(int *)(unaff_r4 + 0x4c) == (*(int *)(unaff_r4 + 0x4c) / 0x19) * 0x19) &&
       (*(char *)(iVar1 + 0x10) == '\0')) {
      *(float *)(unaff_r4 + 0x34) = *(float *)(unaff_r4 + 0x34) + 1.0;
    }
    if (((*(short *)(iVar1 + 8) == 8) && (unaff_r8 == 1)) && (*(short *)(unaff_r5 + 0x96c) == 0)) {
      *(short *)(unaff_r5 + 0x96c) = (short)unaff_r8;
      *(short *)(unaff_r5 + 0x958) = *(short *)(unaff_r5 + 0x958) + 1;
      *(float *)(unaff_r5 + 0x960) = (float)*(byte *)(unaff_r4 + 5) + *(float *)(unaff_r5 + 0x960);
      *(undefined4 *)(unaff_r5 + 0x964) = *(undefined4 *)(unaff_r5 + 0x944);
      *(undefined4 *)(unaff_r5 + 0x968) = *(undefined4 *)(unaff_r4 + 0x2940);
      (**(code **)(unaff_r4 + 0x40))(0,unaff_r4 + 0x2958,*(undefined4 *)(unaff_r4 + 0x44));
      FUN_0c36f218(2,0x2ccd0686,0x2ccd09b4,(int)cRam2cd5489a);
    }
    if ((*(ushort *)(unaff_r5 + 0x92c) < unaff_r8) && (unaff_r8 != 1)) {
      FUN_0c36f218(2,0x2ccd0686,0x2ccd09c7,(int)cRam2cd5489a);
      *(undefined1 *)(unaff_r5 + 0xa20) = 0;
      *(short *)(unaff_r5 + 0x92c) = (short)unaff_r8;
      FUN_0c69cce8();
      *(undefined4 *)(unaff_r4 + 0x34) = 0;
    }
    if ((*(char *)(unaff_r5 + 0xa20) != '\0') &&
       (iVar1 = FUN_0c69eb74(*(undefined4 *)(unaff_r5 + 0xa24),*(undefined4 *)(unaff_r5 + 0x930)),
       iVar1 != 0)) {
      *(undefined1 *)(unaff_r5 + 0xa20) = 0;
      (**(code **)(unaff_r4 + 0x40))(0,unaff_r4 + 0x2958,*(undefined4 *)(unaff_r4 + 0x44));
      if (*(short *)(*(int *)(unaff_r5 + 0x950) + 2) != 0) {
        FUN_0c36f218(2,0x2ccd0686,0x2ccd09e1,(int)cRam2cd5489a);
      }
    }
  }
  return;
}


