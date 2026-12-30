// send_data @ 0xc3c43e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_data(short param_1,int param_2,int param_3,short param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  short in_r12;
  bool bVar7;
  
  do {
    *(short *)(unaff_r7 + 0x30) = in_r12;
    param_4 = param_1 - param_4;
    while( true ) {
      *(short *)(unaff_r7 + 0x34) = param_4;
      if ((*(short *)(unaff_r4 + 0x16) <= param_3) && (param_2 <= *(short *)(unaff_r4 + 0x1a))) {
        FUN_0c1c5d14();
      }
      while( true ) {
        iVar4 = (int)*(short *)(unaff_r7 + 0x3c) / 2;
        if (((int)*(short *)(unaff_r4 + 0x16) <= *(short *)(unaff_r7 + 0x2a) + iVar4) &&
           (*(short *)(unaff_r7 + 0x26) - iVar4 <= (int)*(short *)(unaff_r4 + 0x1a))) {
          disconnect_all_devices();
        }
        unaff_r9 = unaff_r9 + 1;
        FUN_0c1c0ad4();
        if (unaff_r6 < unaff_r9) {
          return;
        }
        sVar1 = (short)((unaff_r9 * (*(int *)(unaff_r7 + 8) - (int)*(short *)(unaff_r7 + 0x3c))) /
                       unaff_r6) + (short)*(undefined4 *)(unaff_r7 + 0x14);
        *(short *)(unaff_r7 + 0x2a) = sVar1;
        *(short *)(unaff_r7 + 0x26) = sVar1;
        *(short *)(unaff_r7 + 0x28) = (short)*(undefined4 *)(unaff_r7 + 4);
        uVar6 = *(ushort *)(unaff_r5 + 6) & 0x7fff;
        bVar7 = unaff_r9 != uVar6 * (unaff_r9 / uVar6);
        if (bVar7) {
          uVar5 = (undefined2)*(undefined4 *)(unaff_r7 + 0xc);
        }
        else {
          uVar5 = (undefined2)*(undefined4 *)(unaff_r7 + 0x10);
        }
        *(undefined2 *)(unaff_r7 + 0x24) = uVar5;
        *(int *)(unaff_r7 + 0xa4) = unaff_r7 + 0x28;
        *(int *)(unaff_r7 + 0xa8) = unaff_r7 + 0x24;
        uVar3 = FUN_0c1d8286(unaff_r6 - unaff_r9,0);
        *(undefined4 *)(unaff_r7 + 0xc0) = uVar3;
        if ((!bVar7) && (*(char *)(unaff_r5 + 9) < '\0')) break;
        *(undefined4 *)(unaff_r7 + 0x94) = 0;
        *(undefined4 *)(unaff_r7 + 0xac) = 0;
        FUN_0c1c0ad4();
      }
      FUN_0c068350(unaff_r7 + 0x44,0x10,_set_focus_cb,uVar3);
      *(int *)(unaff_r7 + 0x94) = unaff_r7 + 0x54;
      *(int *)(unaff_r7 + 0xac) = unaff_r7 + 0x44;
      FUN_0c1c0ad4();
      FUN_0c1d9f40(unaff_r7 + 0x2c,*(undefined4 *)(unaff_r7 + 0xac),*(undefined4 *)(unaff_r7 + 0x58)
                   ,(int)*(short *)(unaff_r7 + 0x72));
      sVar2 = (short)((uint)(((int)*(short *)(unaff_r7 + 0x2e) -
                             ((int)*(short *)(unaff_r7 + 0x2e) >> 0x1f)) * 0x8000) >> 0x10);
      sVar1 = *(short *)(unaff_r7 + 0x26) - sVar2;
      sVar2 = *(short *)(unaff_r7 + 0x26) + sVar2;
      param_2 = (int)sVar1;
      param_3 = (int)sVar2;
      param_4 = *(short *)(unaff_r7 + 0x1c);
      param_1 = *(short *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x32) = sVar1;
      *(short *)(unaff_r7 + 0x36) = sVar2;
      if (unaff_r8 == 0) break;
      *(short *)(unaff_r7 + 0x30) = param_1 + param_4;
      param_4 = param_4 + param_1 + *(short *)(unaff_r7 + 0x2c);
    }
    in_r12 = (param_1 - *(short *)(unaff_r7 + 0x2c)) - param_4;
  } while( true );
}


