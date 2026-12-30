// FUN_0c3ba930 @ 0xc3ba930  (thumb)

void FUN_0c3ba930(void)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      sVar3 = (short)*(undefined4 *)(unaff_r7 + 4);
      if (unaff_r5 == unaff_r11) {
        sVar3 = 0;
      }
      unaff_r6 = (int)(short)((ushort)((uint)(*(int *)(unaff_r7 + 0xc) << 0xb) >> 0x15) +
                              (short)unaff_r6 + sVar3);
      if (unaff_r9 < (int)(((uint)*(ushort *)(unaff_r7 + 0xe) << 0x10) >> 0x15)) {
        unaff_r9 = (int)(short)(*(ushort *)(unaff_r7 + 0xe) >> 5);
      }
    }
    do {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r8 <= unaff_r5) {
        *(short *)(unaff_r4 + 0x7a) = (short)unaff_r6;
        *(short *)(unaff_r4 + 0x7c) = (short)unaff_r9;
        uVar1 = FUN_0c3b2c1c();
        *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
        app_timer_create_new(unaff_r4 + 0x72,unaff_r6,unaff_r9,(int)*(short *)(unaff_r4 + 0x7e));
        return;
      }
      iVar2 = FUN_0c3b385c();
    } while (iVar2 == 0);
    iVar2 = FUN_0c1c4020(iVar2,unaff_r7 + 0xc);
    in_ZR = iVar2 == 1;
  } while( true );
}


