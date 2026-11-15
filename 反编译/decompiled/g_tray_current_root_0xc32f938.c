/* g_tray_current_root @ 0xc32f938 */

undefined4
g_tray_current_root(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  undefined4 extraout_r1_21;
  undefined4 extraout_r1_22;
  undefined4 extraout_r1_23;
  undefined4 extraout_r1_24;
  undefined4 extraout_r1_25;
  undefined4 extraout_r1_26;
  undefined4 extraout_r1_27;
  undefined4 extraout_r1_28;
  undefined4 extraout_r1_29;
  undefined4 extraout_r1_30;
  int unaff_r7;
  int *unaff_r10;
  char *unaff_r11;
  char *pcVar2;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = param_2;
    func_0x0c3303c4(unaff_r7 + 8,param_2,param_3,param_4);
    *unaff_r10 = *unaff_r10 + 0x2d;
    do {
      pcVar2 = unaff_r11;
      unaff_r11 = pcVar2 + 0x30;
      if (unaff_r11 == *(char **)(unaff_r7 + 4)) {
        return 0;
      }
    } while (*unaff_r11 == '\0');
    uStack00000000 = 0xc;
    func_0x0c3303c4(unaff_r7 + 8,0xc,0x3fc,0);
    uStack00000000 = 6;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1,*unaff_r11,0);
    uStack00000000 = 5;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_00,pcVar2[0x32] + 7,pcVar2[0x32] + 7 >> 0x1f);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_01,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_02,0,0);
    uStack00000000 = 2;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_03,1,0);
    uStack00000000 = 5;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_04,0,0);
    uStack00000000 = 6;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_05,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_06,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_07,pcVar2[0x34],0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_08,1,0);
    uStack00000000 = 7;
    lVar1 = (ulonglong)uRam0c32f97c *
            (ulonglong)
            (*(uint *)(pcVar2 + 0x3c) -
            iRam0c32f978 *
            (uint)((ulonglong)uRam0c32f974 * (ulonglong)*(uint *)(pcVar2 + 0x3c) >> 0x30));
    func_0x0c3303c4(unaff_r7 + 8,(int)lVar1,(uint)((ulonglong)lVar1 >> 0x29),0);
    uStack00000000 = 0x18;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_09,*(int *)(pcVar2 + 0x4c),
                    *(int *)(pcVar2 + 0x4c) >> 0x1f);
    uStack00000000 = 0x1b;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_10,*(int *)(pcVar2 + 0x40),
                    *(int *)(pcVar2 + 0x40) >> 0x1f);
    uStack00000000 = 5;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_11,(int)*(short *)(pcVar2 + 0x58),
                    (int)*(short *)(pcVar2 + 0x58) >> 0x1f);
    uStack00000000 = 0x18;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_12,*(int *)(pcVar2 + 0x50),
                    *(int *)(pcVar2 + 0x50) >> 0x1f);
    uStack00000000 = 0x1b;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_13,*(int *)(pcVar2 + 0x44),
                    *(int *)(pcVar2 + 0x44) >> 0x1f);
    uStack00000000 = 5;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_14,(int)*(short *)(pcVar2 + 0x5a),
                    (int)*(short *)(pcVar2 + 0x5a) >> 0x1f);
    uStack00000000 = 0x18;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_15,*(int *)(pcVar2 + 0x54),
                    *(int *)(pcVar2 + 0x54) >> 0x1f);
    uStack00000000 = 0x1b;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_16,*(int *)(pcVar2 + 0x48),
                    *(int *)(pcVar2 + 0x48) >> 0x1f);
    uStack00000000 = 5;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_17,(int)*(short *)(pcVar2 + 0x5c),
                    (int)*(short *)(pcVar2 + 0x5c) >> 0x1f);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_18,0,0);
    uStack00000000 = 0xb;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_19,(int)*(short *)(pcVar2 + 0x36),
                    (int)*(short *)(pcVar2 + 0x36) >> 0x1f);
    uStack00000000 = 2;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_20,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_21,0,0);
    uStack00000000 = 0x16;
    func_0x0c3302b0(unaff_r7 + 8,0x16,*(int *)(pcVar2 + 0x38),*(int *)(pcVar2 + 0x38) >> 0x1f);
    uStack00000000 = 5;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_22,0,0);
    uStack00000000 = 5;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_23,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_24,0,0);
    uStack00000000 = 4;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_25,pcVar2[0x31],0);
    uStack00000000 = 0xb;
    func_0x0c3303c4(unaff_r7 + 8,uRam0c32f980,
                    *(uint *)(pcVar2 + 0x3c) +
                    (uint)((ulonglong)uRam0c32f980 * (ulonglong)*(uint *)(pcVar2 + 0x3c) >> 0x27) *
                    -0x5b5 + 1,0);
    uStack00000000 = 2;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_26,pcVar2[0x33],0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_27,0,0);
    uStack00000000 = 0xb;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_28,0,0);
    uStack00000000 = 0x20;
    func_0x0c3302b0(unaff_r7 + 8,extraout_r1_29,0,0);
    uStack00000000 = 5;
    func_0x0c3303c4(unaff_r7 + 8,uRam0c32f984,
                    (uint)((ulonglong)uRam0c32f984 * (ulonglong)*(uint *)(pcVar2 + 0x3c) >> 0x37) +
                    1,0);
    uStack00000000 = 0x16;
    func_0x0c3302b0(unaff_r7 + 8,0x16,0,0);
    uStack00000000 = 1;
    func_0x0c3303c4(unaff_r7 + 8,extraout_r1_30,0,0);
    param_2 = 7;
    param_4 = 0;
    param_3 = 0;
  } while( true );
}

