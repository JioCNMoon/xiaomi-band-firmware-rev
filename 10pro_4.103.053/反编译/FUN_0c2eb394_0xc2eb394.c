// FUN_0c2eb394 @ 0xc2eb394  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2eb394(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  undefined1 uVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  int *piVar21;
  uint unaff_r4;
  int iVar22;
  uint uVar23;
  int unaff_r5;
  char cVar24;
  undefined1 uVar25;
  int *piVar26;
  int unaff_r7;
  uint uVar27;
  int *piVar28;
  uint uVar29;
  undefined4 *unaff_r10;
  uint uVar30;
  int iVar31;
  bool bVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  int iVar35;
  undefined4 uVar36;
  uint uVar37;
  
  if (unaff_r7 == 0) {
    uVar27 = (uint)*(ushort *)(param_4 + 2);
    if ((((unaff_r4 & 0xff) != 0 || (unaff_r4 >> 8 & 0xff) != 0) || (unaff_r4 >> 0x10 & 0xff) != 0)
        || unaff_r4 >> 0x18 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (unaff_r5 == 0) {
      software_hlt(0x25);
      pbVar19 = (byte *)0x0;
      piVar28 = (int *)(uint)uRam00000002;
      uVar36 = 0;
      iVar35 = 0;
      iVar3 = param_1;
      iVar8 = param_1;
      uVar37 = param_3;
LAB_0c2eb3c4:
      switch(unaff_r4) {
      case 3:
        goto FUN_0c2eb5c2;
      case 4:
        goto FUN_0c2eb828;
      case 5:
        goto FUN_0c2eb80c;
      case 9:
        goto FUN_0c2eb584;
      case 10:
        goto FUN_0c2eb572;
      case 0xb:
        goto FUN_0c2eb970;
      case 0xc:
        goto FUN_0c2eb53a;
      case 0xe:
        goto FUN_0c2ebb54;
      case 0xf:
        goto FUN_0c2ebb3e;
      case 0x10:
      case 0x11:
        pbVar12 = *(byte **)(piVar28[0x16] + 8);
        goto LAB_0c2e8700;
      case 0x12:
        goto FUN_0c2ebf18;
      case 0x14:
        goto FUN_0c2ebef2;
      case 0x15:
        goto FUN_0c2ec010;
      case 0x16:
        goto FUN_0c2eb59c;
      case 0x17:
        goto FUN_0c2eba20;
      case 0x18:
        goto FUN_0c2eb9f6;
      case 0x1a:
        goto FUN_0c2eb9e8;
      case 0x1b:
        goto FUN_0c2eb9cc;
      case 0x1c:
        goto FUN_0c2ebaa4;
      case 0x1d:
        goto FUN_0c2eba72;
      case 0x1e:
        goto FUN_0c2eb480;
      }
FUN_0c2e885e:
      iVar11 = unaff_r10[2];
LAB_0c2e8862:
      unaff_r10[3] = iVar11;
      pbVar12 = *(byte **)(piVar28[0x16] + 8);
      pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
      if (pbVar12 <= pbVar19) goto LAB_0c2e8706;
LAB_0c2e8872:
      *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
      uVar29 = (uint)*pbVar19;
      iVar11 = piVar28[0x17];
      if ((uVar29 == 0xb) || (uVar29 == 0xe)) {
        uVar18 = (uint)*(byte *)(iVar11 + 8);
        if (*(char *)(iVar11 + 9) == '\0') {
          if (uVar18 != 0) {
            if (piVar28[0x11] == 0) {
              if (uVar29 != 0xb) goto LAB_0c2e88ec;
              goto LAB_0c2e8720;
            }
            if (piVar28[0x12] < 1) goto LAB_0c2e872c;
            if (uVar29 - 10 < 3) goto LAB_0c2e9194;
            uVar29 = 0xe;
            piVar28[0x12] = 0;
            piVar28[0xd] = 0;
          }
        }
        else if (uVar18 == 0) {
          uVar29 = 0;
        }
        else {
          if (piVar28[0x11] == 0) {
LAB_0c2ea6ea:
            iVar11 = piVar28[0x16];
            unaff_r10[3] = unaff_r10[2];
            piVar28[0x11] = 0;
            pbVar12 = *(byte **)(iVar11 + 8);
            pbVar19 = *(byte **)(iVar11 + 0xc);
            goto LAB_0c2e8700;
          }
          if (piVar28[0x12] < 1) {
            uVar29 = piVar28[0xd];
            if (uVar29 != 0) {
              uVar29 = 0;
              piVar28[0xd] = 0;
            }
          }
          else {
            uVar29 = 0;
            piVar28[0x12] = 0;
            piVar28[0xd] = 0;
          }
        }
      }
      else {
        uVar18 = (uint)*(byte *)(iVar11 + 8);
        if (uVar18 != 0) {
          if (piVar28[0x11] == 0) {
            if (((uVar29 == 1) || (uVar29 == 3)) || (uVar29 == 0xd)) {
              piVar28[0x12] = piVar28[0x12] & piVar28[0x12] >> 0x1f;
              piVar28[0xd] = piVar28[0x11];
            }
            else {
              if (uVar29 == 10) {
                if (0 < piVar28[0x12]) goto LAB_0c2e872c;
                goto LAB_0c2e9c26;
              }
              if (uVar29 == 0xc) {
                if (0 < piVar28[0x12]) goto LAB_0c2e872c;
              }
              else if (uVar29 < 0x20) goto LAB_0c2ea6ea;
            }
          }
          else if (piVar28[0x12] < 1) {
            if ((piVar28[0xd] != 0) && (uVar29 < 0x20)) goto LAB_0c2e8730;
          }
          else {
            if (uVar29 - 10 < 3) goto LAB_0c2e872c;
            iVar11 = piVar28[0x12];
            if (uVar29 < 0x20) {
              iVar11 = 0;
            }
            piVar28[0x12] = iVar11;
            iVar11 = piVar28[0xd];
            if (uVar29 < 0x20) {
              iVar11 = 0;
            }
            piVar28[0xd] = iVar11;
          }
        }
      }
LAB_0c2e873c:
      if (*(int *)(piVar28[0x17] + 4) != 0) goto LAB_0c2e87a8;
      iVar11 = piVar28[0x15];
      piVar28[0x15] = iVar11 + -1;
      if (iVar11 + -1 == 0) {
LAB_0c2ea308:
        uVar6 = 0x12;
        goto LAB_0c2e895a;
      }
      uVar6 = 0;
      switch(uVar29) {
      case 0:
      case 2:
      case 0x11:
        goto FUN_0c2e885e;
      case 1:
      case 0x12:
        if (uVar18 == 0) {
          cVar24 = (char)piVar28[0x24];
joined_r0x0c2ea564:
          if (cVar24 == '\0') break;
          goto FUN_0c2e885e;
        }
        uVar18 = *(uint *)(*(int *)(piVar28[0x13] + 0x20) + 4);
        break;
      case 3:
      case 0x17:
        if (uVar18 == 0) {
          cVar24 = (char)piVar28[0x24];
          goto joined_r0x0c2ea564;
        }
        uVar18 = **(uint **)(piVar28[0x13] + 0x20);
        break;
      case 4:
        piVar21 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar21)) && (*(char *)((int)piVar28 + 99) == '\0')
           ) {
          if ((int *)unaff_r10[3] == piVar21) {
            piVar21 = (int *)unaff_r10[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar21;
            if ((char)piVar21[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar21[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)piVar28[0xfb7] = iVar11 + piVar28[2];
        }
        cVar24 = *(char *)(piVar28[0x13] + 0x224);
        *(undefined1 *)((int)piVar28 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c2e9c40;
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
          }
          iVar9 = 0;
        }
        else {
          unaff_r10[3] = iVar11 + -8;
          if (*(char *)(iVar11 + -4) == '\x01') {
            iVar9 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar9 = *(int *)(iVar11 + -8);
            if (*(char *)(iVar11 + -4) == '\x02') {
              iVar9 = iVar9 << 0x10;
            }
          }
        }
        iVar11 = piVar28[0xfb6];
        piVar28[0xfb6] = iVar9 + iVar11;
        if (*(int *)(piVar28[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
        FUN_0c2e7434(piVar28 + 0x428,piVar28[0xfb5],iVar9 + iVar11,piVar28 + 0xfb5,param_1,param_3,
                     iVar35,uVar36,iVar3,uVar27,iVar8,uVar37,param_4);
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 5:
        goto code_r0x0c2e926a;
      case 6:
      case 7:
        iVar11 = unaff_r10[2];
        bVar32 = uVar29 == 6;
        uVar29 = unaff_r10[3] - iVar11 >> 3;
        if (unaff_r10[3] != iVar11) {
          uVar18 = 0;
          iVar31 = piVar28[0xfb5];
          iVar9 = piVar28[0xfb6];
          if (uVar29 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
          cVar24 = *(char *)(iVar11 + uVar18 * 8 + 4);
          iVar11 = *(int *)(iVar11 + uVar18 * 8);
          if (cVar24 == '\x01') {
            iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
          }
          else if (cVar24 == '\x02') {
            iVar11 = iVar11 << 0x10;
          }
          if (!bVar32) goto LAB_0c2e916a;
          while( true ) {
            iVar31 = iVar31 + iVar11;
            uVar18 = uVar18 + 1;
            piVar28[0xfb5] = iVar31;
            FUN_0c2e70c4(piVar28 + 0x428,iVar31,iVar9);
            if (uVar29 <= uVar18) break;
            bVar32 = false;
            while( true ) {
              iVar11 = unaff_r10[2];
              if (uVar18 < (uint)(unaff_r10[3] - iVar11 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar11 = 0;
              if (bVar32) break;
LAB_0c2e916a:
              iVar9 = iVar9 + iVar11;
              uVar18 = uVar18 + 1;
              piVar28[0xfb6] = iVar9;
              FUN_0c2e70c4(piVar28 + 0x428,iVar31,iVar9);
              if (uVar29 <= uVar18) goto LAB_0c2ea002;
              bVar32 = true;
            }
          }
LAB_0c2ea002:
          iVar11 = unaff_r10[2];
        }
        iVar9 = piVar28[0x16];
        unaff_r10[3] = iVar11;
        pbVar12 = *(byte **)(iVar9 + 8);
        pbVar19 = *(byte **)(iVar9 + 0xc);
        goto LAB_0c2e8700;
      case 8:
      case 0x18:
        iVar11 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar11;
        uVar18 = (int)uVar6 >> 3;
        if (0x28 < uVar6) {
          iVar9 = piVar28[0xfb6];
          uVar23 = piVar28[0xfb5];
          uVar17 = 5;
          do {
            uVar6 = (int)uVar6 >> 3;
            if (uVar17 - 5 < uVar6) {
              iVar35 = uVar17 * 8 + -0x28;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar35 = iVar35 << 0x10;
              }
              uVar23 = iVar35 + uVar23;
              if (uVar17 - 4 < uVar6) goto LAB_0c2e8ee4;
LAB_0c2e901a:
              piVar21 = (int *)unaff_r10[1];
              if (piVar21 != (int *)0x0) {
                if (*piVar21 != 0) goto LAB_0c2ea2f4;
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar6 = unaff_r10[3] - iVar11 >> 3;
                piVar28[0xf] = iVar9;
                uVar30 = uVar23;
                if (uVar17 - 3 < uVar6) goto LAB_0c2e8f06;
                goto LAB_0c2e9044;
              }
LAB_0c2e9d4a:
              if (uVar17 - 3 < uVar6) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
              piVar28[0xf] = iVar9;
LAB_0c2e9d54:
              uVar30 = uVar23;
              if (uVar6 <= uVar17 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
              iVar35 = uVar17 * 8 + -0x10;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                iVar9 = iVar9 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                iVar9 = iVar9 + iVar35 * 0x10000;
              }
              else {
                iVar9 = iVar9 + iVar35;
              }
              if (uVar6 <= uVar17 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
              iVar35 = uVar17 * 8 + -8;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                uVar23 = uVar23 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                uVar23 = uVar23 + iVar35 * 0x10000;
              }
              else {
                uVar23 = iVar35 + uVar23;
              }
              param_1 = iVar9;
              if (uVar17 < uVar6) {
LAB_0c2e8f84:
                cVar24 = *(char *)(iVar11 + uVar17 * 8 + 4);
                iVar9 = *(int *)(iVar11 + uVar17 * 8);
                if (cVar24 == '\x01') {
                  iVar9 = param_1 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  iVar9 = param_1 + iVar9 * 0x10000;
                }
                else {
                  iVar9 = param_1 + iVar9;
                }
              }
              else {
LAB_0c2e90be:
                piVar21 = (int *)unaff_r10[1];
                param_1 = iVar9;
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
              }
            }
            else {
              piVar21 = (int *)unaff_r10[1];
              if (piVar21 == (int *)0x0) {
                if (uVar6 <= uVar17 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
                iVar35 = uVar17 * 8 + -0x20;
                cVar24 = *(char *)(iVar11 + iVar35 + 4);
                iVar35 = *(int *)(iVar11 + iVar35);
                if (cVar24 == '\x01') {
                  iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar35 = iVar35 << 0x10;
                }
                iVar9 = iVar9 + iVar35;
                piVar28[0xf] = iVar9;
                uVar30 = uVar23;
                if (uVar17 - 3 < uVar6) goto LAB_0c2e8f06;
LAB_0c2e9044:
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2e9d54;
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar6 = unaff_r10[3] - iVar11 >> 3;
                uVar30 = uVar23;
                if (uVar17 - 2 < uVar6) goto LAB_0c2e8f30;
              }
              else {
                if (*piVar21 == 0) {
                  *piVar21 = 0x82;
                  iVar11 = unaff_r10[2];
                  uVar6 = unaff_r10[3] - iVar11 >> 3;
                  if (uVar6 <= uVar17 - 4) goto LAB_0c2e901a;
                  goto LAB_0c2e8ee4;
                }
                if (uVar17 - 4 < uVar6) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
                if (uVar6 <= uVar17 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
                piVar28[0xf] = iVar9;
                uVar30 = uVar23;
LAB_0c2e8f06:
                iVar35 = uVar17 * 8 + -0x18;
                cVar24 = *(char *)(iVar11 + iVar35 + 4);
                iVar35 = *(int *)(iVar11 + iVar35);
                if (cVar24 == '\x01') {
                  uVar23 = uVar30 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  uVar23 = uVar30 + iVar35 * 0x10000;
                }
                else {
                  uVar23 = uVar30 + iVar35;
                }
                if (uVar17 - 2 < uVar6) goto LAB_0c2e8f30;
              }
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar6 = unaff_r10[3] - iVar11 >> 3;
                if (uVar17 - 1 < uVar6) goto LAB_0c2e8f5c;
LAB_0c2e9092:
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2e9d68;
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                param_1 = iVar9;
                if (uVar17 < (uint)(unaff_r10[3] - iVar11 >> 3)) goto LAB_0c2e8f84;
                goto LAB_0c2e90be;
              }
LAB_0c2e9d5e:
              if (uVar17 - 1 < uVar6) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
              param_1 = iVar9;
              if (uVar17 < uVar6) goto LAB_0c2e8f84;
            }
            param_3 = uVar23;
            iVar35 = iVar9;
            FUN_0c2e74e8(piVar28 + 0x428,uVar30,piVar28[0xf]);
            piVar28[0xfb5] = uVar23;
            piVar28[0xfb6] = iVar9;
            if (uVar18 < uVar17 + 7) goto LAB_0c2ea38c;
            iVar11 = unaff_r10[2];
            uVar6 = unaff_r10[3] - iVar11;
            uVar17 = uVar17 + 6;
          } while( true );
        }
        uVar17 = 0;
        goto LAB_0c2ea392;
      case 9:
        if (uVar18 == 0) goto FUN_0c2e885e;
        if ((char)piVar28[0xf8c] != '\0') {
          *(undefined1 *)((int)piVar28 + 0x3e31) = 1;
          FUN_0c2e70c4(piVar28 + 0x428,piVar28[0xf9e],piVar28[3999]);
          if ((char)piVar28[4000] != '\0') {
            param_3 = 1;
            param_1 = piVar28[0xf99];
            FUN_0c2e3d68(piVar28 + 0x428,piVar28 + 0x42a,piVar28 + 0xf96,piVar28[0xf98]);
          }
          *(undefined1 *)((int)piVar28 + 0x3e33) = 1;
          *(undefined2 *)(piVar28 + 0xf8c) = 0;
          *(undefined1 *)(piVar28 + 4000) = 0;
        }
        *(undefined1 *)((int)piVar28 + 99) = 1;
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 10:
      case 0x1d:
        if (0x10 < piVar28[0xe]) goto LAB_0c2ea308;
        uVar17 = piVar28[0xe] + 1;
        if (uVar17 < 0x11) {
          piVar28[0x16] = piVar28[9] + uVar17 * 0x10;
        }
        else {
          *(undefined4 *)(piVar28[0x17] + 4) = 0x82;
          piVar28[0x16] = piVar28[9];
        }
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
            uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
          }
        }
        else if (*(char *)(iVar11 + -4) == '\x02') {
          unaff_r10[3] = iVar11 + -8;
          uVar6 = *(uint *)(iVar11 + -8);
          uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
        }
        else {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa0;
            uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
          }
        }
        if ((uVar18 != 0) && (*(int *)(piVar28[0x13] + 0x264) != 0)) {
          puVar2 = (uint *)FUN_0c2db498(uVar6);
          if (puVar2 == (uint *)0x0) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = *puVar2;
          }
        }
        puVar15 = (undefined4 *)piVar28[0x16];
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        iVar11 = piVar28[0x13];
        if (uVar29 == 0x1d) {
          uVar6 = *(int *)(iVar11 + 0x238) + uVar6;
          if (*(uint *)(iVar11 + 0x230) <= uVar6) goto LAB_0c2e9c3e;
          iVar9 = piVar28[0x13];
          iVar11 = piVar28[0x16];
          pbVar19 = *(byte **)(*(int *)(iVar9 + 0x240) + uVar6 * 4);
          *(byte **)(iVar11 + 0xc) = pbVar19;
          *(byte **)(iVar11 + 4) = pbVar19;
          pbVar12 = *(byte **)(*(int *)(iVar9 + 0x240) + uVar6 * 4 + 4);
          *(byte **)(iVar11 + 8) = pbVar12;
        }
        else {
          uVar6 = *(int *)(iVar11 + 0x234) + uVar6;
          if (*(uint *)(iVar11 + 0x22c) <= uVar6) goto LAB_0c2e9c3e;
          iVar11 = piVar28[0x13];
          pbVar19 = *(byte **)(*(int *)(iVar11 + 0x23c) + uVar6 * 4);
          *(byte **)(piVar28[0x16] + 4) = pbVar19;
          if (*(char *)(iVar11 + 0x30) == '\0') {
            pbVar12 = *(byte **)(*(int *)(iVar11 + 0x23c) + uVar6 * 4 + 4);
          }
          else if (*(int *)(iVar11 + 0x260) == 0) {
            if (-1 < *(int *)(iVar11 + 0x25c)) {
              pbVar19 = pbVar19 + *(int *)(iVar11 + 0x25c);
            }
            *(byte **)(piVar28[0x16] + 4) = pbVar19;
            pbVar12 = *(byte **)(*(int *)(iVar11 + 0x23c) + uVar6 * 4 + 4);
          }
          else if (pbVar19 == (byte *)0x0) {
            pbVar12 = (byte *)0x0;
          }
          else {
            pbVar12 = pbVar19 + *(int *)(*(int *)(iVar11 + 0x260) + uVar6 * 4);
          }
          iVar11 = piVar28[0x16];
          *(byte **)(iVar11 + 8) = pbVar12;
          *(byte **)(iVar11 + 0xc) = pbVar19;
        }
        piVar28[0xe] = uVar17;
        goto LAB_0c2e8700;
      case 0xb:
        if (piVar28[0xe] < 1) goto LAB_0c2ea308;
        iVar11 = piVar28[0xe] + -1;
        piVar28[0xe] = iVar11;
        if (iVar11 < 0x11) {
          iVar11 = piVar28[9] + iVar11 * 0x10;
          piVar28[0x16] = iVar11;
        }
        else {
          *(undefined4 *)(piVar28[0x17] + 4) = 0x82;
          iVar11 = piVar28[9];
          piVar28[0x16] = iVar11;
        }
        pbVar12 = *(byte **)(iVar11 + 8);
        pbVar19 = *(byte **)(iVar11 + 0xc);
        goto LAB_0c2e8700;
      case 0xc:
        puVar15 = (undefined4 *)piVar28[0x16];
        pbVar16 = (byte *)puVar15[3];
        if (pbVar16 < pbVar12) {
          pbVar19 = pbVar16 + 1;
          puVar15[3] = pbVar19;
          unaff_r4 = (uint)*pbVar16;
          if (unaff_r4 == 0x23) {
            param_3 = 0;
            param_1 = 0x2cd9ab84;
            FUN_0c2e76b4();
            iVar11 = unaff_r10[2];
            goto LAB_0c2e8862;
          }
          if (0x23 < unaff_r4) {
            if (unaff_r4 == 0x24) {
              param_3 = 0;
              param_1 = 0x2cd9ab78;
            }
            else {
              if (unaff_r4 != 0x25) goto FUN_0c2e885e;
              param_3 = 1;
              param_1 = 0x2cd9ab6c;
            }
LAB_0c2ea744:
            FUN_0c2e76b4();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          uVar29 = unaff_r4 - 8 & 0xff;
          if (uVar29 < 0x1b) {
            if ((1 << uVar29 & 0x1820821U) != 0) goto FUN_0c2e885e;
            if (uVar29 == 0x1a) {
              param_1 = 0x2cd9ab90;
              param_3 = 0;
              goto LAB_0c2ea744;
            }
          }
          if (*(char *)(piVar28[0x17] + 9) != '\0') goto FUN_0c2e885e;
          if (*(char *)(piVar28[0x17] + 8) == '\0') goto LAB_0c2eb3c4;
          if (0 < piVar28[0x12]) {
            if (unaff_r4 != 0x11) goto LAB_0c2ea59a;
            if (0 < piVar28[3]) goto LAB_0c2eb322;
code_r0x0c2eb304:
            piVar28[0x12] = piVar28[0x12] + -1;
            FUN_0c2e4de8();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          switch(unaff_r4) {
          case 1:
          case 2:
            FUN_0c2e4234();
            FUN_0c2e4234();
            FUN_0c2e4234();
            FUN_0c2e4234();
            uVar4 = FUN_0c2e4da8();
            FUN_0c2e4234(uVar4,3);
            FUN_0c2e4da8();
            if (unaff_r4 == 1) {
              uVar18 = **(uint **)(piVar28[0x13] + 0x20);
            }
            else {
              uVar18 = *(uint *)(*(int *)(piVar28[0x13] + 0x20) + 4);
            }
            goto LAB_0c2e884a;
          case 3:
FUN_0c2eb5c2:
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2eb5da;
          case 4:
FUN_0c2eb828:
            FUN_0c2e4288();
            FUN_0c2e4288();
            goto code_r0x0c2eb5da;
          case 5:
FUN_0c2eb80c:
            FUN_0c2e4288();
            FUN_0c2e42e4();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 6:
            iVar3 = *(int *)(piVar28[0x13] + 4);
            uVar27 = FUN_0c2e2be0();
            iVar35 = FUN_0c2e2be0();
            piVar28[0x16] = iVar35;
            iVar35 = FUN_0c2e4288();
            piVar28[0x15] = iVar35;
            FUN_0c2e4288();
            uVar33 = FUN_0c2e4288();
            iVar35 = (int)((ulonglong)uVar33 >> 0x20);
            piVar28[0x12] = (int)uVar33;
            if ((piVar28[5] == 0) && (*(char *)(piVar28[0x13] + 0x2f) == '\0')) {
              iVar3 = *(int *)(*(int *)(iVar3 + 0x80) + 0x34);
              if (*(int *)(piVar28[0x13] + 0x244) == 0) {
                if (iVar3 == 0) goto LAB_0c2e9c3e;
                iVar35 = **(int **)(piVar28[0x13] + 0x20) + iVar35;
              }
              else {
                iVar35 = **(int **)(piVar28[0x13] + 0x20) + iVar35;
                if (iVar3 == 0) {
                  iVar8 = piVar28[0x13];
                  iVar3 = FUN_0c2e39a8(iVar8,piVar28[0x16]);
                  piVar28[0x16] = iVar3;
                  uVar27 = FUN_0c2e39a8(iVar8,uVar27);
                }
              }
              if (-1 < (int)(piVar28[0x16] | uVar27)) {
                if (*(char *)(piVar28[0x13] + 0x2e) == '\0') {
                  iVar3 = piVar28[0x13];
                  FUN_0c2db3a0(*(undefined4 *)(iVar3 + 0xc));
                  uVar36 = *(undefined4 *)(iVar3 + 4);
                  piVar28[0x13] = iVar3;
                  uVar6 = FUN_0c2e4d04(uVar36,piVar28[0x16],piVar28 + 0x61);
                  if (uVar6 == 0) {
                    puVar15 = *(undefined4 **)(piVar28[0x13] + 0x20);
                    piVar21 = *(int **)(piVar28[0x13] + 0x24);
                    uVar36 = *puVar15;
                    uVar4 = puVar15[1];
                    piVar28[0x11] = *piVar21;
                    piVar28[0x16] = piVar21[1];
                    FUN_0c2e842c(piVar28[0x17],piVar28 + 0x61,piVar28[4],piVar28[7],1,0,0,
                                 piVar28 + 0x19);
                    iVar3 = *(int *)(piVar28[0x13] + 4);
                    piVar28[0x2a] = piVar28[0x62];
                    piVar28[0x2b] = piVar28[99] - piVar28[0x62];
                    piVar21 = *(int **)(*(int *)(iVar3 + 0x80) + 0x34);
                    if (piVar21 != (int *)0x0) {
                      (**(code **)(*piVar21 + 4))(piVar21[1],piVar28 + 0x2a);
                    }
                    puVar15 = *(undefined4 **)(piVar28[0x13] + 0x20);
                    if (*(char *)((int)piVar28 + 99) == '\0') {
                      uVar36 = *puVar15;
                      uVar4 = puVar15[1];
                      piVar21 = *(int **)(piVar28[0x13] + 0x24);
                      iVar3 = piVar21[1];
                      piVar28[0x11] = *piVar21;
                      piVar28[0x16] = iVar3;
                    }
                    iVar3 = piVar28[0x13];
                    *puVar15 = 0;
                    *(undefined4 *)(*(int *)(iVar3 + 0x20) + 4) = 0;
                    uVar6 = FUN_0c2e4d04(*(undefined4 *)(iVar3 + 4),uVar27,piVar28 + 0x61);
                    if (uVar6 == 0) {
                      FUN_0c2e842c(piVar28[0x17],piVar28 + 0x61,piVar28[4],piVar28[7],1,
                                   iVar35 - piVar28[0x12],piVar28[0x15],piVar28 + 0x19);
                      iVar35 = *(int *)(piVar28[0x13] + 4);
                      piVar28[0x2a] = piVar28[0x62];
                      piVar28[0x2b] = piVar28[99] - piVar28[0x62];
                      piVar21 = *(int **)(*(int *)(iVar35 + 0x80) + 0x34);
                      if (piVar21 != (int *)0x0) {
                        (**(code **)(*piVar21 + 4))(piVar21[1],piVar28 + 0x2a);
                      }
                      iVar35 = piVar28[0x13];
                      puVar15 = *(undefined4 **)(iVar35 + 0x20);
                      *puVar15 = uVar36;
                      puVar15[1] = uVar4;
                      piVar21 = *(int **)(iVar35 + 0x24);
                      *piVar21 = piVar28[0x11];
                      piVar21[1] = piVar28[0x16];
                    }
                  }
                }
                else {
                  iVar8 = *(int *)(piVar28[0x13] + 8);
                  iVar3 = **(int **)(iVar8 + 0x9c);
                  uVar6 = FUN_0c2db2e8(iVar3,2);
                  if (uVar6 == 0) {
                    iVar9 = piVar28[0x12];
                    piVar21 = *(int **)(iVar3 + 0x58);
                    iVar11 = piVar28[0x16];
                    *(undefined2 *)(piVar21 + 1) = 0x202;
                    *piVar21 = iVar11;
                    piVar21[2] = 0;
                    piVar21[3] = 0;
                    piVar21[8] = uVar27;
                    *(undefined2 *)(piVar21 + 9) = 2;
                    iVar35 = FUN_0c2da9e8(iVar35 - iVar9);
                    piVar21[10] = iVar35 >> 0x10;
                    iVar35 = FUN_0c2da9e8(piVar28[0x15]);
                    piVar21[0xb] = iVar35 >> 0x10;
                    *(undefined4 *)(iVar8 + 0x80) = 2;
                    *(undefined4 *)(iVar8 + 0x84) = *(undefined4 *)(iVar3 + 0x34);
                    *(undefined4 *)(iVar8 + 0x48) = 0x636f6d70;
                    *(undefined4 *)(iVar3 + 0x54) = 2;
                  }
                }
                goto LAB_0c2e9c40;
              }
            }
            goto LAB_0c2e9c3e;
          case 7:
            iVar9 = piVar28[0x13];
            uVar33 = FUN_0c2e4288();
            *(int *)((int)((ulonglong)uVar33 >> 0x20) + 4) = (int)uVar33;
            uVar33 = FUN_0c2e4288();
            *(undefined4 *)((ulonglong)uVar33 >> 0x20) = (int)uVar33;
            FUN_0c2e4288();
            uVar33 = FUN_0c2e4288();
            iVar11 = (int)((ulonglong)uVar33 >> 0x20);
            piVar21 = *(int **)(iVar9 + 0x20);
            *(undefined1 *)((int)piVar28 + 99) = 1;
            *piVar21 = *piVar21 + (int)uVar33;
            *(int *)(*(int *)(iVar9 + 0x20) + 4) = *(int *)(*(int *)(iVar9 + 0x20) + 4) + iVar11;
            if (*(char *)(iVar9 + 0x2f) != '\0') goto LAB_0c2e9c40;
            if (piVar28[0x11] == 0) goto FUN_0c2e885e;
            piVar28[0xfb5] = piVar28[0xfb5] + (int)uVar33;
            piVar28[0xfb6] = piVar28[0xfb6] + iVar11;
            iVar11 = unaff_r10[2];
            goto LAB_0c2e8862;
          default:
            goto FUN_0c2e885e;
          case 9:
FUN_0c2eb584:
            FUN_0c2e4288();
            break;
          case 10:
FUN_0c2eb572:
            FUN_0c2e4288();
            FUN_0c2e4288();
            break;
          case 0xb:
FUN_0c2eb970:
            FUN_0c2e4288();
            FUN_0c2e4288();
            break;
          case 0xc:
            if (piVar28[0xd] == 0) {
FUN_0c2eb53a:
              FUN_0c2e4288();
              FUN_0c2e4288();
            }
            else {
              FUN_0c2e2be0();
              FUN_0c2e2be0();
              piVar28[0xd] = 0;
            }
            FUN_0c2dac90();
            break;
          case 0xe:
FUN_0c2ebb54:
            FUN_0c2e4288();
            break;
          case 0xf:
FUN_0c2ebb3e:
            FUN_0c2e4288();
            FUN_0c2e4288();
code_r0x0c2eb5da:
            FUN_0c2e42e4();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x10:
            iVar11 = FUN_0c2e2be0();
            piVar28[0x12] = iVar11;
            uVar33 = FUN_0c2e2be0();
            iVar11 = unaff_r10[2];
            iVar9 = unaff_r10[3];
            piVar28[3] = (int)uVar33;
            switch((int)((ulonglong)uVar33 >> 0x20)) {
            case 0:
              if ((piVar28[3] != 3) ||
                 ((piVar28[0x11] != 0 &&
                  ((*(int *)(piVar28[0x13] + 0x1d4) == 0 || (*(int *)(piVar28[0x13] + 0x1d8) != 7)))
                  ))) goto LAB_0c2e9c3e;
              uVar4 = FUN_0c2e4de8();
              FUN_0c2e4de8(uVar4,piVar28[0xfb6]);
              piVar28[3] = 2;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 1:
              if (piVar28[3] != 0) goto LAB_0c2e9c3e;
              iVar11 = piVar28[0x11];
              if (iVar11 == 0) goto code_r0x0c2ebc26;
              iVar11 = FUN_0c2e419c(*(undefined4 *)(piVar28[0x13] + 0xc),6);
              piVar28[0x12] = iVar11;
              if (iVar11 != 0) {
                uVar6 = piVar28[3];
                iVar35 = *(int *)(piVar28[0x17] + 4);
                goto LAB_0c2e8954;
              }
              iVar11 = piVar28[0x13];
              *(int *)(iVar11 + 0x1d8) = piVar28[3];
              *(undefined4 *)(iVar11 + 0x1d4) = 1;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 2:
              if (piVar28[3] == 0) {
                iVar11 = piVar28[0x11];
                if (iVar11 == 0) goto code_r0x0c2ebc26;
                if (*(int *)(piVar28[0x13] + 0x1d4) != 0) {
                  iVar11 = *(int *)(piVar28[0x13] + 0x1d8);
                  *(int *)(piVar28[0x13] + 0x1d8) = iVar11 + 1;
                  if (5 < iVar11 - 1U) goto code_r0x0c2ec04c;
                  iVar9 = FUN_0c2e419c(*(undefined4 *)(piVar28[0x13] + 0xc),1);
                  piVar28[3] = iVar9;
                  if (iVar9 == 0) {
                    iVar9 = piVar28[0xfb6];
                    if (iVar11 < 4) {
                      piVar28[iVar11 * 2 + 0x1b] = piVar28[0xfb5];
                      piVar28[iVar11 * 2 + 0x1c] = iVar9;
                      if (iVar11 != 3) goto code_r0x0c2ec04c;
                    }
                    else {
                      iVar31 = (iVar11 + -3) * 2;
                      piVar28[iVar31 + 0x1b] = piVar28[0xfb5];
                      piVar28[iVar31 + 0x1c] = iVar9;
                      if (iVar11 != 6) {
code_r0x0c2ec04c:
                        iVar11 = piVar28[3];
                        goto code_r0x0c2ebc26;
                      }
                    }
                    iVar35 = piVar28[0x22];
                    param_3 = piVar28[0x21];
                    param_1 = piVar28[0x20];
                    FUN_0c2e74e8(piVar28 + 0x428,piVar28[0x1d],piVar28[0x1e],piVar28[0x1f]);
                    goto code_r0x0c2ebc24;
                  }
                }
              }
              goto LAB_0c2e9c3e;
            case 3:
              if (piVar28[3] != 1) goto LAB_0c2e9c3e;
              iVar11 = piVar28[0x11];
              if (iVar11 == 0) goto code_r0x0c2ebc26;
              piVar28[0x3e] = 0;
              piVar28[0x36] = 0;
              piVar28[0x24] = 0;
              piVar28[0x25] = 0;
              piVar28[0x26] = 0;
              piVar28[0x27] = 0;
              piVar28[0x28] = 0;
              piVar28[0x29] = 0;
              piVar28[0x12] = 0;
              piVar28[0x23] = piVar28[10];
              *(char *)((int)piVar28 + 0x91) = (char)piVar28[3];
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            default:
              if ((piVar28[3] < 0) || (piVar28[0x12] < 0)) goto LAB_0c2e9c3e;
              iVar11 = piVar28[3];
              if (2 < iVar11) {
                iVar11 = 3;
              }
              piVar28[0x12] = iVar11;
              piVar21 = piVar28 + iVar11 + 0x1a;
              while (piVar28 + 0x1a != piVar21) {
                uVar33 = FUN_0c2e4288();
                piVar21 = (int *)((int)((ulonglong)uVar33 >> 0x20) + -4);
                *piVar21 = (int)uVar33;
              }
              piVar28[3] = 0;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 0xc:
            case 0xd:
              unaff_r10[3] = iVar11;
              piVar28[0x12] = 0;
              piVar28[3] = 0;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
              puVar2 = *(uint **)(piVar28[0x13] + 0x280);
              if (puVar2 != (uint *)0x0) {
                iVar31 = piVar28[0x12] + -0xd;
                if (piVar28[0x12] == 0x12) {
                  iVar31 = 6;
                }
                if (piVar28[3] == iVar31 * *puVar2) {
                  iVar9 = (iVar9 - iVar11 >> 3) - piVar28[3];
                  iVar11 = iVar9 + iVar31;
                  piVar28[0x12] = iVar11;
                  while( true ) {
                    FUN_0c2e4234();
                    uVar29 = 0;
                    while( true ) {
                      iVar22 = piVar28[0x12] + uVar29;
                      uVar29 = uVar29 + 1;
                      if (*puVar2 <= uVar29) break;
                      FUN_0c2e4234();
                    }
                    iVar9 = iVar9 + 1;
                    uVar4 = FUN_0c2e4da8();
                    if (iVar9 == iVar11) break;
                    piVar28[0x12] = iVar22;
                  }
                  FUN_0c2e41fc(uVar4,piVar28[3] - iVar31);
                  piVar28[0x12] = 0;
                  piVar28[3] = iVar31;
                  pbVar12 = *(byte **)(piVar28[0x16] + 8);
                  pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
                  break;
                }
              }
              goto LAB_0c2e9c3e;
            case 0x13:
              if ((piVar28[3] == 1) && (*(int *)(piVar28[0x13] + 0x280) != 0)) {
                uVar33 = FUN_0c2e2be0();
                piVar21 = (int *)((ulonglong)uVar33 >> 0x20);
                iVar11 = (int)uVar33;
                if ((-1 < iVar11) &&
                   (iVar9 = *piVar21, (uint)(iVar9 + iVar11) <= *(uint *)(piVar28[0x13] + 0x288))) {
                  func_0x0c595e30(*(int *)(piVar28[0x13] + 0x284) + iVar11 * 4,piVar21[0x22],
                                  iVar9 << 2);
                  piVar28[3] = 0;
                  piVar28[0x12] = 0;
                  pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
                  pbVar12 = *(byte **)(piVar28[0x16] + 8);
                  break;
                }
              }
              goto LAB_0c2e9c3e;
            case 0x14:
              if (piVar28[3] != 2) goto LAB_0c2e9c3e;
              FUN_0c2e4288();
              FUN_0c2e4288();
code_r0x0c2ebbd0:
              FUN_0c2e4de8();
              piVar28[0x12] = 0;
              piVar28[3] = 1;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 0x15:
              if (piVar28[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
              goto LAB_0c2e9c3e;
            case 0x16:
              if (piVar28[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
              goto LAB_0c2e9c3e;
            case 0x17:
              if (piVar28[3] == 2) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                if (extraout_r1 != 0) {
                  FUN_0c2dac90();
                  goto code_r0x0c2ebbd0;
                }
              }
              goto LAB_0c2e9c3e;
            case 0x18:
              if (((piVar28[3] != 2) || (*(int *)(piVar28[0x13] + 0x280) == 0)) ||
                 ((uVar29 = FUN_0c2e2be0(), (int)uVar29 < 0 ||
                  (*(uint *)(piVar28[0x13] + 0x288) <= uVar29)))) goto LAB_0c2e9c3e;
              iVar11 = *(int *)(piVar28[0x13] + 0x284);
              uVar33 = FUN_0c2e4288();
              *(int *)(iVar11 + (int)((ulonglong)uVar33 >> 0x20) * 4) = (int)uVar33;
              piVar28[3] = 0;
              piVar28[0x12] = 0;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 0x19:
              if ((((piVar28[3] != 1) || (*(int *)(piVar28[0x13] + 0x280) == 0)) ||
                  (uVar29 = FUN_0c2e2be0(), (int)uVar29 < 0)) ||
                 (*(uint *)(piVar28[0x13] + 0x288) <= uVar29)) goto LAB_0c2e9c3e;
              FUN_0c2e4de8();
code_r0x0c2ebc24:
              iVar11 = 0;
code_r0x0c2ebc26:
              piVar28[0x12] = iVar11;
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              break;
            case 0x1b:
              if (piVar28[3] == 4) {
                FUN_0c2e4288();
                FUN_0c2e4288();
                FUN_0c2e4288();
                FUN_0c2e4288();
                goto code_r0x0c2ebbd0;
              }
LAB_0c2e9c3e:
              uVar6 = 0x12;
              goto LAB_0c2e9c40;
            case 0x1c:
              if (piVar28[3] != 0) goto LAB_0c2e9c3e;
              uVar29 = *(uint *)(*(int *)(piVar28[0x13] + 0x218) + 0x288);
              uVar29 = uVar29 ^ uVar29 << 0xd;
              uVar29 = uVar29 ^ uVar29 >> 0x11;
              *(uint *)(*(int *)(piVar28[0x13] + 0x218) + 0x288) = uVar29 ^ uVar29 << 5;
              FUN_0c2e4de8();
              piVar28[0x12] = piVar28[3];
              piVar28[3] = 1;
              pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
            }
            goto LAB_0c2e8700;
          case 0x11:
            if (piVar28[3] < 1) {
              if (piVar28[0x12] != 0) goto code_r0x0c2eb304;
              goto LAB_0c2e9c3e;
            }
LAB_0c2eb322:
            piVar28[3] = piVar28[3] + -1;
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            goto LAB_0c2e8700;
          case 0x12:
FUN_0c2ebf18:
            FUN_0c2e4288();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x14:
FUN_0c2ebef2:
            FUN_0c2e2be0();
            uVar34 = FUN_0c2e4288();
            if (0x1fffffffff < uVar34) goto LAB_0c2e9776;
            piVar28[(int)(uVar34 >> 0x20) + 0x41] = (int)uVar34;
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x15:
FUN_0c2ec010:
            uVar29 = FUN_0c2e2be0();
            if (0x1f < uVar29) goto LAB_0c2e9776;
            break;
          case 0x16:
FUN_0c2eb59c:
            FUN_0c2e4288();
            FUN_0c2e4288();
            FUN_0c2e4288();
            FUN_0c2e4288();
            break;
          case 0x17:
FUN_0c2eba20:
            uVar29 = *(uint *)(*(int *)(piVar28[0x13] + 0x218) + 0x288);
            uVar29 = uVar29 ^ uVar29 << 0xd;
            uVar29 = uVar29 ^ uVar29 >> 0x11;
            *(uint *)(*(int *)(piVar28[0x13] + 0x218) + 0x288) = uVar29 ^ uVar29 << 5;
            FUN_0c2e4de8();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x18:
FUN_0c2eb9f6:
            FUN_0c2e4288();
            FUN_0c2e4288();
            break;
          case 0x1a:
FUN_0c2eb9e8:
            iVar11 = FUN_0c2e4288();
            if (0 < iVar11) {
              iVar9 = iVar11;
              if (9 < iVar11) {
                iVar9 = iVar11 >> 1;
              }
              do {
                iVar31 = FUN_0c2dac90(iVar11,iVar9);
                iVar31 = iVar31 + iVar9 + 1 >> 1;
                bVar32 = iVar9 != iVar31;
                iVar9 = iVar31;
              } while (bVar32);
            }
            break;
          case 0x1b:
FUN_0c2eb9cc:
            FUN_0c2e4288();
            FUN_0c2e4de8();
            FUN_0c2e4de8();
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x1c:
FUN_0c2ebaa4:
            FUN_0c2e4288();
            uVar4 = FUN_0c2e4288();
            uVar5 = FUN_0c2e4de8();
            FUN_0c2e4de8(uVar5,uVar4);
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          case 0x1d:
FUN_0c2eba72:
            FUN_0c2e2be0();
            if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
            FUN_0c2e4234();
            break;
          case 0x1e:
FUN_0c2eb480:
            iVar9 = 0;
            iVar11 = FUN_0c2e2be0();
            uVar29 = FUN_0c2e2be0();
            if (1 < (int)uVar29) {
              iVar31 = unaff_r10[2];
              if ((uint)(unaff_r10[3] - iVar31 >> 3) < uVar29) {
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
              }
              else {
                if (iVar11 < 0) {
                  iVar11 = -(-iVar11 - uVar29 * (-iVar11 / (int)uVar29));
                }
                else {
                  iVar11 = iVar11 - uVar29 * (iVar11 / (int)uVar29);
                }
                if (iVar11 != 0) {
                  iVar20 = -1;
                  uVar25 = 2;
                  iVar22 = -1;
                  piVar28[0xc] = (int)(piVar28 + 0x61);
                  piVar28[0xf] = 0;
                  while( true ) {
                    iVar14 = iVar9;
                    uVar10 = uVar25;
                    if (iVar22 == iVar20) {
                      iVar20 = iVar22 + 1;
                      piVar21 = (int *)(iVar31 + iVar20 * 8);
                      iVar9 = piVar21[1];
                      piVar28[0x2a] = *piVar21;
                      piVar28[0x2b] = iVar9;
                      iVar22 = iVar20;
                      iVar14 = *(int *)(iVar31 + iVar20 * 8);
                      uVar10 = (char)piVar21[1];
                    }
                    iVar20 = iVar20 + iVar11;
                    if (iVar20 < (int)uVar29) {
                      if (iVar20 < 0) {
                        iVar20 = iVar20 + uVar29;
                      }
                    }
                    else {
                      iVar20 = iVar20 - uVar29;
                    }
                    piVar26 = (int *)piVar28[0xc];
                    piVar28[0xf] = piVar28[0xf] + 1;
                    piVar21 = (int *)(iVar31 + iVar20 * 8);
                    iVar9 = piVar21[1];
                    *piVar26 = *piVar21;
                    piVar26[1] = iVar9;
                    uVar25 = (undefined1)piVar21[1];
                    iVar9 = *(int *)(iVar31 + iVar20 * 8);
                    piVar28[0x2a] = iVar14;
                    *(undefined1 *)(piVar28 + 0x2b) = uVar10;
                    iVar31 = piVar28[0x2b];
                    *piVar21 = piVar28[0x2a];
                    piVar21[1] = iVar31;
                    iVar31 = piVar26[1];
                    piVar28[0x2a] = *piVar26;
                    piVar28[0x2b] = iVar31;
                    if (uVar29 == piVar28[0xf]) break;
                    iVar31 = unaff_r10[2];
                  }
                }
              }
            }
            goto LAB_0c2e9776;
          case 0x21:
            if (piVar28[0x11] == 0) goto FUN_0c2e885e;
            iVar11 = FUN_0c2e4288();
            piVar28[0xfb6] = iVar11;
            iVar11 = FUN_0c2e4288();
            piVar28[0xfb5] = iVar11;
            *(undefined4 *)(piVar28[0x13] + 0x1d4) = 0;
            iVar11 = unaff_r10[2];
            goto LAB_0c2e8862;
          }
          FUN_0c2e4de8();
          pbVar12 = *(byte **)(piVar28[0x16] + 8);
          pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
          goto LAB_0c2e8700;
        }
        piVar21 = (int *)*puVar15;
        if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
          if (*(char *)(piVar28[0x17] + 9) != '\0') goto FUN_0c2e885e;
        }
        else {
          *piVar21 = 0x55;
          if (*(char *)(piVar28[0x17] + 9) != '\0') goto FUN_0c2e885e;
          uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
        }
        if ((uVar18 == 0) || (piVar28[0x12] < 1)) goto FUN_0c2e885e;
LAB_0c2ea59a:
        iVar11 = unaff_r10[2];
        piVar28[0x12] = 0;
        goto LAB_0c2e8862;
      case 0xd:
        iVar11 = unaff_r10[2];
        if (uVar18 == 0) goto LAB_0c2e8862;
        iVar9 = unaff_r10[3];
        piVar21 = *(int **)(piVar28[0x13] + 0x24);
        if (iVar9 == iVar11) {
          piVar26 = (int *)unaff_r10[1];
          if ((piVar26 != (int *)0x0) && (*piVar26 == 0)) {
            *piVar26 = 0xa1;
          }
          iVar11 = 0;
        }
        else {
          unaff_r10[3] = iVar9 + -8;
          if (*(char *)(iVar9 + -4) == '\x01') {
            iVar11 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar11 = *(int *)(iVar9 + -8);
            if (*(char *)(iVar9 + -4) == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
        }
        *piVar21 = iVar11;
        *(undefined4 *)(*(int *)(piVar28[0x13] + 0x24) + 4) = 0;
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
          }
          iVar9 = 0;
        }
        else {
          unaff_r10[3] = iVar11 + -8;
          if (*(char *)(iVar11 + -4) == '\x01') {
            iVar9 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar9 = *(int *)(iVar11 + -8);
            if (*(char *)(iVar11 + -4) == '\x02') {
              iVar9 = iVar9 << 0x10;
            }
          }
        }
        iVar11 = piVar28[0x13];
        piVar21 = *(int **)(iVar11 + 0x20);
        *(undefined1 *)((int)piVar28 + 99) = 1;
        *piVar21 = *piVar21 + iVar9;
        if (*(char *)(iVar11 + 0x2f) != '\0') goto LAB_0c2e9c40;
        if (piVar28[0x11] == 0) goto FUN_0c2e885e;
        piVar28[0xfb5] = piVar28[0xfb5] + iVar9;
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 0xe:
        if ((uVar18 == 0) || (piVar28[0x11] != 0)) {
          piVar21 = (int *)unaff_r10[2];
          if ((((int)unaff_r10[3] - (int)piVar21 & 0xffffffdfU) == 8) &&
             (*(char *)((int)piVar28 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar21) {
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar35 = 0;
            }
            else {
              iVar35 = *piVar21;
              if ((char)piVar21[1] == '\x01') {
                iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar21[1] == '\x02') {
                iVar35 = iVar35 << 0x10;
              }
            }
            *(int *)piVar28[0xfb7] = iVar35 + piVar28[2];
          }
          cVar24 = *(char *)(piVar28[0x13] + 0x224);
          *(undefined1 *)((int)piVar28 + 99) = 1;
          if (cVar24 == '\0') {
            if ((char)piVar28[0xf8c] != '\0') {
              *(undefined1 *)((int)piVar28 + 0x3e31) = 1;
              FUN_0c2e70c4(piVar28 + 0x428,piVar28[0xf9e],piVar28[3999]);
              if ((char)piVar28[4000] != '\0') {
                FUN_0c2e3d68(piVar28 + 0x428,piVar28 + 0x42a,piVar28 + 0xf96,piVar28[0xf98],
                             piVar28[0xf99],1);
              }
              *(undefined1 *)((int)piVar28 + 0x3e33) = 1;
              *(undefined2 *)(piVar28 + 0xf8c) = 0;
              *(undefined1 *)(piVar28 + 4000) = 0;
            }
            if (*(short *)(piVar28[0x17] + 8) == 0) {
              iVar3 = unaff_r10[2];
              iVar35 = unaff_r10[3];
              if (8 < (uint)(iVar35 - iVar3)) {
                if (piVar28[5] != 0) goto LAB_0c2e9c3e;
                if (iVar35 == iVar3) {
                  piVar21 = (int *)unaff_r10[1];
                  if (piVar21 == (int *)0x0) {
                    iVar8 = piVar28[5];
LAB_0c2eb684:
                    iVar11 = iVar35;
                    if (piVar21 != (int *)0x0) goto LAB_0c2eb686;
                  }
                  else {
                    if (*piVar21 == 0) {
                      *piVar21 = 0xa1;
LAB_0c2eaff4:
                      iVar8 = 0;
                      iVar3 = unaff_r10[2];
                      goto LAB_0c2eaffa;
                    }
                    iVar8 = piVar28[5];
LAB_0c2eb686:
                    iVar11 = iVar35;
                    if (*piVar21 == 0) {
                      *piVar21 = 0xa1;
                      iVar3 = unaff_r10[2];
                      uVar36 = 0;
                      goto LAB_0c2eb020;
                    }
                  }
                  uVar36 = 0;
LAB_0c2eb68c:
                  piVar21 = (int *)unaff_r10[1];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0xa1;
                    iVar3 = unaff_r10[2];
                    iVar11 = unaff_r10[3];
                  }
                  iVar35 = 0;
                }
                else {
                  if (*(char *)(iVar35 + -4) == '\x02') {
                    unaff_r10[3] = iVar35 + -8;
                    iVar8 = *(int *)(iVar35 + -8);
LAB_0c2eaffa:
                    iVar35 = unaff_r10[3];
                    if (iVar35 == iVar3) {
                      piVar21 = (int *)unaff_r10[1];
                      goto LAB_0c2eb684;
                    }
                    if (*(char *)(iVar35 + -4) != '\x02') {
                      piVar21 = (int *)unaff_r10[1];
                      goto LAB_0c2eb260;
                    }
                    unaff_r10[3] = iVar35 + -8;
                    uVar36 = *(undefined4 *)(iVar35 + -8);
LAB_0c2eb020:
                    iVar11 = unaff_r10[3];
                    iVar35 = iVar11;
                    if (iVar11 == iVar3) goto LAB_0c2eb68c;
                  }
                  else {
                    piVar21 = (int *)unaff_r10[1];
                    if (piVar21 == (int *)0x0) {
                      iVar8 = piVar28[5];
                    }
                    else {
                      if (*piVar21 == 0) {
                        *piVar21 = 0xa0;
                        goto LAB_0c2eaff4;
                      }
                      iVar8 = piVar28[5];
LAB_0c2eb260:
                      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                        *piVar21 = 0xa0;
                        iVar3 = unaff_r10[2];
                        uVar36 = 0;
                        goto LAB_0c2eb020;
                      }
                    }
                    uVar36 = 0;
                  }
                  iVar11 = iVar35 + -8;
                  unaff_r10[3] = iVar11;
                  if (*(char *)(iVar35 + -4) == '\x01') {
                    iVar35 = *(int *)(iVar35 + -8) + 0x2000 + (*(int *)(iVar35 + -8) >> 0x1f) >> 0xe
                    ;
                  }
                  else if (*(char *)(iVar35 + -4) == '\x02') {
                    iVar35 = *(int *)(iVar35 + -8) << 0x10;
                  }
                  else {
                    iVar35 = *(int *)(iVar35 + -8);
                  }
                }
                piVar28[0xfb6] = iVar35;
                if (iVar11 == iVar3) {
                  piVar21 = (int *)unaff_r10[1];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0xa1;
                  }
                  iVar3 = 0;
                }
                else {
                  unaff_r10[3] = iVar11 + -8;
                  if (*(char *)(iVar11 + -4) == '\x01') {
                    iVar3 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
                  }
                  else {
                    iVar3 = *(int *)(iVar11 + -8);
                    if (*(char *)(iVar11 + -4) == '\x02') {
                      iVar3 = iVar3 << 0x10;
                    }
                  }
                }
                iVar11 = piVar28[0x13];
                piVar28[0xfb5] = iVar3;
                uVar6 = FUN_0c2e33ac(iVar11,iVar8,piVar28 + 0x61);
                if (uVar6 == 0) {
                  FUN_0c2e842c(piVar28[0x17],piVar28 + 0x61,piVar28[4],piVar28[7],1,iVar3,iVar35,
                               piVar28 + 0x2a);
                  (**(code **)(iVar11 + 0x254))
                            (*(undefined4 *)(iVar11 + 4),piVar28 + 0x62,piVar28[99] - piVar28[0x62])
                  ;
                  uVar6 = FUN_0c2e33ac(iVar11,uVar36,piVar28 + 0x61);
                  if (uVar6 == 0) {
                    iVar35 = piVar28[0x17];
                    FUN_0c2e842c(iVar35,piVar28 + 0x61,piVar28[4],piVar28[7],1,0,0,piVar28 + 0x2a);
                    (**(code **)(piVar28[0x13] + 0x254))
                              (*(undefined4 *)(piVar28[0x13] + 4),piVar28 + 0x62,
                               piVar28[99] - piVar28[0x62]);
                    iVar35 = *(int *)(iVar35 + 4);
                    goto LAB_0c2e8954;
                  }
                }
              }
            }
          }
          goto LAB_0c2e9c40;
        }
        FUN_0c2e7434(piVar28 + 0x428,piVar28[0xfb5],piVar28[0xfb6],piVar28 + 0xfb5,param_1,param_3,
                     iVar35,uVar36,iVar3,uVar27,iVar8,uVar37,param_4);
        piVar28[0x24] = 0;
        piVar28[0x25] = 0;
        *(undefined1 *)((int)piVar28 + 0x91) = 1;
        piVar28[0x26] = 0;
        piVar28[0x27] = 0;
        piVar28[0x23] = piVar28[10];
        piVar28[0x3e] = 0;
        piVar28[0x36] = 0;
        iVar11 = piVar28[0xe];
        piVar28[0x28] = 0;
        piVar28[0x29] = 0;
        if (iVar11 < 1) goto LAB_0c2e9606;
        iVar31 = iVar11 + -1;
        iVar22 = piVar28[9] + iVar31 * 0x10;
        iVar20 = piVar28[0x17];
        iVar11 = iVar11 + -2;
        iVar9 = iVar22;
        if (iVar31 < 0x11) goto LAB_0c2e95fe;
        goto LAB_0c2e95e4;
      case 0xf:
        if (*(char *)(piVar28[0x17] + 9) == '\0') goto FUN_0c2e885e;
        if (*(char *)(piVar28[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
        iVar11 = unaff_r10[2];
        iVar9 = unaff_r10[3];
        if (iVar9 == iVar11) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
          }
LAB_0c2e9542:
          iVar9 = 0;
        }
        else {
          if (*(char *)(iVar9 + -4) != '\x02') {
            piVar21 = (int *)unaff_r10[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0xa0;
            }
            goto LAB_0c2e9542;
          }
          unaff_r10[3] = iVar9 + -8;
          iVar9 = *(int *)(iVar9 + -8);
          if (iVar9 < 0) goto LAB_0c2e8862;
        }
        *(int *)(piVar28[0x17] + 0x78) = iVar9;
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 0x10:
        if (*(char *)(piVar28[0x17] + 9) != '\0') {
          iVar11 = piVar28[0x17];
          if (*(int *)(iVar11 + 0x60) == 0) goto LAB_0c2ea308;
          iVar9 = (**(code **)(*(int *)(iVar11 + 0x224) + 0xc))
                            (iVar11 + 0x5c,*(undefined4 *)(iVar11 + 0x78),
                             *(undefined4 *)(iVar11 + 0x7c),*(undefined4 *)(iVar11 + 0x80));
          if ((iVar9 == 0) ||
             (uVar6 = (**(code **)(*(int *)(iVar11 + 0x224) + 0x10))
                                (iVar11 + 0x5c,*(undefined4 *)(iVar11 + 0x78),
                                 *(undefined4 *)(iVar11 + 0x7c),*(undefined4 *)(iVar11 + 0x80)),
             uVar6 == 0)) {
            iVar9 = unaff_r10[2];
            iVar11 = unaff_r10[3];
            if (iVar11 == iVar9) {
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0xa1;
                iVar11 = unaff_r10[3];
              }
LAB_0c2ea796:
              unaff_r10[3] = iVar11;
            }
            else {
              if (*(char *)(iVar11 + -4) != '\x02') {
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0xa0;
                  iVar11 = unaff_r10[3];
                }
                goto LAB_0c2ea796;
              }
              unaff_r10[3] = iVar11 + -8;
              uVar29 = *(uint *)(iVar11 + -8);
              piVar28[0xf] = iVar11 + -8;
              if ((uint)piVar28[8] < uVar29) goto LAB_0c2e9c3e;
              iVar31 = *(int *)(piVar28[0x17] + 0x70) * uVar29;
              iVar11 = piVar28[0xf] - iVar9;
              uVar6 = (iVar11 >> 3) - iVar31;
              uVar18 = uVar29 + uVar6;
              if (uVar29 == 0) {
                iVar11 = piVar28[0xf];
                goto LAB_0c2ea796;
              }
              *piVar28 = iVar31;
              piVar28[1] = uVar29;
              piVar28[0xb] = uVar18;
              do {
                uVar29 = iVar11 >> 3;
                piVar21 = *(int **)(piVar28[0x17] + 0x74);
                if (uVar6 < uVar29) {
                  cVar24 = *(char *)(iVar9 + uVar6 * 8 + 4);
                  iVar31 = *(int *)(iVar9 + uVar6 * 8);
                  if (cVar24 == '\x01') {
                    iVar31 = iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe;
                  }
                  else if (cVar24 == '\x02') {
                    iVar31 = iVar31 << 0x10;
                  }
                }
                else {
                  piVar26 = (int *)unaff_r10[1];
                  if ((piVar26 == (int *)0x0) || (*piVar26 != 0)) {
                    iVar31 = 0;
                  }
                  else {
                    *piVar26 = 0x82;
                    iVar11 = unaff_r10[3];
                    iVar9 = unaff_r10[2];
                    piVar28[0xf] = iVar11;
                    iVar11 = iVar11 - iVar9;
                    uVar29 = iVar11 >> 3;
                    iVar31 = 0;
                  }
                }
                uVar17 = *(uint *)(piVar28[0x17] + 0x70);
                if (1 < uVar17) {
                  iVar22 = 1 - uVar18;
                  piVar28[0xc] = uVar6;
                  uVar6 = uVar18;
                  do {
                    piVar21 = piVar21 + 1;
                    uVar29 = iVar11 >> 3;
                    iVar20 = *piVar21;
                    uVar18 = uVar6 + 1;
                    if (uVar6 < uVar29) {
                      cVar24 = *(char *)(iVar9 + uVar6 * 8 + 4);
                      iVar14 = *(int *)(iVar9 + uVar6 * 8);
                      if (cVar24 == '\x01') {
                        iVar14 = iVar14 + 0x2000 + (iVar14 >> 0x1f) >> 0xe;
                      }
                      else if (cVar24 == '\x02') {
                        iVar14 = iVar14 << 0x10;
                      }
                    }
                    else {
                      piVar26 = (int *)unaff_r10[1];
                      if ((piVar26 == (int *)0x0) || (*piVar26 != 0)) {
                        iVar14 = 0;
                      }
                      else {
                        *piVar26 = 0x82;
                        iVar9 = unaff_r10[2];
                        piVar28[0xf] = unaff_r10[3];
                        uVar17 = *(uint *)(piVar28[0x17] + 0x70);
                        iVar11 = piVar28[0xf] - iVar9;
                        uVar29 = iVar11 >> 3;
                        iVar14 = 0;
                      }
                    }
                    lVar1 = (longlong)iVar14 * (longlong)iVar20 +
                            (ulonglong)((int)((longlong)iVar14 * (longlong)iVar20 >> 0x3f) + 0x8000)
                    ;
                    iVar31 = iVar31 + ((uint)lVar1 >> 0x10 |
                                      (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                    uVar6 = uVar18;
                  } while (iVar22 + uVar18 < uVar17);
                  uVar6 = piVar28[0xc];
                }
                if (uVar29 < uVar6) {
                  piVar21 = (int *)unaff_r10[1];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x82;
                    goto LAB_0c2ea836;
                  }
                }
                else {
                  *(int *)(iVar9 + uVar6 * 8) = iVar31;
                  *(undefined1 *)(unaff_r10[2] + uVar6 * 8 + 4) = 0;
LAB_0c2ea836:
                  iVar11 = unaff_r10[3];
                  iVar9 = unaff_r10[2];
                  piVar28[0xf] = iVar11;
                  iVar11 = iVar11 - iVar9;
                  uVar29 = iVar11 >> 3;
                }
                uVar6 = uVar6 + 1;
              } while (piVar28[0xb] != uVar6);
              if ((uint)(*piVar28 - piVar28[1]) <= uVar29) {
                iVar11 = piVar28[0xf] + (*piVar28 - piVar28[1]) * -8;
                goto LAB_0c2ea796;
              }
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0xa1;
              }
            }
            *(undefined1 *)(piVar28[0x17] + 0x5d) = 1;
            pbVar12 = *(byte **)(piVar28[0x16] + 8);
            pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          iVar35 = *(int *)(piVar28[0x17] + 4);
          goto LAB_0c2e8954;
        }
        goto FUN_0c2e885e;
      case 0x13:
      case 0x14:
        iVar11 = unaff_r10[2];
        if ((8 < (uint)(unaff_r10[3] - iVar11)) && ((char)piVar28[0x24] != '\0')) goto LAB_0c2e8862;
        param_3 = 0;
        param_1 = (int)piVar28 + 99;
        FUN_0c2e78f4(piVar28[0x17]);
        if (*(char *)(piVar28[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
        uVar18 = piVar28[0x3e] + piVar28[0x36];
        uVar25 = 0;
        if (uVar29 == 0x13) {
          if (uVar18 < 0x61) {
            uVar29 = uVar18 + 7 >> 3;
            piVar28[0x25] = uVar18;
            piVar28[0x26] = uVar29;
            *(undefined2 *)(piVar28 + 0x24) = 0x101;
            if (uVar18 != 0) {
              puVar15 = (undefined4 *)piVar28[0x16];
              puVar13 = (undefined1 *)puVar15[3];
              if (puVar13 < (undefined1 *)puVar15[2]) {
                puVar15[3] = puVar13 + 1;
                uVar29 = piVar28[0x26];
                uVar10 = *puVar13;
              }
              else {
                piVar21 = (int *)*puVar15;
                uVar10 = uVar25;
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x55;
                  uVar29 = piVar28[0x26];
                }
              }
              *(undefined1 *)(piVar28 + 0x27) = uVar10;
              if (1 < uVar29) {
                puVar15 = (undefined4 *)piVar28[0x16];
                puVar13 = (undefined1 *)puVar15[3];
                if (puVar13 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar13 + 1;
                  uVar10 = *puVar13;
                  uVar29 = piVar28[0x26];
                }
                else {
                  piVar21 = (int *)*puVar15;
                  if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                    uVar10 = 0;
                  }
                  else {
                    *piVar21 = 0x55;
                    uVar29 = piVar28[0x26];
                    uVar10 = 0;
                  }
                }
                *(undefined1 *)((int)piVar28 + 0x9d) = uVar10;
                if (2 < uVar29) {
                  puVar15 = (undefined4 *)piVar28[0x16];
                  puVar13 = (undefined1 *)puVar15[3];
                  if (puVar13 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar13 + 1;
                    uVar10 = *puVar13;
                    uVar29 = piVar28[0x26];
                  }
                  else {
                    piVar21 = (int *)*puVar15;
                    if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                      uVar10 = 0;
                    }
                    else {
                      *piVar21 = 0x55;
                      uVar29 = piVar28[0x26];
                      uVar10 = 0;
                    }
                  }
                  *(undefined1 *)((int)piVar28 + 0x9e) = uVar10;
                  if (3 < uVar29) {
                    puVar15 = (undefined4 *)piVar28[0x16];
                    puVar13 = (undefined1 *)puVar15[3];
                    if (puVar13 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar13 + 1;
                      uVar10 = *puVar13;
                      uVar29 = piVar28[0x26];
                    }
                    else {
                      piVar21 = (int *)*puVar15;
                      if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                        uVar10 = 0;
                      }
                      else {
                        *piVar21 = 0x55;
                        uVar29 = piVar28[0x26];
                        uVar10 = 0;
                      }
                    }
                    *(undefined1 *)((int)piVar28 + 0x9f) = uVar10;
                    if (4 < uVar29) {
                      puVar15 = (undefined4 *)piVar28[0x16];
                      puVar13 = (undefined1 *)puVar15[3];
                      if (puVar13 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar13 + 1;
                        uVar10 = *puVar13;
                        uVar29 = piVar28[0x26];
                      }
                      else {
                        piVar21 = (int *)*puVar15;
                        if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                          uVar10 = 0;
                        }
                        else {
                          *piVar21 = 0x55;
                          uVar29 = piVar28[0x26];
                          uVar10 = 0;
                        }
                      }
                      *(undefined1 *)(piVar28 + 0x28) = uVar10;
                      if (5 < uVar29) {
                        puVar15 = (undefined4 *)piVar28[0x16];
                        puVar13 = (undefined1 *)puVar15[3];
                        if (puVar13 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar13 + 1;
                          uVar10 = *puVar13;
                          uVar29 = piVar28[0x26];
                        }
                        else {
                          piVar21 = (int *)*puVar15;
                          if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                            uVar10 = 0;
                          }
                          else {
                            *piVar21 = 0x55;
                            uVar29 = piVar28[0x26];
                            uVar10 = 0;
                          }
                        }
                        *(undefined1 *)((int)piVar28 + 0xa1) = uVar10;
                        if (6 < uVar29) {
                          puVar15 = (undefined4 *)piVar28[0x16];
                          puVar13 = (undefined1 *)puVar15[3];
                          if (puVar13 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar13 + 1;
                            uVar10 = *puVar13;
                            uVar29 = piVar28[0x26];
                          }
                          else {
                            piVar21 = (int *)*puVar15;
                            if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                              uVar10 = 0;
                            }
                            else {
                              *piVar21 = 0x55;
                              uVar29 = piVar28[0x26];
                              uVar10 = 0;
                            }
                          }
                          *(undefined1 *)((int)piVar28 + 0xa2) = uVar10;
                          if (7 < uVar29) {
                            puVar15 = (undefined4 *)piVar28[0x16];
                            puVar13 = (undefined1 *)puVar15[3];
                            if (puVar13 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar13 + 1;
                              uVar10 = *puVar13;
                              uVar29 = piVar28[0x26];
                            }
                            else {
                              piVar21 = (int *)*puVar15;
                              if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                                uVar10 = 0;
                              }
                              else {
                                *piVar21 = 0x55;
                                uVar29 = piVar28[0x26];
                                uVar10 = 0;
                              }
                            }
                            *(undefined1 *)((int)piVar28 + 0xa3) = uVar10;
                            if (8 < uVar29) {
                              puVar15 = (undefined4 *)piVar28[0x16];
                              puVar13 = (undefined1 *)puVar15[3];
                              if (puVar13 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar13 + 1;
                                uVar10 = *puVar13;
                                uVar29 = piVar28[0x26];
                              }
                              else {
                                piVar21 = (int *)*puVar15;
                                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                                  uVar10 = 0;
                                }
                                else {
                                  *piVar21 = 0x55;
                                  uVar29 = piVar28[0x26];
                                  uVar10 = 0;
                                }
                              }
                              *(undefined1 *)(piVar28 + 0x29) = uVar10;
                              if (9 < uVar29) {
                                puVar15 = (undefined4 *)piVar28[0x16];
                                puVar13 = (undefined1 *)puVar15[3];
                                if (puVar13 < (undefined1 *)puVar15[2]) {
                                  puVar15[3] = puVar13 + 1;
                                  uVar10 = *puVar13;
                                  uVar29 = piVar28[0x26];
                                }
                                else {
                                  piVar21 = (int *)*puVar15;
                                  if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                                    uVar10 = 0;
                                  }
                                  else {
                                    *piVar21 = 0x55;
                                    uVar29 = piVar28[0x26];
                                    uVar10 = 0;
                                  }
                                }
                                *(undefined1 *)((int)piVar28 + 0xa5) = uVar10;
                                if (10 < uVar29) {
                                  puVar15 = (undefined4 *)piVar28[0x16];
                                  puVar13 = (undefined1 *)puVar15[3];
                                  if (puVar13 < (undefined1 *)puVar15[2]) {
                                    puVar15[3] = puVar13 + 1;
                                    uVar10 = *puVar13;
                                    uVar29 = piVar28[0x26];
                                  }
                                  else {
                                    piVar21 = (int *)*puVar15;
                                    if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                                      uVar10 = 0;
                                    }
                                    else {
                                      *piVar21 = 0x55;
                                      uVar29 = piVar28[0x26];
                                      uVar10 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)piVar28 + 0xa6) = uVar10;
                                  if (0xb < uVar29) {
                                    puVar15 = (undefined4 *)piVar28[0x16];
                                    puVar13 = (undefined1 *)puVar15[3];
                                    if (puVar13 < (undefined1 *)puVar15[2]) {
                                      puVar15[3] = puVar13 + 1;
                                      uVar25 = *puVar13;
                                    }
                                    else {
                                      piVar21 = (int *)*puVar15;
                                      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                        *piVar21 = 0x55;
                                      }
                                    }
                                    *(undefined1 *)((int)piVar28 + 0xa7) = uVar25;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto FUN_0c2e885e;
          }
          piVar21 = (int *)piVar28[0x23];
          if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto FUN_0c2e885e;
          *piVar21 = 0x12;
          iVar11 = unaff_r10[2];
        }
        else {
          func_0x0c596e18(piVar28 + 0x61,0,0xf1c);
          iVar11 = piVar28[0x17];
          piVar28[0x2a] = piVar28[10];
          piVar28[99] = (int)(piVar28 + 0xf7f);
          uVar10 = *(undefined1 *)(iVar11 + 0xb8);
          piVar28[0x65] = piVar28[0x10];
          piVar28[0x2c] = 0;
          piVar28[0x2d] = 0;
          piVar28[0x2e] = 0;
          piVar28[0x2f] = 0;
          piVar28[0x2b] = 0;
          piVar28[0x30] = 0;
          *(undefined1 *)((int)piVar28 + 0x191) = uVar10;
          piVar28[0x61] = iVar11;
          piVar28[0x62] = (int)(piVar28 + 3000);
          if (uVar18 < 0x61) {
            *(undefined2 *)(piVar28 + 0x2b) = 0x101;
            uVar29 = uVar18 + 7 >> 3;
            piVar28[0x2c] = uVar18;
            piVar28[0x2d] = uVar29;
            if (uVar18 != 0) {
              puVar15 = (undefined4 *)piVar28[0x16];
              puVar13 = (undefined1 *)puVar15[3];
              if (puVar13 < (undefined1 *)puVar15[2]) {
                puVar15[3] = puVar13 + 1;
                uVar10 = *puVar13;
              }
              else {
                piVar21 = (int *)*puVar15;
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x55;
                }
                uVar10 = 0;
              }
              *(undefined1 *)(piVar28 + 0x2e) = uVar10;
              if (uVar29 != 1) {
                puVar15 = (undefined4 *)piVar28[0x16];
                puVar13 = (undefined1 *)puVar15[3];
                if (puVar13 < (undefined1 *)puVar15[2]) {
                  puVar15[3] = puVar13 + 1;
                  uVar10 = *puVar13;
                }
                else {
                  piVar21 = (int *)*puVar15;
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x55;
                  }
                  uVar10 = 0;
                }
                *(undefined1 *)((int)piVar28 + 0xb9) = uVar10;
                if (uVar29 != 2) {
                  puVar15 = (undefined4 *)piVar28[0x16];
                  puVar13 = (undefined1 *)puVar15[3];
                  if (puVar13 < (undefined1 *)puVar15[2]) {
                    puVar15[3] = puVar13 + 1;
                    uVar10 = *puVar13;
                  }
                  else {
                    piVar21 = (int *)*puVar15;
                    if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                      *piVar21 = 0x55;
                    }
                    uVar10 = 0;
                  }
                  *(undefined1 *)((int)piVar28 + 0xba) = uVar10;
                  if (uVar29 != 3) {
                    puVar15 = (undefined4 *)piVar28[0x16];
                    puVar13 = (undefined1 *)puVar15[3];
                    if (puVar13 < (undefined1 *)puVar15[2]) {
                      puVar15[3] = puVar13 + 1;
                      uVar10 = *puVar13;
                    }
                    else {
                      piVar21 = (int *)*puVar15;
                      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                        *piVar21 = 0x55;
                      }
                      uVar10 = 0;
                    }
                    *(undefined1 *)((int)piVar28 + 0xbb) = uVar10;
                    if (uVar29 != 4) {
                      puVar15 = (undefined4 *)piVar28[0x16];
                      puVar13 = (undefined1 *)puVar15[3];
                      if (puVar13 < (undefined1 *)puVar15[2]) {
                        puVar15[3] = puVar13 + 1;
                        uVar10 = *puVar13;
                      }
                      else {
                        piVar21 = (int *)*puVar15;
                        if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                          *piVar21 = 0x55;
                        }
                        uVar10 = 0;
                      }
                      *(undefined1 *)(piVar28 + 0x2f) = uVar10;
                      if (uVar29 != 5) {
                        puVar15 = (undefined4 *)piVar28[0x16];
                        puVar13 = (undefined1 *)puVar15[3];
                        if (puVar13 < (undefined1 *)puVar15[2]) {
                          puVar15[3] = puVar13 + 1;
                          uVar10 = *puVar13;
                        }
                        else {
                          piVar21 = (int *)*puVar15;
                          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                            *piVar21 = 0x55;
                          }
                          uVar10 = 0;
                        }
                        *(undefined1 *)((int)piVar28 + 0xbd) = uVar10;
                        if (uVar29 != 6) {
                          puVar15 = (undefined4 *)piVar28[0x16];
                          puVar13 = (undefined1 *)puVar15[3];
                          if (puVar13 < (undefined1 *)puVar15[2]) {
                            puVar15[3] = puVar13 + 1;
                            uVar10 = *puVar13;
                          }
                          else {
                            piVar21 = (int *)*puVar15;
                            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                              *piVar21 = 0x55;
                            }
                            uVar10 = 0;
                          }
                          *(undefined1 *)((int)piVar28 + 0xbe) = uVar10;
                          if (uVar29 != 7) {
                            puVar15 = (undefined4 *)piVar28[0x16];
                            puVar13 = (undefined1 *)puVar15[3];
                            if (puVar13 < (undefined1 *)puVar15[2]) {
                              puVar15[3] = puVar13 + 1;
                              uVar10 = *puVar13;
                            }
                            else {
                              piVar21 = (int *)*puVar15;
                              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                *piVar21 = 0x55;
                              }
                              uVar10 = 0;
                            }
                            *(undefined1 *)((int)piVar28 + 0xbf) = uVar10;
                            if (uVar29 != 8) {
                              puVar15 = (undefined4 *)piVar28[0x16];
                              puVar13 = (undefined1 *)puVar15[3];
                              if (puVar13 < (undefined1 *)puVar15[2]) {
                                puVar15[3] = puVar13 + 1;
                                uVar10 = *puVar13;
                              }
                              else {
                                piVar21 = (int *)*puVar15;
                                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                  *piVar21 = 0x55;
                                }
                                uVar10 = 0;
                              }
                              *(undefined1 *)(piVar28 + 0x30) = uVar10;
                              if (uVar29 != 9) {
                                puVar15 = (undefined4 *)piVar28[0x16];
                                puVar13 = (undefined1 *)puVar15[3];
                                if (puVar13 < (undefined1 *)puVar15[2]) {
                                  puVar15[3] = puVar13 + 1;
                                  uVar10 = *puVar13;
                                }
                                else {
                                  piVar21 = (int *)*puVar15;
                                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                    *piVar21 = 0x55;
                                  }
                                  uVar10 = 0;
                                }
                                *(undefined1 *)((int)piVar28 + 0xc1) = uVar10;
                                if (uVar29 != 10) {
                                  puVar15 = (undefined4 *)piVar28[0x16];
                                  puVar13 = (undefined1 *)puVar15[3];
                                  if (puVar13 < (undefined1 *)puVar15[2]) {
                                    puVar15[3] = puVar13 + 1;
                                    uVar10 = *puVar13;
                                  }
                                  else {
                                    piVar21 = (int *)*puVar15;
                                    if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                      *piVar21 = 0x55;
                                    }
                                    uVar10 = 0;
                                  }
                                  *(undefined1 *)((int)piVar28 + 0xc2) = uVar10;
                                  if (uVar29 == 0xc) {
                                    puVar15 = (undefined4 *)piVar28[0x16];
                                    puVar13 = (undefined1 *)puVar15[3];
                                    if (puVar13 < (undefined1 *)puVar15[2]) {
                                      puVar15[3] = puVar13 + 1;
                                      uVar25 = *puVar13;
                                    }
                                    else {
                                      piVar21 = (int *)*puVar15;
                                      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                                        *piVar21 = 0x55;
                                      }
                                    }
                                    *(undefined1 *)((int)piVar28 + 0xc3) = uVar25;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (*(int *)(iVar11 + 4) == 0) {
            *(undefined4 *)(iVar11 + 4) = 0x12;
          }
          param_1 = 0;
          param_3 = 0;
          FUN_0c2e4320(piVar28 + 0x61,piVar28 + 0x31,piVar28[6],piVar28 + 0x2a);
          iVar11 = unaff_r10[2];
        }
        goto LAB_0c2e8862;
      case 0x15:
        piVar21 = (int *)unaff_r10[2];
        if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar21)) &&
           (*(char *)((int)piVar28 + 99) == '\0')) {
          if ((int *)unaff_r10[3] == piVar21) {
            piVar21 = (int *)unaff_r10[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar21;
            if ((char)piVar21[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar21[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)piVar28[0xfb7] = iVar11 + piVar28[2];
        }
        cVar24 = *(char *)(piVar28[0x13] + 0x224);
        *(undefined1 *)((int)piVar28 + 99) = 1;
        if (cVar24 != '\0') goto LAB_0c2e9c40;
        iVar11 = unaff_r10[2];
        iVar9 = unaff_r10[3];
        if (iVar9 == iVar11) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
            iVar11 = unaff_r10[2];
            iVar22 = unaff_r10[3];
            iVar31 = 0;
            goto LAB_0c2e9206;
          }
          iVar31 = piVar28[0xfb6];
LAB_0c2ead24:
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
          }
          iVar11 = 0;
        }
        else {
          iVar22 = iVar9 + -8;
          unaff_r10[3] = iVar22;
          if (*(char *)(iVar9 + -4) == '\x01') {
            iVar31 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar31 = *(int *)(iVar9 + -8);
            if (*(char *)(iVar9 + -4) == '\x02') {
              iVar31 = iVar31 << 0x10;
            }
          }
LAB_0c2e9206:
          iVar31 = iVar31 + piVar28[0xfb6];
          piVar28[0xfb6] = iVar31;
          if (iVar22 == iVar11) {
            piVar21 = (int *)unaff_r10[1];
            goto LAB_0c2ead24;
          }
          unaff_r10[3] = iVar22 + -8;
          if (*(char *)(iVar22 + -4) == '\x01') {
            iVar11 = *(int *)(iVar22 + -8) + 0x2000 + (*(int *)(iVar22 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar11 = *(int *)(iVar22 + -8);
            if (*(char *)(iVar22 + -4) == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
        }
        iVar9 = piVar28[0xfb5];
        piVar28[0xfb5] = iVar11 + iVar9;
        if (*(int *)(piVar28[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
        FUN_0c2e7434(piVar28 + 0x428,iVar11 + iVar9,iVar31,0,param_1,param_3,iVar35,uVar36,iVar3,
                     uVar27,iVar8,uVar37,param_4);
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 0x16:
        piVar21 = (int *)unaff_r10[2];
        if ((8 < (uint)((int)unaff_r10[3] - (int)piVar21)) && (*(char *)((int)piVar28 + 99) == '\0')
           ) {
          if ((int *)unaff_r10[3] == piVar21) {
            piVar21 = (int *)unaff_r10[1];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x82;
            }
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar21;
            if ((char)piVar21[1] == '\x01') {
              iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
            }
            else if ((char)piVar21[1] == '\x02') {
              iVar11 = iVar11 << 0x10;
            }
          }
          *(int *)piVar28[0xfb7] = iVar11 + piVar28[2];
        }
        cVar24 = *(char *)(piVar28[0x13] + 0x224);
        *(undefined1 *)((int)piVar28 + 99) = 1;
        if (cVar24 != '\0') {
LAB_0c2e9c40:
          iVar35 = *(int *)(piVar28[0x17] + 4);
LAB_0c2e8954:
          if (iVar35 == 0) {
LAB_0c2e895a:
            *(uint *)(piVar28[0x17] + 4) = uVar6;
          }
LAB_0c2e87a8:
          piVar28[0xf82] = 0;
          piVar28[0xf84] = 0;
          piVar28[0xf85] = 0;
          FUN_0c2de558(piVar28[0xf7f],piVar28[0xf86]);
          piVar28[0xf86] = 0;
          piVar28[0x3e] = 0;
          piVar28[0x3f] = 0;
          piVar28[0x3c] = 0;
          FUN_0c2de558(piVar28[0x39],piVar28[0x40]);
          piVar28[0x36] = 0;
          piVar28[0x37] = 0;
          piVar28[0x40] = 0;
          piVar28[0x34] = 0;
          FUN_0c2de558(piVar28[0x31],piVar28[0x38]);
          piVar28[0x38] = 0;
          FUN_0c2de558(piVar28[0x14],piVar28[9]);
          if (unaff_r10 != (undefined4 *)0x0) {
            uVar36 = *unaff_r10;
            FUN_0c2de558(uVar36,unaff_r10[2]);
            unaff_r10[2] = 0;
            FUN_0c2de558(uVar36);
          }
          return;
        }
        iVar11 = unaff_r10[3];
        if (iVar11 == unaff_r10[2]) {
          piVar21 = (int *)unaff_r10[1];
          if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
            *piVar21 = 0xa1;
          }
          iVar9 = 0;
        }
        else {
          unaff_r10[3] = iVar11 + -8;
          if (*(char *)(iVar11 + -4) == '\x01') {
            iVar9 = *(int *)(iVar11 + -8) + 0x2000 + (*(int *)(iVar11 + -8) >> 0x1f) >> 0xe;
          }
          else {
            iVar9 = *(int *)(iVar11 + -8);
            if (*(char *)(iVar11 + -4) == '\x02') {
              iVar9 = iVar9 << 0x10;
            }
          }
        }
        iVar11 = piVar28[0xfb5];
        piVar28[0xfb5] = iVar9 + iVar11;
        if (*(int *)(piVar28[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
        FUN_0c2e7434(piVar28 + 0x428,iVar9 + iVar11,piVar28[0xfb6],piVar28 + 0xfb6,param_1,param_3,
                     iVar35,uVar36,iVar3,uVar27,iVar8,uVar37,param_4);
        iVar11 = unaff_r10[2];
        goto LAB_0c2e8862;
      case 0x19:
        iVar11 = unaff_r10[2];
        uVar18 = unaff_r10[3] - iVar11;
        uVar6 = 0;
        uVar29 = (int)uVar18 >> 3;
        if (0x30 < uVar18) {
          iVar31 = piVar28[0xfb5];
          iVar9 = piVar28[0xfb6];
          while( true ) {
            uVar18 = (int)uVar18 >> 3;
            if (uVar6 < uVar18) {
              cVar24 = *(char *)(iVar11 + uVar6 * 8 + 4);
              iVar22 = *(int *)(iVar11 + uVar6 * 8);
              if (cVar24 == '\x01') {
                iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar22 = iVar22 << 0x10;
              }
            }
            else {
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                iVar22 = 0;
              }
              else {
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar18 = unaff_r10[3] - iVar11 >> 3;
                iVar22 = 0;
              }
            }
            iVar31 = iVar31 + iVar22;
            uVar17 = uVar6 + 1;
            piVar28[0xfb5] = iVar31;
            if (uVar17 < uVar18) {
              iVar22 = *(int *)(iVar11 + uVar17 * 8);
              cVar24 = *(char *)(iVar11 + uVar17 * 8 + 4);
              if (cVar24 == '\x01') {
                iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar22 = iVar22 << 0x10;
              }
            }
            else {
              piVar21 = (int *)unaff_r10[1];
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
              iVar22 = 0;
            }
            iVar9 = iVar9 + iVar22;
            piVar28[0xfb6] = iVar9;
            FUN_0c2e70c4(piVar28 + 0x428,iVar31,iVar9);
            uVar18 = uVar6 + 8;
            uVar6 = uVar6 + 2;
            if (uVar29 <= uVar18) break;
            iVar11 = unaff_r10[2];
            uVar18 = unaff_r10[3] - iVar11;
          }
          iVar11 = unaff_r10[2];
        }
        if (uVar6 < uVar29) {
          uVar18 = piVar28[0xfb5];
          uVar6 = uVar6 + 5;
          piVar28[0xf] = uVar29;
          iVar9 = piVar28[0xfb6];
          do {
            uVar29 = unaff_r10[3] - iVar11 >> 3;
            if (uVar29 <= uVar6 - 5) {
              piVar21 = (int *)unaff_r10[1];
              if (piVar21 == (int *)0x0) {
                iVar35 = 0;
                goto LAB_0c2ea054;
              }
              if (*piVar21 == 0) {
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar29 = unaff_r10[3] - iVar11 >> 3;
                if (uVar6 - 4 < uVar29) goto LAB_0c2ea060;
                goto LAB_0c2ea184;
              }
              if (uVar6 - 4 < uVar29) goto LAB_0c2ea060;
LAB_0c2ea2c0:
              uVar17 = uVar18;
              if (uVar6 - 3 < uVar29) goto LAB_0c2ea086;
LAB_0c2ea2ca:
              uVar17 = uVar18;
              if (uVar29 <= uVar6 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
              iVar35 = uVar6 * 8 + -0x10;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                iVar35 = iVar9 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                iVar35 = iVar9 + iVar35 * 0x10000;
              }
              else {
                iVar35 = iVar9 + iVar35;
              }
              if (uVar29 <= uVar6 - 1) goto LAB_0c2ea1fc;
              goto LAB_0c2ea0cc;
            }
            iVar35 = uVar6 * 8 + -0x28;
            cVar24 = *(char *)(iVar11 + iVar35 + 4);
            iVar35 = *(int *)(iVar11 + iVar35);
            if (cVar24 == '\x01') {
              iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
            }
            else if (cVar24 == '\x02') {
              iVar35 = iVar35 << 0x10;
            }
LAB_0c2ea054:
            uVar18 = iVar35 + uVar18;
            if (uVar6 - 4 < uVar29) {
LAB_0c2ea060:
              iVar35 = uVar6 * 8 + -0x20;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar35 = iVar35 << 0x10;
              }
              iVar9 = iVar35 + iVar9;
              uVar17 = uVar18;
              if (uVar6 - 3 < uVar29) goto LAB_0c2ea086;
LAB_0c2ea1b0:
              piVar21 = (int *)unaff_r10[1];
              uVar17 = uVar18;
              if (piVar21 == (int *)0x0) goto LAB_0c2ea0a0;
              if (*piVar21 != 0) goto LAB_0c2ea2ca;
              *piVar21 = 0x82;
              iVar11 = unaff_r10[2];
              uVar29 = unaff_r10[3] - iVar11 >> 3;
              if (uVar6 - 2 < uVar29) goto LAB_0c2ea0a8;
            }
            else {
LAB_0c2ea184:
              piVar21 = (int *)unaff_r10[1];
              uVar17 = uVar18;
              if (piVar21 == (int *)0x0) {
                if (uVar29 <= uVar6 - 3) goto LAB_0c2ea0a0;
              }
              else {
                if (*piVar21 != 0) goto LAB_0c2ea2c0;
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar29 = unaff_r10[3] - iVar11 >> 3;
                if (uVar29 <= uVar6 - 3) goto LAB_0c2ea1b0;
              }
LAB_0c2ea086:
              iVar35 = uVar6 * 8 + -0x18;
              cVar24 = *(char *)(iVar11 + iVar35 + 4);
              iVar35 = *(int *)(iVar11 + iVar35);
              if (cVar24 == '\x01') {
                uVar18 = uVar17 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
              }
              else if (cVar24 == '\x02') {
                uVar18 = uVar17 + iVar35 * 0x10000;
              }
              else {
                uVar18 = uVar17 + iVar35;
              }
LAB_0c2ea0a0:
              if (uVar6 - 2 < uVar29) goto LAB_0c2ea0a8;
            }
            piVar21 = (int *)unaff_r10[1];
            iVar35 = iVar9;
            if (piVar21 == (int *)0x0) {
              uVar23 = uVar18;
              iVar31 = iVar9;
              if (uVar6 - 1 < uVar29) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
              iVar9 = iVar35;
              uVar18 = uVar23;
              param_1 = iVar9;
              if (uVar6 < uVar29) goto LAB_0c2ea0ec;
            }
            else {
              if (*piVar21 == 0) {
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar29 = unaff_r10[3] - iVar11 >> 3;
                if (uVar6 - 1 < uVar29) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
                piVar21 = (int *)unaff_r10[1];
                uVar23 = uVar18;
                iVar31 = iVar9;
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto joined_r0x0c2ea4ec;
                *piVar21 = 0x82;
                iVar11 = unaff_r10[2];
                uVar29 = unaff_r10[3] - iVar11 >> 3;
                iVar9 = iVar35;
              }
              else {
LAB_0c2ea2d4:
                iVar35 = iVar9;
                uVar23 = uVar18;
                iVar31 = iVar9;
                if (uVar29 <= uVar6 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
                iVar31 = uVar6 * 8 + -8;
                cVar24 = *(char *)(iVar11 + iVar31 + 4);
                iVar22 = *(int *)(iVar11 + iVar31);
                uVar23 = uVar18;
                iVar31 = iVar9;
                iVar9 = iVar35;
                if (cVar24 == '\x01') {
                  uVar18 = uVar18 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  uVar18 = uVar18 + iVar22 * 0x10000;
                }
                else {
                  uVar18 = iVar22 + uVar18;
                }
              }
              param_1 = iVar9;
              if (uVar6 < uVar29) {
LAB_0c2ea0ec:
                cVar24 = *(char *)(iVar11 + uVar6 * 8 + 4);
                iVar9 = *(int *)(iVar11 + uVar6 * 8);
                if (cVar24 == '\x01') {
                  iVar9 = param_1 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  iVar9 = param_1 + iVar9 * 0x10000;
                }
                else {
                  iVar9 = iVar9 + param_1;
                }
              }
              else {
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
              }
            }
            param_3 = uVar18;
            iVar35 = iVar9;
            FUN_0c2e74e8(piVar28 + 0x428,uVar17,iVar31,uVar23,param_1,uVar18,iVar9);
            piVar28[0xfb5] = uVar18;
            piVar28[0xfb6] = iVar9;
            uVar29 = uVar6 + 1;
            iVar11 = unaff_r10[2];
            uVar6 = uVar6 + 6;
          } while (uVar29 < (uint)piVar28[0xf]);
        }
        goto LAB_0c2e9c4c;
      case 0x1a:
        iVar9 = unaff_r10[2];
        iVar11 = unaff_r10[3] - iVar9;
        uVar18 = iVar11 >> 3 & 0xfffffffd;
        uVar29 = iVar11 >> 3 & 2;
        if (uVar29 < uVar18) {
          uVar6 = piVar28[0xfb5];
          iVar31 = piVar28[0xfb6];
          do {
            uVar17 = iVar11 >> 3;
            uVar23 = uVar6;
            if ((int)((uVar18 - uVar29) * -0x80000000) < 0) {
              if (uVar29 < uVar17) {
                cVar24 = *(char *)(iVar9 + uVar29 * 8 + 4);
                iVar35 = *(int *)(iVar9 + uVar29 * 8);
                if (cVar24 == '\x01') {
                  iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar35 = iVar35 << 0x10;
                }
              }
              else {
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                  iVar35 = 0;
                }
                else {
                  *piVar21 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar17 = unaff_r10[3] - iVar9 >> 3;
                  iVar35 = 0;
                }
              }
              uVar23 = uVar6 + iVar35;
              uVar29 = uVar29 + 1;
            }
            uVar30 = uVar29 + 1;
            uVar6 = uVar23;
            if (uVar29 < uVar17) {
              cVar24 = *(char *)(iVar9 + uVar29 * 8 + 4);
              iVar35 = *(int *)(iVar9 + uVar29 * 8);
              if (cVar24 == '\x01') {
                iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar35 = iVar35 << 0x10;
              }
LAB_0c2e9aba:
              iVar31 = iVar31 + iVar35;
              if (uVar30 < uVar17) {
LAB_0c2e9ac4:
                cVar24 = *(char *)(iVar9 + uVar30 * 8 + 4);
                iVar35 = *(int *)(iVar9 + uVar30 * 8);
                if (cVar24 == '\x01') {
                  uVar6 = uVar23 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  uVar6 = uVar23 + iVar35 * 0x10000;
                }
                else {
                  uVar6 = iVar35 + uVar23;
                }
                iVar11 = iVar31;
                if (uVar29 + 2 < uVar17) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
                piVar21 = (int *)unaff_r10[1];
                iVar31 = iVar11;
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2e9d1a;
                *piVar21 = 0x82;
                iVar9 = unaff_r10[2];
                if (uVar29 + 3 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e9b0a;
              }
              else {
LAB_0c2e9ba0:
                piVar21 = (int *)unaff_r10[1];
                iVar11 = iVar31;
                if (piVar21 == (int *)0x0) {
                  if (uVar17 <= uVar29 + 2) goto LAB_0c2e9d1a;
                }
                else {
                  if (*piVar21 != 0) goto LAB_0c2e9d10;
                  *piVar21 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar17 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar17 <= uVar29 + 2) goto LAB_0c2e9bc4;
                }
LAB_0c2e9ae4:
                cVar24 = *(char *)(iVar9 + (uVar29 + 2) * 8 + 4);
                iVar31 = *(int *)(iVar9 + (uVar29 + 2) * 8);
                if (cVar24 == '\x01') {
                  iVar31 = iVar11 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  iVar31 = iVar11 + iVar31 * 0x10000;
                }
                else {
                  iVar31 = iVar11 + iVar31;
                }
                if (uVar29 + 3 < uVar17) {
LAB_0c2e9b0a:
                  iVar35 = *(int *)(iVar9 + (uVar29 + 3) * 8);
                  cVar24 = *(char *)(iVar9 + (uVar29 + 3) * 8 + 4);
                  param_1 = iVar31;
                  if (cVar24 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
                  iVar31 = param_1 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  goto LAB_0c2e9b24;
                }
              }
              piVar21 = (int *)unaff_r10[1];
              param_1 = iVar31;
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
            }
            else {
              piVar21 = (int *)unaff_r10[1];
              if (piVar21 == (int *)0x0) {
                iVar35 = 0;
                goto LAB_0c2e9aba;
              }
              if (*piVar21 == 0) {
                *piVar21 = 0x82;
                iVar9 = unaff_r10[2];
                uVar17 = unaff_r10[3] - iVar9 >> 3;
                if (uVar30 < uVar17) goto LAB_0c2e9ac4;
                goto LAB_0c2e9ba0;
              }
              if (uVar30 < uVar17) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
              iVar11 = iVar31;
              if (uVar29 + 2 < uVar17) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
              uVar30 = uVar29 + 3;
              iVar11 = iVar31;
              param_1 = iVar31;
              if (uVar30 < uVar17) {
                iVar35 = *(int *)(iVar9 + uVar30 * 8);
                cVar24 = *(char *)(iVar9 + uVar30 * 8 + 4);
                if (cVar24 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
                if (cVar24 == '\x02') {
                  iVar31 = param_1 + iVar35 * 0x10000;
                }
                else {
                  iVar31 = iVar35 + param_1;
                }
              }
            }
LAB_0c2e9b24:
            param_3 = uVar6;
            iVar35 = iVar31;
            FUN_0c2e74e8(piVar28 + 0x428,uVar23,iVar11,uVar6,param_1,uVar6,iVar31);
            piVar28[0xfb5] = uVar6;
            uVar29 = uVar29 + 4;
            piVar28[0xfb6] = iVar31;
            if (uVar18 <= uVar29) goto LAB_0c2e9ff0;
            iVar9 = unaff_r10[2];
            iVar11 = unaff_r10[3] - iVar9;
          } while( true );
        }
        goto LAB_0c2e9ff4;
      case 0x1b:
        iVar9 = unaff_r10[2];
        iVar11 = unaff_r10[3] - iVar9;
        uVar18 = iVar11 >> 3 & 0xfffffffd;
        uVar29 = iVar11 >> 3 & 2;
        if (uVar29 < uVar18) {
          iVar31 = piVar28[0xfb6];
          uVar6 = piVar28[0xfb5];
          do {
            uVar17 = iVar11 >> 3;
            iVar11 = iVar31;
            if ((int)((uVar18 - uVar29) * -0x80000000) < 0) {
              if (uVar29 < uVar17) {
                cVar24 = *(char *)(iVar9 + uVar29 * 8 + 4);
                iVar11 = *(int *)(iVar9 + uVar29 * 8);
                if (cVar24 == '\x01') {
                  iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar11 = iVar11 << 0x10;
                }
              }
              else {
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
                  iVar11 = 0;
                }
                else {
                  *piVar21 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar17 = unaff_r10[3] - iVar9 >> 3;
                  iVar11 = 0;
                }
              }
              iVar11 = iVar31 + iVar11;
              uVar29 = uVar29 + 1;
            }
            uVar23 = uVar29 + 1;
            iVar31 = iVar11;
            if (uVar29 < uVar17) {
              cVar24 = *(char *)(iVar9 + uVar29 * 8 + 4);
              iVar35 = *(int *)(iVar9 + uVar29 * 8);
              if (cVar24 == '\x01') {
                iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
              }
              else if (cVar24 == '\x02') {
                iVar35 = iVar35 << 0x10;
              }
LAB_0c2e97c4:
              uVar6 = iVar35 + uVar6;
              piVar28[0xf] = uVar6;
              if (uVar23 < uVar17) {
LAB_0c2e97cc:
                cVar24 = *(char *)(iVar9 + uVar23 * 8 + 4);
                iVar35 = *(int *)(iVar9 + uVar23 * 8);
                if (cVar24 == '\x01') {
                  uVar6 = uVar6 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  uVar6 = uVar6 + iVar35 * 0x10000;
                }
                else {
                  uVar6 = uVar6 + iVar35;
                }
                if (uVar29 + 2 < uVar17) goto LAB_0c2e97f4;
LAB_0c2e98da:
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2e9cde;
                *piVar21 = 0x82;
                iVar9 = unaff_r10[2];
                if (uVar29 + 3 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e981c;
              }
              else {
LAB_0c2e98b0:
                piVar21 = (int *)unaff_r10[1];
                if (piVar21 == (int *)0x0) {
                  if (uVar17 <= uVar29 + 2) goto LAB_0c2e9cde;
                }
                else {
                  if (*piVar21 != 0) goto LAB_0c2e9cd4;
                  *piVar21 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar17 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar17 <= uVar29 + 2) goto LAB_0c2e98da;
                }
LAB_0c2e97f4:
                cVar24 = *(char *)(iVar9 + (uVar29 + 2) * 8 + 4);
                iVar31 = *(int *)(iVar9 + (uVar29 + 2) * 8);
                if (cVar24 == '\x01') {
                  iVar31 = iVar11 + (iVar31 + 0x2000 + (iVar31 >> 0x1f) >> 0xe);
                }
                else if (cVar24 == '\x02') {
                  iVar31 = iVar11 + iVar31 * 0x10000;
                }
                else {
                  iVar31 = iVar31 + iVar11;
                }
                if (uVar29 + 3 < uVar17) {
LAB_0c2e981c:
                  cVar24 = *(char *)(iVar9 + (uVar29 + 3) * 8 + 4);
                  iVar35 = *(int *)(iVar9 + (uVar29 + 3) * 8);
                  if (cVar24 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
                  uVar23 = uVar6 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  goto LAB_0c2e9836;
                }
              }
              piVar21 = (int *)unaff_r10[1];
              uVar23 = uVar6;
              if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                *piVar21 = 0x82;
              }
            }
            else {
              piVar21 = (int *)unaff_r10[1];
              if (piVar21 == (int *)0x0) {
                iVar35 = 0;
                goto LAB_0c2e97c4;
              }
              if (*piVar21 == 0) {
                *piVar21 = 0x82;
                iVar9 = unaff_r10[2];
                uVar17 = unaff_r10[3] - iVar9 >> 3;
                piVar28[0xf] = uVar6;
                if (uVar23 < uVar17) goto LAB_0c2e97cc;
                goto LAB_0c2e98b0;
              }
              piVar28[0xf] = uVar6;
              if (uVar23 < uVar17) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
              if (uVar29 + 2 < uVar17) goto LAB_0c2e97f4;
LAB_0c2e9cde:
              uVar30 = uVar29 + 3;
              uVar23 = uVar6;
              if (uVar30 < uVar17) {
                cVar24 = *(char *)(iVar9 + uVar30 * 8 + 4);
                iVar35 = *(int *)(iVar9 + uVar30 * 8);
                if (cVar24 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
                if (cVar24 == '\x02') {
                  uVar23 = uVar6 + iVar35 * 0x10000;
                }
                else {
                  uVar23 = iVar35 + uVar6;
                }
              }
            }
LAB_0c2e9836:
            param_1 = iVar31;
            param_3 = uVar23;
            iVar35 = iVar31;
            FUN_0c2e74e8(piVar28 + 0x428,piVar28[0xf],iVar11,uVar6,iVar31,uVar23,iVar31);
            piVar28[0xfb5] = uVar23;
            uVar29 = uVar29 + 4;
            piVar28[0xfb6] = iVar31;
            if (uVar18 <= uVar29) goto LAB_0c2ea2a4;
            iVar9 = unaff_r10[2];
            iVar11 = unaff_r10[3] - iVar9;
            uVar6 = uVar23;
          } while( true );
        }
        goto LAB_0c2ea2a8;
      case 0x1c:
        puVar15 = (undefined4 *)piVar28[0x16];
        pbVar19 = (byte *)puVar15[3];
        if (pbVar19 < pbVar12) {
          puVar15[3] = pbVar19 + 1;
          uVar6 = (int)(char)*pbVar19 << 8;
          pbVar19 = pbVar19 + 1;
LAB_0c2e9734:
          if (pbVar19 < (byte *)puVar15[2]) {
LAB_0c2ea5d4:
            *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
            uVar6 = *pbVar19 | uVar6;
          }
          else {
            piVar21 = *(int **)piVar28[0x16];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x55;
            }
          }
        }
        else {
          piVar21 = (int *)*puVar15;
          if (piVar21 == (int *)0x0) {
            if (pbVar19 < (byte *)puVar15[2]) {
              uVar6 = 0;
              goto LAB_0c2ea5d4;
            }
          }
          else {
            if (*piVar21 == 0) {
              *piVar21 = 0x55;
              pbVar19 = (byte *)puVar15[3];
              uVar6 = 0;
              goto LAB_0c2e9734;
            }
            if (pbVar19 < (byte *)puVar15[2]) {
              uVar6 = 0;
              goto LAB_0c2ea5d4;
            }
          }
        }
        if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(uint *)unaff_r10[3] = uVar6;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
          unaff_r10[3] = unaff_r10[3] + 8;
          goto LAB_0c2e9776;
        }
        goto LAB_0c2eab92;
      case 0x1e:
      case 0x1f:
        iVar11 = unaff_r10[2];
        iVar9 = unaff_r10[3] - iVar11;
        uVar6 = iVar9 >> 3 & 0xfffffffd;
        uVar18 = iVar9 >> 3 & 2;
        if (uVar18 < uVar6) {
          uVar17 = piVar28[0xfb5];
          piVar28[0xb] = uVar6;
          piVar28[0xc] = (uint)(uVar29 == 0x1f);
          iVar31 = piVar28[0xfb6];
          do {
            uVar6 = iVar9 >> 3;
            piVar28[0xf] = uVar17;
            uVar29 = uVar18 + 1;
            if (piVar28[0xc] == 0) {
              if (uVar18 < uVar6) {
                cVar24 = *(char *)(iVar11 + uVar18 * 8 + 4);
                iVar35 = *(int *)(iVar11 + uVar18 * 8);
                if (cVar24 == '\x01') {
                  iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar35 = iVar35 << 0x10;
                }
LAB_0c2e8ad0:
                iVar31 = iVar31 + iVar35;
                if (uVar29 < uVar6) {
                  cVar24 = *(char *)(iVar11 + uVar29 * 8 + 4);
                  iVar35 = *(int *)(iVar11 + uVar29 * 8);
                  if (cVar24 == '\x01') {
                    iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
                  }
                  else if (cVar24 == '\x02') {
                    iVar35 = iVar35 << 0x10;
                  }
                }
                else {
                  piVar21 = (int *)unaff_r10[1];
                  if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2ea34e;
                  *piVar21 = 0x82;
                  iVar11 = unaff_r10[2];
                  uVar6 = unaff_r10[3] - iVar11 >> 3;
                  iVar35 = 0;
                }
                uVar30 = uVar18 + 2;
                uVar23 = uVar17 + iVar35;
                piVar28[0xf] = uVar23;
                if (uVar30 < uVar6) {
                  cVar24 = *(char *)(iVar11 + uVar30 * 8 + 4);
                  iVar35 = *(int *)(iVar11 + uVar30 * 8);
                  if (cVar24 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
                  param_1 = iVar31 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                }
                else {
                  piVar21 = (int *)unaff_r10[1];
                  uVar30 = uVar23;
                  if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) goto LAB_0c2ea37e;
                  *piVar21 = 0x82;
                  iVar11 = unaff_r10[2];
                  uVar6 = unaff_r10[3] - iVar11 >> 3;
                  param_1 = iVar31;
                }
LAB_0c2e8b1c:
                if (uVar6 <= uVar18 + 3) {
                  piVar21 = (int *)unaff_r10[1];
                  uVar30 = piVar28[0xf];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x82;
                  }
                  goto LAB_0c2e8b40;
                }
LAB_0c2e8b24:
                cVar24 = *(char *)(iVar11 + (uVar18 + 3) * 8 + 4);
                iVar35 = *(int *)(iVar11 + (uVar18 + 3) * 8);
                if (cVar24 == '\x01') {
                  uVar30 = piVar28[0xf] + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  goto LAB_0c2e8b40;
                }
                if (cVar24 == '\x02') {
                  uVar30 = piVar28[0xf] + iVar35 * 0x10000;
                  goto LAB_0c2e8b40;
                }
                iVar11 = piVar28[0xb] - uVar18;
                uVar30 = piVar28[0xf] + iVar35;
              }
              else {
                piVar21 = (int *)unaff_r10[1];
                iVar35 = 0;
                if (piVar21 == (int *)0x0) goto LAB_0c2e8ad0;
                if (*piVar21 == 0) {
                  *piVar21 = 0x82;
                  iVar11 = unaff_r10[2];
                  uVar6 = unaff_r10[3] - iVar11 >> 3;
                  goto LAB_0c2e8ad0;
                }
LAB_0c2ea34e:
                uVar23 = uVar18 + 2;
                uVar30 = uVar17;
                if (uVar23 < uVar6) {
                  cVar24 = *(char *)(iVar11 + uVar23 * 8 + 4);
                  iVar35 = *(int *)(iVar11 + uVar23 * 8);
                  uVar23 = uVar17;
                  if (cVar24 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
                  if (cVar24 == '\x02') {
                    param_1 = iVar31 + iVar35 * 0x10000;
                  }
                  else {
                    param_1 = iVar35 + iVar31;
                  }
                  goto LAB_0c2e8b1c;
                }
LAB_0c2ea37e:
                uVar23 = uVar30;
                param_1 = iVar31;
                if (uVar18 + 3 < uVar6) goto LAB_0c2e8b24;
LAB_0c2e8b40:
                iVar11 = piVar28[0xb] - uVar18;
              }
              uVar6 = uVar17;
              uVar17 = uVar30;
              iVar22 = param_1;
              if (iVar11 == 5) {
                iVar35 = unaff_r10[2];
                uVar18 = uVar18 + 4;
                if (uVar18 < (uint)(unaff_r10[3] - iVar35 >> 3)) {
                  cVar24 = *(char *)(iVar35 + uVar18 * 8 + 4);
                  iVar35 = *(int *)(iVar35 + uVar18 * 8);
                  if (cVar24 == '\x01') {
                    iVar22 = param_1 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  }
                  else if (cVar24 == '\x02') {
                    iVar22 = param_1 + iVar35 * 0x10000;
                  }
                  else {
                    iVar22 = iVar35 + param_1;
                  }
                }
                else {
                  piVar21 = (int *)unaff_r10[1];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x82;
                  }
                }
                piVar28[0xc] = 1;
              }
              else {
                piVar28[0xc] = 1;
                uVar29 = uVar18;
              }
            }
            else {
              iVar22 = iVar31;
              param_1 = iVar31;
              if (uVar18 < uVar6) {
                cVar24 = *(char *)(iVar11 + uVar18 * 8 + 4);
                iVar35 = *(int *)(iVar11 + uVar18 * 8);
                if (cVar24 == '\x01') {
                  iVar35 = iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar35 = iVar35 << 0x10;
                }
LAB_0c2e89e6:
                uVar17 = uVar17 + iVar35;
                piVar28[0xf] = uVar17;
                if (uVar29 < uVar6) {
                  cVar24 = *(char *)(iVar11 + uVar29 * 8 + 4);
                  iVar35 = *(int *)(iVar11 + uVar29 * 8);
                  if (cVar24 == '\x01') {
                    uVar23 = uVar17 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                    piVar28[0xf] = uVar23;
                  }
                  else if (cVar24 == '\x02') {
                    uVar23 = uVar17 + iVar35 * 0x10000;
                    piVar28[0xf] = uVar23;
                  }
                  else {
                    piVar28[0xf] = iVar35 + uVar17;
                    uVar23 = iVar35 + uVar17;
                  }
LAB_0c2e8a0e:
                  if (uVar18 + 2 < uVar6) goto LAB_0c2e8a18;
                  piVar21 = (int *)unaff_r10[1];
                  if (piVar21 != (int *)0x0) {
                    if (*piVar21 != 0) goto LAB_0c2ea5f8;
                    *piVar21 = 0x82;
                    iVar11 = unaff_r10[2];
                    uVar6 = unaff_r10[3] - iVar11 >> 3;
                    iVar22 = 0;
                    goto LAB_0c2e8a30;
                  }
                }
                else {
                  piVar21 = (int *)unaff_r10[1];
                  uVar23 = uVar17;
                  if (piVar21 != (int *)0x0) {
                    if (*piVar21 != 0) goto LAB_0c2ea5ee;
                    *piVar21 = 0x82;
                    iVar11 = unaff_r10[2];
                    uVar6 = unaff_r10[3] - iVar11 >> 3;
                    goto LAB_0c2e8a0e;
                  }
                  if (uVar18 + 2 < uVar6) goto LAB_0c2e8a18;
                }
                if (uVar18 + 3 < uVar6) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
                if (piVar28[0xb] - uVar18 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
                iVar35 = unaff_r10[2];
                uVar18 = uVar18 + 4;
                if (uVar18 < (uint)(unaff_r10[3] - iVar35 >> 3)) {
                  cVar24 = *(char *)(iVar35 + uVar18 * 8 + 4);
                  iVar35 = *(int *)(iVar35 + uVar18 * 8);
                  if (cVar24 == '\x01') {
                    uVar18 = piVar28[0xf] + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  }
                  else if (cVar24 == '\x02') {
                    uVar18 = piVar28[0xf] + iVar35 * 0x10000;
                  }
                  else {
                    uVar18 = piVar28[0xf] + iVar35;
                  }
                }
                else {
                  piVar21 = (int *)unaff_r10[1];
                  uVar18 = uVar23;
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x82;
                  }
                }
                piVar28[0xc] = 0;
                uVar6 = uVar17;
                uVar17 = uVar18;
              }
              else {
                piVar21 = (int *)unaff_r10[1];
                if (piVar21 == (int *)0x0) {
                  iVar35 = 0;
                  goto LAB_0c2e89e6;
                }
                if (*piVar21 == 0) {
                  *piVar21 = 0x82;
                  iVar11 = unaff_r10[2];
                  uVar6 = unaff_r10[3] - iVar11 >> 3;
                  iVar35 = 0;
                  goto LAB_0c2e89e6;
                }
LAB_0c2ea5ee:
                uVar23 = uVar17;
                if (uVar6 <= uVar18 + 2) {
LAB_0c2ea5f8:
                  if (uVar6 <= uVar18 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
                  cVar24 = *(char *)(iVar11 + (uVar18 + 3) * 8 + 4);
                  iVar35 = *(int *)(iVar11 + (uVar18 + 3) * 8);
                  if (cVar24 == '\x01') {
                    iVar22 = param_1 + (iVar35 + 0x2000 + (iVar35 >> 0x1f) >> 0xe);
                  }
                  else if (cVar24 == '\x02') {
                    iVar22 = param_1 + iVar35 * 0x10000;
                  }
                  else {
                    iVar22 = iVar35 + param_1;
                  }
                  goto LAB_0c2e8a56;
                }
LAB_0c2e8a18:
                cVar24 = *(char *)(iVar11 + (uVar18 + 2) * 8 + 4);
                iVar22 = *(int *)(iVar11 + (uVar18 + 2) * 8);
                if (cVar24 == '\x01') {
                  iVar22 = iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe;
                }
                else if (cVar24 == '\x02') {
                  iVar22 = iVar22 << 0x10;
                }
LAB_0c2e8a30:
                iVar22 = iVar22 + iVar31;
                param_1 = iVar22;
                if (uVar18 + 3 < uVar6) goto LAB_0c2e8a3c;
                piVar21 = (int *)unaff_r10[1];
                if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                  *piVar21 = 0x82;
                }
LAB_0c2e9f4c:
                param_1 = iVar22;
                if (piVar28[0xb] - uVar18 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
                piVar28[0xc] = 0;
                uVar6 = uVar17;
                uVar29 = uVar18;
                uVar17 = uVar23;
              }
            }
            param_3 = uVar17;
            iVar35 = iVar22;
            FUN_0c2e74e8(piVar28 + 0x428,uVar6,iVar31,uVar23,param_1,uVar17,iVar22);
            piVar28[0xfb5] = uVar17;
            piVar28[0xfb6] = iVar22;
            uVar18 = uVar29 + 4;
            if ((uint)piVar28[0xb] <= uVar18) goto LAB_0c2e9c48;
            iVar11 = unaff_r10[2];
            iVar9 = unaff_r10[3] - iVar11;
            iVar31 = iVar22;
          } while( true );
        }
        goto LAB_0c2e9c4c;
      default:
        if (uVar29 < 0xf7) {
          if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(int *)unaff_r10[3] = uVar29 - 0x8b;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c2e976c;
          }
          goto LAB_0c2eab92;
        }
        pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
        if (uVar29 < 0xfb) {
          iVar11 = (uVar29 - 0xf7) * 0x100;
          if (pbVar19 < pbVar12) {
            *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
            iVar11 = iVar11 + (uint)*pbVar19;
          }
          else {
            piVar21 = *(int **)piVar28[0x16];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x55;
            }
          }
          iVar11 = iVar11 + 0x6c;
        }
        else {
          if (uVar29 == 0xff) {
            if (pbVar19 < pbVar12) {
              *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
              uVar29 = (uint)*pbVar19 << 0x18;
              pbVar19 = pbVar19 + 1;
LAB_0c2eab36:
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              if (pbVar19 < pbVar12) {
LAB_0c2ec0ea:
                pbVar16 = pbVar19 + 1;
                *(byte **)(piVar28[0x16] + 0xc) = pbVar16;
                uVar6 = (uint)*pbVar19 << 0x10;
LAB_0c2eab5c:
                if (pbVar12 <= pbVar16) {
                  piVar21 = *(int **)piVar28[0x16];
                  if (piVar21 == (int *)0x0) {
                    uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
                    goto LAB_0c2eab70;
                  }
                  goto LAB_0c2ec104;
                }
                pbVar19 = pbVar16 + 1;
                *(byte **)(piVar28[0x16] + 0xc) = pbVar19;
                uVar17 = (uint)*pbVar16 << 8;
                goto LAB_0c2ec114;
              }
              piVar21 = *(int **)piVar28[0x16];
              if (piVar21 != (int *)0x0) {
                if (*piVar21 == 0) {
                  *piVar21 = 0x55;
                  pbVar12 = *(byte **)(piVar28[0x16] + 8);
                  pbVar16 = *(byte **)(piVar28[0x16] + 0xc);
                  uVar6 = 0;
                  goto LAB_0c2eab5c;
                }
                uVar6 = 0;
                goto LAB_0c2ec174;
              }
              uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
LAB_0c2ec146:
              uVar6 = 0;
LAB_0c2eab70:
              uVar17 = 0;
            }
            else {
              puVar15 = (undefined4 *)piVar28[0x16];
              piVar21 = (int *)*puVar15;
              if (piVar21 == (int *)0x0) {
                pbVar12 = *(byte **)(piVar28[0x16] + 8);
                if (pbVar12 <= pbVar19) {
                  uVar29 = 0;
                  goto LAB_0c2ec146;
                }
                uVar29 = 0;
                goto LAB_0c2ec0ea;
              }
              if (*piVar21 == 0) {
                *piVar21 = 0x55;
                uVar29 = 0;
                pbVar19 = (byte *)puVar15[3];
                goto LAB_0c2eab36;
              }
              pbVar12 = *(byte **)(piVar28[0x16] + 8);
              if (pbVar19 < pbVar12) {
                uVar29 = 0;
                goto LAB_0c2ec0ea;
              }
              uVar6 = 0;
              uVar29 = 0;
LAB_0c2ec104:
              if (*piVar21 == 0) {
                *piVar21 = 0x55;
                pbVar12 = *(byte **)(piVar28[0x16] + 8);
                pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
                uVar17 = 0;
LAB_0c2ec114:
                if (pbVar19 < pbVar12) {
                  *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
                  uVar29 = uVar29 | *pbVar19;
                  uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
                }
                else {
                  piVar21 = *(int **)piVar28[0x16];
                  if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
                    *piVar21 = 0x55;
                  }
                  uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
                }
              }
              else {
LAB_0c2ec174:
                uVar17 = 0;
                uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
              }
            }
            uVar29 = uVar17 | uVar6 | uVar29;
            puVar2 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
            puVar7 = (uint *)unaff_r10[3];
            if (uVar18 == 0) {
              if (puVar7 != puVar2) {
                *puVar7 = uVar29;
                *(undefined1 *)(unaff_r10[3] + 4) = 0;
                goto LAB_0c2e976c;
              }
            }
            else {
              iVar11 = piVar28[0xd];
              if (64000 < uVar29 + 32000) {
                iVar11 = 1;
              }
              piVar28[0xd] = iVar11;
              if (puVar7 != puVar2) {
                *puVar7 = uVar29;
                *(undefined1 *)(unaff_r10[3] + 4) = 2;
                goto LAB_0c2e976c;
              }
            }
            goto LAB_0c2eab92;
          }
          iVar11 = (uVar29 - 0xfb) * 0x100;
          if (pbVar19 < pbVar12) {
            *(byte **)(piVar28[0x16] + 0xc) = pbVar19 + 1;
            iVar11 = iVar11 + (uint)*pbVar19;
          }
          else {
            piVar21 = *(int **)piVar28[0x16];
            if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
              *piVar21 = 0x55;
            }
          }
          iVar11 = -0x6c - iVar11;
        }
        if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
          *(int *)unaff_r10[3] = iVar11;
          *(undefined1 *)(unaff_r10[3] + 4) = 2;
          goto LAB_0c2e976c;
        }
LAB_0c2eab92:
        piVar21 = (int *)unaff_r10[1];
        if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
LAB_0c2e9776:
          pbVar12 = *(byte **)(piVar28[0x16] + 8);
          pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
        }
        else {
          *piVar21 = 0x82;
          pbVar12 = *(byte **)(piVar28[0x16] + 8);
          pbVar19 = *(byte **)(piVar28[0x16] + 0xc);
        }
        goto LAB_0c2e8700;
      }
LAB_0c2e884a:
      param_1 = (int)piVar28 + 99;
      FUN_0c2e78f4(piVar28[0x17]);
      param_3 = uVar18;
      if (*(char *)(piVar28[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
      goto FUN_0c2e885e;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c2e9c48:
  iVar11 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2ea2a4:
  iVar9 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar11 = piVar28[0x16];
  unaff_r10[3] = iVar9;
  pbVar12 = *(byte **)(iVar11 + 8);
  pbVar19 = *(byte **)(iVar11 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9ff0:
  iVar9 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar11 = piVar28[0x16];
  unaff_r10[3] = iVar9;
  pbVar12 = *(byte **)(iVar11 + 8);
  pbVar19 = *(byte **)(iVar11 + 0xc);
  goto LAB_0c2e8700;
  do {
    while (iVar11 = iVar31 + -1, iVar9 = iVar22, 0x10 < iVar31) {
LAB_0c2e95e4:
      iVar22 = iVar22 + -0x10;
      iVar31 = iVar11;
      if (*(int *)(iVar20 + 4) == 0) {
        *(undefined4 *)(iVar20 + 4) = 0x82;
      }
    }
LAB_0c2e95fe:
    iVar22 = iVar9 + -0x10;
    bVar32 = iVar31 != 0;
    iVar31 = iVar11;
  } while (bVar32);
  piVar28[0xe] = 0;
  piVar28[0x16] = iVar9;
LAB_0c2e9606:
  *(undefined4 *)(piVar28[0x16] + 0xc) = *(undefined4 *)(piVar28[0x16] + 4);
  iVar11 = unaff_r10[2];
  piVar28[0x11] = 1;
  goto LAB_0c2e8862;
LAB_0c2ea38c:
  iVar11 = unaff_r10[2];
  uVar17 = uVar17 + 1;
LAB_0c2ea392:
  if (uVar29 == 0x18) {
    uVar29 = unaff_r10[3] - iVar11 >> 3;
    if (uVar17 < uVar29) {
      cVar24 = *(char *)(iVar11 + uVar17 * 8 + 4);
      iVar9 = *(int *)(iVar11 + uVar17 * 8);
      if (cVar24 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar21 = (int *)unaff_r10[1];
      if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
        iVar9 = 0;
      }
      else {
        *piVar21 = 0x82;
        iVar11 = unaff_r10[2];
        uVar29 = unaff_r10[3] - iVar11 >> 3;
        iVar9 = 0;
      }
    }
    uVar17 = uVar17 + 1;
    piVar28[0xfb5] = iVar9 + piVar28[0xfb5];
    if (uVar17 < uVar29) {
      iVar9 = *(int *)(iVar11 + uVar17 * 8);
      cVar24 = *(char *)(iVar11 + uVar17 * 8 + 4);
      if (cVar24 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar21 = (int *)unaff_r10[1];
      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
        *piVar21 = 0x82;
      }
      iVar9 = 0;
    }
    piVar28[0xfb6] = iVar9 + piVar28[0xfb6];
    FUN_0c2e70c4(piVar28 + 0x428);
    iVar11 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar9 = piVar28[0x16];
  unaff_r10[3] = iVar11;
  pbVar12 = *(byte **)(iVar9 + 8);
  pbVar19 = *(byte **)(iVar9 + 0xc);
LAB_0c2e8700:
  if (pbVar19 < pbVar12) goto LAB_0c2e8872;
LAB_0c2e8706:
  uVar18 = (uint)*(byte *)(piVar28[0x17] + 8);
  if (piVar28[0xe] == 0) {
    if (uVar18 != 0) {
      if (piVar28[0x11] == 0) {
LAB_0c2e88ec:
        uVar29 = 0xe;
        piVar28[0x12] = piVar28[0x12] & piVar28[0x12] >> 0x1f;
        piVar28[0xd] = 0;
        goto LAB_0c2e873c;
      }
      if (0 < piVar28[0x12]) {
        uVar29 = 0xe;
        piVar28[0x12] = piVar28[0xe];
        piVar28[0xd] = piVar28[0xe];
        goto LAB_0c2e873c;
      }
      if (piVar28[0xd] != 0) {
        piVar28[0xd] = piVar28[0xe];
      }
    }
    uVar29 = 0xe;
    goto LAB_0c2e873c;
  }
  if (uVar18 != 0) {
    if (piVar28[0x11] == 0) {
LAB_0c2e8720:
      uVar29 = 0xb;
      if (piVar28[0x12] < 1) {
LAB_0c2e9c26:
        piVar28[0xd] = 0;
        goto LAB_0c2e873c;
      }
    }
    else {
      if (piVar28[0x12] < 1) {
        if (piVar28[0xd] != 0) {
          piVar28[0xd] = 0;
        }
        goto LAB_0c2e890e;
      }
LAB_0c2e9194:
      uVar29 = 0xb;
    }
LAB_0c2e872c:
    if (piVar28[0xd] != 0) {
LAB_0c2e8730:
      piVar28[0xd] = (uint)(uVar29 == 0xc);
    }
    goto LAB_0c2e873c;
  }
LAB_0c2e890e:
  uVar29 = 0xb;
  goto LAB_0c2e873c;
code_r0x0c2e926a:
  iVar11 = unaff_r10[2];
  iVar9 = unaff_r10[3] - iVar11;
  uVar29 = iVar9 >> 3;
  if (unaff_r10[3] == iVar11) goto LAB_0c2e8862;
  iVar22 = piVar28[0xfb5];
  iVar31 = piVar28[0xfb6];
  uVar18 = 0;
  while( true ) {
    uVar6 = iVar9 >> 3;
    if (uVar18 < uVar6) {
      cVar24 = *(char *)(iVar11 + uVar18 * 8 + 4);
      iVar9 = *(int *)(iVar11 + uVar18 * 8);
      if (cVar24 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar21 = (int *)unaff_r10[1];
      if ((piVar21 == (int *)0x0) || (*piVar21 != 0)) {
        iVar9 = 0;
      }
      else {
        *piVar21 = 0x82;
        iVar11 = unaff_r10[2];
        uVar6 = unaff_r10[3] - iVar11 >> 3;
        iVar9 = 0;
      }
    }
    iVar22 = iVar22 + iVar9;
    uVar17 = uVar18 + 1;
    piVar28[0xfb5] = iVar22;
    if (uVar17 < uVar6) {
      iVar9 = *(int *)(iVar11 + uVar17 * 8);
      cVar24 = *(char *)(iVar11 + uVar17 * 8 + 4);
      if (cVar24 == '\x01') {
        iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
      }
      else if (cVar24 == '\x02') {
        iVar9 = iVar9 << 0x10;
      }
    }
    else {
      piVar21 = (int *)unaff_r10[1];
      if ((piVar21 != (int *)0x0) && (*piVar21 == 0)) {
        *piVar21 = 0x82;
      }
      iVar9 = 0;
    }
    iVar31 = iVar31 + iVar9;
    uVar18 = uVar18 + 2;
    piVar28[0xfb6] = iVar31;
    FUN_0c2e70c4(piVar28 + 0x428,iVar22,iVar31);
    if (uVar29 <= uVar18) break;
    iVar11 = unaff_r10[2];
    iVar9 = unaff_r10[3] - iVar11;
  }
  goto FUN_0c2e885e;
}


