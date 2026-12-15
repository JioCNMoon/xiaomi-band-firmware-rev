// FUN_0c383260 @ 0xc383260  (thumb)

void FUN_0c383260(undefined4 param_1,char *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  char *extraout_r1;
  char *extraout_r1_00;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r6;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uStack_2c;
  uint uStack_28;
  byte *pbStack_24;
  
  uVar1 = *(ushort *)(param_2 + 0xe);
  uVar6 = (uint)uVar1;
  if ((int)(uVar6 << 0x16) < 0) {
    if ((uVar1 & 0x10) != 0) goto LAB_0c383284;
LAB_0c3832c8:
    FUN_0ca3dfe4(0x2cc09220,0x677,0);
    param_2 = extraout_r1;
  }
  else {
    if ((uVar1 & 0x10) == 0) {
      if (-1 < (int)(uVar6 << 0x15)) {
        return;
      }
      pcVar7 = param_2;
      if (-1 < (int)(uVar6 << 0x13)) {
        pcVar7 = *(char **)(param_2 + 8);
      }
      if (*pcVar7 == '#') {
        *param_3 = 1;
        if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x15)) goto LAB_0c383338;
        if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
          param_2 = *(char **)(param_2 + 8);
        }
        unaff_r6 = 0xff000000;
        if (*param_2 != '#') goto FUN_0c38332a;
      }
      else {
        *param_3 = 0;
        if ((int)((uint)*(ushort *)(param_2 + 0xe) << 0x15) < 0) {
          if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
            param_2 = *(char **)(param_2 + 8);
          }
          uVar12 = FUN_0ca4802c(param_2);
          goto LAB_0c3832b2;
        }
LAB_0c383338:
        FUN_0ca3dfe4(0x2cc09220,0x692,0);
        param_2 = extraout_r1_00;
      }
      uVar6 = func_0x0c5975d8(param_2 + 1);
      if (uVar6 < 0xb) {
        uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar6 << 1));
        pbVar5 = (byte *)((int)&uStack_2c + 1);
        if (uVar6 != 0) goto LAB_0c38364a;
      }
      else {
        uVar11 = uVar6 + 0x10 & 0xfffffff0;
        pbVar5 = (byte *)FUN_0c9c1e5c(uVar11);
        uStack_2c = uVar11 | 1;
        uStack_28 = uVar6;
        pbStack_24 = pbVar5;
LAB_0c38364a:
        pbVar5 = (byte *)func_0x0c595c58(pbVar5,param_2 + 1,uVar6);
      }
      pbVar5[uVar6] = 0;
      if ((int)(uStack_2c << 0x1f) < 0) {
        pbVar5 = pbStack_24 + uStack_28;
        pbVar8 = pbStack_24;
        if (pbStack_24 != pbVar5) goto LAB_0c38337c;
        switch(uStack_28) {
        case 3:
FUN_0c38359a:
          uVar6 = 1;
          pbVar5 = pbStack_24;
          goto code_r0x0c38359c;
        case 4:
FUN_0c383530:
          uVar6 = 1;
          pbVar5 = pbStack_24;
code_r0x0c383532:
          uVar11 = (uint)*pbVar5;
          if (uVar11 - 0x41 < 6) {
            uVar11 = uVar11 - 0x37;
          }
          else {
            uVar11 = uVar11 - 0x30;
            if (9 < (uVar11 & 0xff)) {
              uVar11 = 0;
            }
          }
          uVar9 = (uint)pbVar5[1];
          if (uVar9 - 0x41 < 6) {
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = uVar9 - 0x30;
            if (9 < (uVar9 & 0xff)) {
              uVar9 = 0;
            }
          }
          uVar3 = (uint)pbVar5[2];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if (9 < (uVar3 & 0xff)) {
              uVar3 = 0;
            }
          }
          uVar10 = (uint)pbVar5[3];
          if (uVar10 - 0x41 < 6) {
            uVar10 = uVar10 - 0x37;
          }
          else {
            uVar10 = uVar10 - 0x30;
            if (9 < (uVar10 & 0xff)) {
              uVar10 = 0;
            }
          }
          unaff_r6 = (uVar11 * 0x11 & 0xff) << 0x10 | (uVar9 * 0x11 & 0xff) << 8 |
                     uVar3 * 0x11 & 0xff | uVar10 * 0x11000000;
          goto joined_r0x0c383480;
        case 6:
FUN_0c383494:
          uVar6 = 1;
          pbVar5 = pbStack_24;
code_r0x0c383496:
          uVar11 = (uint)*pbVar5;
          if (uVar11 - 0x41 < 6) {
            uVar11 = uVar11 - 0x37;
          }
          else {
            uVar11 = uVar11 - 0x30;
            if (9 < (uVar11 & 0xff)) {
              uVar11 = 0;
            }
          }
          uVar9 = (uint)pbVar5[1];
          if (uVar9 - 0x41 < 6) {
            uVar11 = uVar9 - 0x37 | uVar11 << 4;
          }
          else if ((uVar9 - 0x30 & 0xff) < 10) {
            uVar11 = uVar9 - 0x30 | uVar11 << 4;
          }
          uVar9 = (uint)pbVar5[2];
          if (uVar9 - 0x41 < 6) {
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = uVar9 - 0x30;
            if (9 < (uVar9 & 0xff)) {
              uVar9 = 0;
            }
          }
          uVar3 = (uint)pbVar5[3];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
code_r0x0c3834ec:
            uVar9 = uVar3 | uVar9 << 4;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if ((uVar3 & 0xff) < 10) goto code_r0x0c3834ec;
          }
          uVar3 = (uint)pbVar5[4];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if (9 < (uVar3 & 0xff)) {
              uVar3 = 0;
            }
          }
          uVar10 = (uint)pbVar5[5];
          if (uVar10 - 0x41 < 6) {
            uVar10 = uVar10 - 0x37;
code_r0x0c38351e:
            uVar3 = uVar10 | uVar3 << 4;
          }
          else {
            uVar10 = uVar10 - 0x30;
            if ((uVar10 & 0xff) < 10) goto code_r0x0c38351e;
          }
          unaff_r6 = unaff_r6 & 0xff000000 | (uVar11 & 0xff) << 0x10 | (uVar9 & 0xff) << 8 |
                     uVar3 & 0xff;
          goto joined_r0x0c383480;
        case 8:
FUN_0c3833ba:
          uVar6 = 1;
          pbVar5 = pbStack_24;
code_r0x0c3833bc:
          uVar11 = (uint)*pbVar5;
          if (uVar11 - 0x41 < 6) {
            uVar11 = uVar11 - 0x37;
          }
          else {
            uVar11 = uVar11 - 0x30;
            if (9 < (uVar11 & 0xff)) {
              uVar11 = 0;
            }
          }
          uVar9 = (uint)pbVar5[1];
          if (uVar9 - 0x41 < 6) {
            uVar11 = uVar9 - 0x37 | uVar11 << 4;
          }
          else if ((uVar9 - 0x30 & 0xff) < 10) {
            uVar11 = uVar9 - 0x30 | uVar11 << 4;
          }
          uVar9 = (uint)pbVar5[2];
          if (uVar9 - 0x41 < 6) {
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = uVar9 - 0x30;
            if (9 < (uVar9 & 0xff)) {
              uVar9 = 0;
            }
          }
          uVar3 = (uint)pbVar5[3];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
code_r0x0c383412:
            uVar9 = uVar3 | uVar9 << 4;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if ((uVar3 & 0xff) < 10) goto code_r0x0c383412;
          }
          uVar3 = (uint)pbVar5[4];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if (9 < (uVar3 & 0xff)) {
              uVar3 = 0;
            }
          }
          uVar10 = (uint)pbVar5[5];
          if (uVar10 - 0x41 < 6) {
            uVar10 = uVar10 - 0x37;
code_r0x0c383444:
            uVar3 = uVar10 | uVar3 << 4;
          }
          else {
            uVar10 = uVar10 - 0x30;
            if ((uVar10 & 0xff) < 10) goto code_r0x0c383444;
          }
          uVar10 = (uint)pbVar5[6];
          if (uVar10 - 0x41 < 6) {
            uVar10 = uVar10 - 0x37;
          }
          else {
            uVar10 = uVar10 - 0x30;
            if (9 < (uVar10 & 0xff)) {
              uVar10 = 0;
            }
          }
          uVar4 = (uint)pbVar5[7];
          if (uVar4 - 0x41 < 6) {
            uVar4 = uVar4 - 0x37;
code_r0x0c383476:
            uVar10 = uVar4 | uVar10 << 4;
          }
          else {
            uVar4 = uVar4 - 0x30;
            if ((uVar4 & 0xff) < 10) goto code_r0x0c383476;
          }
          unaff_r6 = (uVar11 & 0xff) << 0x10 | (uVar9 & 0xff) << 8 | uVar3 & 0xff | uVar10 << 0x18;
          goto joined_r0x0c383480;
        }
      }
      else {
        pbVar5 = (byte *)((int)&uStack_2c + ((byte)uStack_2c >> 1) + 1);
        if ((byte)uStack_2c >> 1 == 0) goto FUN_0c38332a;
        pbVar8 = (byte *)((int)&uStack_2c + 1);
LAB_0c38337c:
        pbVar8 = pbVar8 + -1;
        do {
          while( true ) {
            pbVar8 = pbVar8 + 1;
            if (0x19 < *pbVar8 - 0x61) break;
            *pbVar8 = *pbVar8 - 0x20;
            if (pbVar5 + -1 == pbVar8) goto LAB_0c383396;
          }
        } while (pbVar5 + -1 != pbVar8);
LAB_0c383396:
        uVar6 = uStack_2c & 1;
        if ((uStack_2c & 1) == 0) {
          switch((byte)uStack_2c >> 1) {
          case 3:
            pbVar5 = (byte *)((int)&uStack_2c + 1);
            break;
          case 4:
            pbVar5 = (byte *)((int)&uStack_2c + 1);
            goto code_r0x0c383532;
          default:
            goto FUN_0c38332a;
          case 6:
            pbVar5 = (byte *)((int)&uStack_2c + 1);
            goto code_r0x0c383496;
          case 8:
            pbVar5 = (byte *)((int)&uStack_2c + 1);
            goto code_r0x0c3833bc;
          }
code_r0x0c38359c:
          uVar11 = (uint)*pbVar5;
          if (uVar11 - 0x41 < 6) {
            uVar11 = uVar11 - 0x37;
          }
          else {
            uVar11 = uVar11 - 0x30;
            if (9 < (uVar11 & 0xff)) {
              uVar11 = 0;
            }
          }
          uVar9 = (uint)pbVar5[1];
          if (uVar9 - 0x41 < 6) {
            uVar9 = uVar9 - 0x37;
          }
          else {
            uVar9 = uVar9 - 0x30;
            if (9 < (uVar9 & 0xff)) {
              uVar9 = 0;
            }
          }
          uVar3 = (uint)pbVar5[2];
          if (uVar3 - 0x41 < 6) {
            uVar3 = uVar3 - 0x37;
          }
          else {
            uVar3 = uVar3 - 0x30;
            if (9 < (uVar3 & 0xff)) {
              uVar3 = 0;
            }
          }
          unaff_r6 = unaff_r6 & 0xff000000 | (uVar11 * 0x11 & 0xff) << 0x10 |
                     (uVar9 * 0x11 & 0xff) << 8 | uVar3 * 0x11 & 0xff;
joined_r0x0c383480:
          if (uVar6 == 0) goto FUN_0c38332a;
        }
        else {
          switch(uStack_28) {
          case 3:
            goto FUN_0c38359a;
          case 4:
            goto FUN_0c383530;
          case 6:
            goto FUN_0c383494;
          case 8:
            goto FUN_0c3833ba;
          }
        }
      }
      FUN_0c9c1eac(pbStack_24,uStack_2c & 0xfffffffe);
FUN_0c38332a:
      *(uint *)(param_3 + 4) = unaff_r6;
      return;
    }
LAB_0c383284:
    *param_3 = 0;
    uVar6 = (uint)*(ushort *)(param_2 + 0xe);
    if (-1 < (int)(uVar6 << 0x1b)) goto LAB_0c3832c8;
    if ((int)(uVar6 << 0x16) < 0) {
      uVar12 = *(undefined8 *)param_2;
      goto LAB_0c3832b2;
    }
    if (-1 < (int)(uVar6 << 0x1a)) {
      if ((int)(uVar6 << 0x19) < 0) {
        uVar12 = FUN_0ca9d318(*(undefined4 *)param_2);
        goto LAB_0c3832b2;
      }
      unaff_r6 = uVar6 << 0x18;
      if ((int)unaff_r6 < 0) {
        uVar12 = FUN_0ca9d3b0(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
        goto LAB_0c3832b2;
      }
      if ((*(ushort *)(param_2 + 0xe) & 0x100) != 0) {
        uVar12 = FUN_0ca9d3a0(*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4));
        goto LAB_0c3832b2;
      }
      FUN_0ca3dfe4(0x2cc09220,0x67c);
      goto LAB_0c383338;
    }
  }
  uVar12 = FUN_0ca9d338(*(undefined4 *)param_2);
LAB_0c3832b2:
  uVar2 = FUN_0ca9d9fc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
  *(undefined4 *)(param_3 + 4) = uVar2;
  return;
}


