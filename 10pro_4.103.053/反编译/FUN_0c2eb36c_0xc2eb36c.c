// FUN_0c2eb36c @ 0xc2eb36c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2eb3ca) overlaps instruction at (ram,0x0c2eb3c8)
    */

void FUN_0c2eb36c(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int extraout_r1;
  undefined1 uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint unaff_r4;
  undefined4 uVar18;
  int unaff_r5;
  uint uVar19;
  char cVar20;
  undefined1 uVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  undefined4 *unaff_r10;
  uint uVar26;
  int iVar27;
  bool bVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  
  if ((unaff_r5 != 0) || (*(short *)(param_4 + 2) != 0)) {
LAB_0c2eb3cc:
                    /* WARNING: Could not recover jumptable at 0x0c2eb3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&UNK_0c2eb3d4 + unaff_r4 * 4))();
    return;
  }
  uVar19 = (uint)(short)((ushort)((unaff_r4 & 0xff) << 8) | (ushort)(unaff_r4 >> 8) & 0xff);
  uVar22 = (uint)(short)((ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff);
  if (uVar19 >> 0x10 != 0) {
    uVar22 = (uint)*(ushort *)(param_4 + 2);
  }
  software_bkpt(0xf3);
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 4) = unaff_r4;
  if (uVar22 == 0) {
    if ((((unaff_r4 & 0xff) != 0 || (unaff_r4 >> 8 & 0xff) != 0) || (unaff_r4 >> 0x10 & 0xff) != 0)
        || unaff_r4 >> 0x18 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar19 == 0) {
      software_hlt(0x25);
      piVar23 = (int *)(uint)uRam00000002;
LAB_0c2eb3c4:
      unaff_r4 = unaff_r4 - 1;
      if (0x1d < unaff_r4) {
FUN_0c2e885e:
        iVar8 = unaff_r10[2];
LAB_0c2e8862:
        unaff_r10[3] = iVar8;
        pbVar9 = *(byte **)(piVar23[0x16] + 8);
        pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
        if (pbVar9 <= pbVar15) goto LAB_0c2e8706;
LAB_0c2e8872:
        *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
        uVar22 = (uint)*pbVar15;
        iVar8 = piVar23[0x17];
        if ((uVar22 == 0xb) || (uVar22 == 0xe)) {
          cVar20 = *(char *)(iVar8 + 8);
          if (*(char *)(iVar8 + 9) == '\0') {
            if (cVar20 != '\0') {
              if (piVar23[0x11] == 0) {
                if (uVar22 != 0xb) goto LAB_0c2e88ec;
                goto LAB_0c2e8720;
              }
              if (piVar23[0x12] < 1) goto LAB_0c2e872c;
              if (uVar22 - 10 < 3) goto LAB_0c2e9194;
              uVar22 = 0xe;
              piVar23[0x12] = 0;
              piVar23[0xd] = 0;
            }
          }
          else if (cVar20 == '\0') {
            uVar22 = 0;
          }
          else {
            if (piVar23[0x11] == 0) {
LAB_0c2ea6ea:
              iVar8 = piVar23[0x16];
              unaff_r10[3] = unaff_r10[2];
              piVar23[0x11] = 0;
              pbVar9 = *(byte **)(iVar8 + 8);
              pbVar15 = *(byte **)(iVar8 + 0xc);
              goto LAB_0c2e8700;
            }
            if (piVar23[0x12] < 1) {
              uVar22 = piVar23[0xd];
              if (uVar22 != 0) {
                uVar22 = 0;
                piVar23[0xd] = 0;
              }
            }
            else {
              uVar22 = 0;
              piVar23[0x12] = 0;
              piVar23[0xd] = 0;
            }
          }
        }
        else {
          cVar20 = *(char *)(iVar8 + 8);
          if (cVar20 != '\0') {
            if (piVar23[0x11] == 0) {
              if (((uVar22 == 1) || (uVar22 == 3)) || (uVar22 == 0xd)) {
                piVar23[0x12] = piVar23[0x12] & piVar23[0x12] >> 0x1f;
                piVar23[0xd] = piVar23[0x11];
              }
              else {
                if (uVar22 == 10) {
                  if (0 < piVar23[0x12]) goto LAB_0c2e872c;
                  goto LAB_0c2e9c26;
                }
                if (uVar22 == 0xc) {
                  if (0 < piVar23[0x12]) goto LAB_0c2e872c;
                }
                else if (uVar22 < 0x20) goto LAB_0c2ea6ea;
              }
            }
            else if (piVar23[0x12] < 1) {
              if ((piVar23[0xd] != 0) && (uVar22 < 0x20)) goto LAB_0c2e8730;
            }
            else {
              if (uVar22 - 10 < 3) goto LAB_0c2e872c;
              iVar8 = piVar23[0x12];
              if (uVar22 < 0x20) {
                iVar8 = 0;
              }
              piVar23[0x12] = iVar8;
              iVar8 = piVar23[0xd];
              if (uVar22 < 0x20) {
                iVar8 = 0;
              }
              piVar23[0xd] = iVar8;
            }
          }
        }
LAB_0c2e873c:
        if (*(int *)(piVar23[0x17] + 4) != 0) goto LAB_0c2e87a8;
        iVar8 = piVar23[0x15];
        piVar23[0x15] = iVar8 + -1;
        if (iVar8 + -1 == 0) {
LAB_0c2ea308:
          uVar19 = 0x12;
          goto LAB_0c2e895a;
        }
        uVar19 = 0;
        switch(uVar22) {
        case 0:
        case 2:
        case 0x11:
          goto FUN_0c2e885e;
        case 1:
        case 0x12:
          if (cVar20 == '\0') {
            cVar20 = (char)piVar23[0x24];
joined_r0x0c2ea564:
            if (cVar20 == '\0') break;
            goto FUN_0c2e885e;
          }
          break;
        case 3:
        case 0x17:
          if (cVar20 == '\0') {
            cVar20 = (char)piVar23[0x24];
            goto joined_r0x0c2ea564;
          }
          break;
        case 4:
          piVar17 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar23 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar8 = 0;
            }
            else {
              iVar8 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            *(int *)piVar23[0xfb7] = iVar8 + piVar23[2];
          }
          cVar20 = *(char *)(piVar23[0x13] + 0x224);
          *(undefined1 *)((int)piVar23 + 99) = 1;
          if (cVar20 != '\0') goto LAB_0c2e9c40;
          iVar8 = unaff_r10[3];
          if (iVar8 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar8 + -8;
            if (*(char *)(iVar8 + -4) == '\x01') {
              iVar5 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar8 + -8);
              if (*(char *)(iVar8 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar8 = piVar23[0xfb6];
          piVar23[0xfb6] = iVar5 + iVar8;
          if (*(int *)(piVar23[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(piVar23 + 0x428,piVar23[0xfb5],iVar5 + iVar8,piVar23 + 0xfb5);
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 5:
          goto code_r0x0c2e926a;
        case 6:
        case 7:
          iVar8 = unaff_r10[2];
          bVar28 = uVar22 == 6;
          uVar22 = unaff_r10[3] - iVar8 >> 3;
          if (unaff_r10[3] != iVar8) {
            uVar19 = 0;
            iVar10 = piVar23[0xfb5];
            iVar5 = piVar23[0xfb6];
            if (uVar22 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
            cVar20 = *(char *)(iVar8 + uVar19 * 8 + 4);
            iVar8 = *(int *)(iVar8 + uVar19 * 8);
            if (cVar20 == '\x01') {
              iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
            }
            else if (cVar20 == '\x02') {
              iVar8 = iVar8 << 0x10;
            }
            if (!bVar28) goto LAB_0c2e916a;
            while( true ) {
              iVar10 = iVar10 + iVar8;
              uVar19 = uVar19 + 1;
              piVar23[0xfb5] = iVar10;
              FUN_0c2e70c4(piVar23 + 0x428,iVar10,iVar5);
              if (uVar22 <= uVar19) break;
              bVar28 = false;
              while( true ) {
                iVar8 = unaff_r10[2];
                if (uVar19 < (uint)(unaff_r10[3] - iVar8 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar8 = 0;
                if (bVar28) break;
LAB_0c2e916a:
                iVar5 = iVar5 + iVar8;
                uVar19 = uVar19 + 1;
                piVar23[0xfb6] = iVar5;
                FUN_0c2e70c4(piVar23 + 0x428,iVar10,iVar5);
                if (uVar22 <= uVar19) goto LAB_0c2ea002;
                bVar28 = true;
              }
            }
LAB_0c2ea002:
            iVar8 = unaff_r10[2];
          }
          iVar5 = piVar23[0x16];
          unaff_r10[3] = iVar8;
          pbVar9 = *(byte **)(iVar5 + 8);
          pbVar15 = *(byte **)(iVar5 + 0xc);
          goto LAB_0c2e8700;
        case 8:
        case 0x18:
          iVar8 = unaff_r10[2];
          uVar14 = unaff_r10[3] - iVar8;
          uVar19 = (int)uVar14 >> 3;
          if (0x28 < uVar14) {
            iVar10 = piVar23[0xfb6];
            iVar5 = piVar23[0xfb5];
            uVar26 = 5;
            do {
              uVar14 = (int)uVar14 >> 3;
              if (uVar26 - 5 < uVar14) {
                iVar24 = uVar26 * 8 + -0x28;
                cVar20 = *(char *)(iVar8 + iVar24 + 4);
                iVar24 = *(int *)(iVar8 + iVar24);
                if (cVar20 == '\x01') {
                  iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar24 = iVar24 << 0x10;
                }
                iVar5 = iVar24 + iVar5;
                if (uVar26 - 4 < uVar14) goto LAB_0c2e8ee4;
LAB_0c2e901a:
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 != (int *)0x0) {
                  if (*piVar17 != 0) goto LAB_0c2ea2f4;
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar8 >> 3;
                  piVar23[0xf] = iVar10;
                  iVar24 = iVar5;
                  if (uVar26 - 3 < uVar14) goto LAB_0c2e8f06;
                  goto LAB_0c2e9044;
                }
LAB_0c2e9d4a:
                if (uVar26 - 3 < uVar14) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
                piVar23[0xf] = iVar10;
LAB_0c2e9d54:
                iVar24 = iVar5;
                if (uVar14 <= uVar26 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
                iVar27 = uVar26 * 8 + -0x10;
                cVar20 = *(char *)(iVar8 + iVar27 + 4);
                iVar27 = *(int *)(iVar8 + iVar27);
                if (cVar20 == '\x01') {
                  iVar10 = iVar10 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
                }
                else if (cVar20 == '\x02') {
                  iVar10 = iVar10 + iVar27 * 0x10000;
                }
                else {
                  iVar10 = iVar10 + iVar27;
                }
                if (uVar14 <= uVar26 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
                iVar27 = uVar26 * 8 + -8;
                cVar20 = *(char *)(iVar8 + iVar27 + 4);
                iVar27 = *(int *)(iVar8 + iVar27);
                if (cVar20 == '\x01') {
                  iVar5 = iVar5 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
                }
                else if (cVar20 == '\x02') {
                  iVar5 = iVar5 + iVar27 * 0x10000;
                }
                else {
                  iVar5 = iVar27 + iVar5;
                }
                if (uVar26 < uVar14) {
LAB_0c2e8f84:
                  cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
                  iVar8 = *(int *)(iVar8 + uVar26 * 8);
                  if (cVar20 == '\x01') {
                    iVar10 = iVar10 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar10 = iVar10 + iVar8 * 0x10000;
                  }
                  else {
                    iVar10 = iVar10 + iVar8;
                  }
                }
                else {
LAB_0c2e90be:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  if (uVar14 <= uVar26 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
                  iVar24 = uVar26 * 8 + -0x20;
                  cVar20 = *(char *)(iVar8 + iVar24 + 4);
                  iVar24 = *(int *)(iVar8 + iVar24);
                  if (cVar20 == '\x01') {
                    iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar24 = iVar24 << 0x10;
                  }
                  iVar10 = iVar10 + iVar24;
                  piVar23[0xf] = iVar10;
                  iVar24 = iVar5;
                  if (uVar26 - 3 < uVar14) goto LAB_0c2e8f06;
LAB_0c2e9044:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d54;
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar8 >> 3;
                  iVar24 = iVar5;
                  if (uVar26 - 2 < uVar14) goto LAB_0c2e8f30;
                }
                else {
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar8 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar8 >> 3;
                    if (uVar14 <= uVar26 - 4) goto LAB_0c2e901a;
                    goto LAB_0c2e8ee4;
                  }
                  if (uVar26 - 4 < uVar14) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
                  if (uVar14 <= uVar26 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
                  piVar23[0xf] = iVar10;
                  iVar24 = iVar5;
LAB_0c2e8f06:
                  iVar5 = uVar26 * 8 + -0x18;
                  cVar20 = *(char *)(iVar8 + iVar5 + 4);
                  iVar5 = *(int *)(iVar8 + iVar5);
                  if (cVar20 == '\x01') {
                    iVar5 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar5 = iVar24 + iVar5 * 0x10000;
                  }
                  else {
                    iVar5 = iVar24 + iVar5;
                  }
                  if (uVar26 - 2 < uVar14) goto LAB_0c2e8f30;
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar8 >> 3;
                  if (uVar26 - 1 < uVar14) goto LAB_0c2e8f5c;
LAB_0c2e9092:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d68;
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  if (uVar26 < (uint)(unaff_r10[3] - iVar8 >> 3)) goto LAB_0c2e8f84;
                  goto LAB_0c2e90be;
                }
LAB_0c2e9d5e:
                if (uVar26 - 1 < uVar14) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
                if (uVar26 < uVar14) goto LAB_0c2e8f84;
              }
              FUN_0c2e74e8(piVar23 + 0x428,iVar24,piVar23[0xf]);
              piVar23[0xfb5] = iVar5;
              piVar23[0xfb6] = iVar10;
              if (uVar19 < uVar26 + 7) goto LAB_0c2ea38c;
              iVar8 = unaff_r10[2];
              uVar14 = unaff_r10[3] - iVar8;
              uVar26 = uVar26 + 6;
            } while( true );
          }
          uVar26 = 0;
          goto LAB_0c2ea392;
        case 9:
          if (cVar20 == '\0') goto FUN_0c2e885e;
          if ((char)piVar23[0xf8c] != '\0') {
            *(undefined1 *)((int)piVar23 + 0x3e31) = 1;
            FUN_0c2e70c4(piVar23 + 0x428,piVar23[0xf9e],piVar23[3999]);
            if ((char)piVar23[4000] != '\0') {
              FUN_0c2e3d68(piVar23 + 0x428,piVar23 + 0x42a,piVar23 + 0xf96,piVar23[0xf98]);
            }
            *(undefined1 *)((int)piVar23 + 0x3e33) = 1;
            *(undefined2 *)(piVar23 + 0xf8c) = 0;
            *(undefined1 *)(piVar23 + 4000) = 0;
          }
          *(undefined1 *)((int)piVar23 + 99) = 1;
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 10:
        case 0x1d:
          if (0x10 < piVar23[0xe]) goto LAB_0c2ea308;
          uVar14 = piVar23[0xe] + 1;
          if (uVar14 < 0x11) {
            piVar23[0x16] = piVar23[9] + uVar14 * 0x10;
          }
          else {
            *(undefined4 *)(piVar23[0x17] + 4) = 0x82;
            piVar23[0x16] = piVar23[9];
          }
          iVar8 = unaff_r10[3];
          if (iVar8 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
              cVar20 = *(char *)(piVar23[0x17] + 8);
            }
          }
          else if (*(char *)(iVar8 + -4) == '\x02') {
            unaff_r10[3] = iVar8 + -8;
            uVar19 = *(uint *)(iVar8 + -8);
            cVar20 = *(char *)(piVar23[0x17] + 8);
          }
          else {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa0;
              cVar20 = *(char *)(piVar23[0x17] + 8);
            }
          }
          if ((cVar20 != '\0') && (*(int *)(piVar23[0x13] + 0x264) != 0)) {
            puVar3 = (uint *)FUN_0c2db498(uVar19);
            if (puVar3 == (uint *)0x0) {
              uVar19 = 0xffffffff;
            }
            else {
              uVar19 = *puVar3;
            }
          }
          puVar12 = (undefined4 *)piVar23[0x16];
          *puVar12 = 0;
          puVar12[1] = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          iVar8 = piVar23[0x13];
          if (uVar22 == 0x1d) {
            uVar19 = *(int *)(iVar8 + 0x238) + uVar19;
            if (*(uint *)(iVar8 + 0x230) <= uVar19) goto LAB_0c2e9c3e;
            iVar5 = piVar23[0x13];
            iVar8 = piVar23[0x16];
            pbVar15 = *(byte **)(*(int *)(iVar5 + 0x240) + uVar19 * 4);
            *(byte **)(iVar8 + 0xc) = pbVar15;
            *(byte **)(iVar8 + 4) = pbVar15;
            pbVar9 = *(byte **)(*(int *)(iVar5 + 0x240) + uVar19 * 4 + 4);
            *(byte **)(iVar8 + 8) = pbVar9;
          }
          else {
            uVar19 = *(int *)(iVar8 + 0x234) + uVar19;
            if (*(uint *)(iVar8 + 0x22c) <= uVar19) goto LAB_0c2e9c3e;
            iVar8 = piVar23[0x13];
            pbVar15 = *(byte **)(*(int *)(iVar8 + 0x23c) + uVar19 * 4);
            *(byte **)(piVar23[0x16] + 4) = pbVar15;
            if (*(char *)(iVar8 + 0x30) == '\0') {
              pbVar9 = *(byte **)(*(int *)(iVar8 + 0x23c) + uVar19 * 4 + 4);
            }
            else if (*(int *)(iVar8 + 0x260) == 0) {
              if (-1 < *(int *)(iVar8 + 0x25c)) {
                pbVar15 = pbVar15 + *(int *)(iVar8 + 0x25c);
              }
              *(byte **)(piVar23[0x16] + 4) = pbVar15;
              pbVar9 = *(byte **)(*(int *)(iVar8 + 0x23c) + uVar19 * 4 + 4);
            }
            else if (pbVar15 == (byte *)0x0) {
              pbVar9 = (byte *)0x0;
            }
            else {
              pbVar9 = pbVar15 + *(int *)(*(int *)(iVar8 + 0x260) + uVar19 * 4);
            }
            iVar8 = piVar23[0x16];
            *(byte **)(iVar8 + 8) = pbVar9;
            *(byte **)(iVar8 + 0xc) = pbVar15;
          }
          piVar23[0xe] = uVar14;
          goto LAB_0c2e8700;
        case 0xb:
          if (piVar23[0xe] < 1) goto LAB_0c2ea308;
          iVar8 = piVar23[0xe] + -1;
          piVar23[0xe] = iVar8;
          if (iVar8 < 0x11) {
            iVar8 = piVar23[9] + iVar8 * 0x10;
            piVar23[0x16] = iVar8;
          }
          else {
            *(undefined4 *)(piVar23[0x17] + 4) = 0x82;
            iVar8 = piVar23[9];
            piVar23[0x16] = iVar8;
          }
          pbVar9 = *(byte **)(iVar8 + 8);
          pbVar15 = *(byte **)(iVar8 + 0xc);
          goto LAB_0c2e8700;
        case 0xc:
          puVar12 = (undefined4 *)piVar23[0x16];
          pbVar13 = (byte *)puVar12[3];
          if (pbVar13 < pbVar9) {
            pbVar15 = pbVar13 + 1;
            puVar12[3] = pbVar15;
            unaff_r4 = (uint)*pbVar13;
            if (unaff_r4 == 0x23) {
              FUN_0c2e76b4();
              iVar8 = unaff_r10[2];
              goto LAB_0c2e8862;
            }
            if (0x23 < unaff_r4) {
              if ((unaff_r4 == 0x24) || (unaff_r4 == 0x25)) {
LAB_0c2ea744:
                FUN_0c2e76b4();
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                goto LAB_0c2e8700;
              }
              goto FUN_0c2e885e;
            }
            uVar22 = unaff_r4 - 8 & 0xff;
            if (uVar22 < 0x1b) {
              if ((1 << uVar22 & 0x1820821U) != 0) goto FUN_0c2e885e;
              if (uVar22 == 0x1a) goto LAB_0c2ea744;
            }
            if (*(char *)(piVar23[0x17] + 9) != '\0') goto FUN_0c2e885e;
            if (*(char *)(piVar23[0x17] + 8) == '\0') goto LAB_0c2eb3c4;
            if (0 < piVar23[0x12]) {
              if (unaff_r4 != 0x11) goto LAB_0c2ea59a;
              if (0 < piVar23[3]) goto LAB_0c2eb322;
code_r0x0c2eb304:
              piVar23[0x12] = piVar23[0x12] + -1;
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            }
            switch(unaff_r4) {
            case 1:
            case 2:
              FUN_0c2e4234();
              FUN_0c2e4234();
              FUN_0c2e4234();
              FUN_0c2e4234();
              uVar18 = FUN_0c2e4da8();
              FUN_0c2e4234(uVar18,3);
              FUN_0c2e4da8();
              goto LAB_0c2e884a;
            case 3:
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb5da;
            case 4:
              FUN_0c2e4288();
              FUN_0c2e4288();
              goto code_r0x0c2eb5da;
            case 5:
              FUN_0c2e4288();
              FUN_0c2e42e4();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 6:
              iVar5 = *(int *)(piVar23[0x13] + 4);
              uVar22 = FUN_0c2e2be0();
              iVar8 = FUN_0c2e2be0();
              piVar23[0x16] = iVar8;
              iVar8 = FUN_0c2e4288();
              piVar23[0x15] = iVar8;
              FUN_0c2e4288();
              uVar29 = FUN_0c2e4288();
              iVar8 = (int)((ulonglong)uVar29 >> 0x20);
              piVar23[0x12] = (int)uVar29;
              if ((piVar23[5] == 0) && (*(char *)(piVar23[0x13] + 0x2f) == '\0')) {
                iVar5 = *(int *)(*(int *)(iVar5 + 0x80) + 0x34);
                if (*(int *)(piVar23[0x13] + 0x244) == 0) {
                  if (iVar5 == 0) goto LAB_0c2e9c3e;
                  iVar8 = **(int **)(piVar23[0x13] + 0x20) + iVar8;
                }
                else {
                  iVar8 = **(int **)(piVar23[0x13] + 0x20) + iVar8;
                  if (iVar5 == 0) {
                    iVar10 = piVar23[0x13];
                    iVar5 = FUN_0c2e39a8(iVar10,piVar23[0x16]);
                    piVar23[0x16] = iVar5;
                    uVar22 = FUN_0c2e39a8(iVar10,uVar22);
                  }
                }
                if (-1 < (int)(piVar23[0x16] | uVar22)) {
                  if (*(char *)(piVar23[0x13] + 0x2e) == '\0') {
                    iVar8 = piVar23[0x13];
                    FUN_0c2db3a0(*(undefined4 *)(iVar8 + 0xc));
                    uVar18 = *(undefined4 *)(iVar8 + 4);
                    piVar23[0x13] = iVar8;
                    uVar19 = FUN_0c2e4d04(uVar18,piVar23[0x16],piVar23 + 0x61);
                    if (uVar19 == 0) {
                      puVar12 = *(undefined4 **)(piVar23[0x13] + 0x20);
                      piVar17 = *(int **)(piVar23[0x13] + 0x24);
                      uVar18 = *puVar12;
                      uVar4 = puVar12[1];
                      piVar23[0x11] = *piVar17;
                      piVar23[0x16] = piVar17[1];
                      FUN_0c2e842c(piVar23[0x17],piVar23 + 0x61,piVar23[4],piVar23[7]);
                      iVar8 = *(int *)(piVar23[0x13] + 4);
                      piVar23[0x2a] = piVar23[0x62];
                      piVar23[0x2b] = piVar23[99] - piVar23[0x62];
                      piVar17 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
                      if (piVar17 != (int *)0x0) {
                        (**(code **)(*piVar17 + 4))(piVar17[1],piVar23 + 0x2a);
                      }
                      puVar12 = *(undefined4 **)(piVar23[0x13] + 0x20);
                      if (*(char *)((int)piVar23 + 99) == '\0') {
                        uVar18 = *puVar12;
                        uVar4 = puVar12[1];
                        piVar17 = *(int **)(piVar23[0x13] + 0x24);
                        iVar8 = piVar17[1];
                        piVar23[0x11] = *piVar17;
                        piVar23[0x16] = iVar8;
                      }
                      iVar8 = piVar23[0x13];
                      *puVar12 = 0;
                      *(undefined4 *)(*(int *)(iVar8 + 0x20) + 4) = 0;
                      uVar19 = FUN_0c2e4d04(*(undefined4 *)(iVar8 + 4),uVar22,piVar23 + 0x61);
                      if (uVar19 == 0) {
                        FUN_0c2e842c(piVar23[0x17],piVar23 + 0x61,piVar23[4],piVar23[7]);
                        iVar8 = *(int *)(piVar23[0x13] + 4);
                        piVar23[0x2a] = piVar23[0x62];
                        piVar23[0x2b] = piVar23[99] - piVar23[0x62];
                        piVar17 = *(int **)(*(int *)(iVar8 + 0x80) + 0x34);
                        if (piVar17 != (int *)0x0) {
                          (**(code **)(*piVar17 + 4))(piVar17[1],piVar23 + 0x2a);
                        }
                        iVar8 = piVar23[0x13];
                        puVar12 = *(undefined4 **)(iVar8 + 0x20);
                        *puVar12 = uVar18;
                        puVar12[1] = uVar4;
                        piVar17 = *(int **)(iVar8 + 0x24);
                        *piVar17 = piVar23[0x11];
                        piVar17[1] = piVar23[0x16];
                      }
                    }
                  }
                  else {
                    iVar10 = *(int *)(piVar23[0x13] + 8);
                    iVar5 = **(int **)(iVar10 + 0x9c);
                    uVar19 = FUN_0c2db2e8(iVar5,2);
                    if (uVar19 == 0) {
                      iVar27 = piVar23[0x12];
                      piVar17 = *(int **)(iVar5 + 0x58);
                      iVar24 = piVar23[0x16];
                      *(undefined2 *)(piVar17 + 1) = 0x202;
                      *piVar17 = iVar24;
                      piVar17[2] = 0;
                      piVar17[3] = 0;
                      piVar17[8] = uVar22;
                      *(undefined2 *)(piVar17 + 9) = 2;
                      iVar8 = FUN_0c2da9e8(iVar8 - iVar27);
                      piVar17[10] = iVar8 >> 0x10;
                      iVar8 = FUN_0c2da9e8(piVar23[0x15]);
                      piVar17[0xb] = iVar8 >> 0x10;
                      *(undefined4 *)(iVar10 + 0x80) = 2;
                      *(undefined4 *)(iVar10 + 0x84) = *(undefined4 *)(iVar5 + 0x34);
                      *(undefined4 *)(iVar10 + 0x48) = 0x636f6d70;
                      *(undefined4 *)(iVar5 + 0x54) = 2;
                    }
                  }
                  goto LAB_0c2e9c40;
                }
              }
              goto LAB_0c2e9c3e;
            case 7:
              iVar5 = piVar23[0x13];
              uVar29 = FUN_0c2e4288();
              *(int *)((int)((ulonglong)uVar29 >> 0x20) + 4) = (int)uVar29;
              uVar29 = FUN_0c2e4288();
              *(undefined4 *)((ulonglong)uVar29 >> 0x20) = (int)uVar29;
              FUN_0c2e4288();
              uVar29 = FUN_0c2e4288();
              iVar8 = (int)((ulonglong)uVar29 >> 0x20);
              piVar17 = *(int **)(iVar5 + 0x20);
              *(undefined1 *)((int)piVar23 + 99) = 1;
              *piVar17 = *piVar17 + (int)uVar29;
              *(int *)(*(int *)(iVar5 + 0x20) + 4) = *(int *)(*(int *)(iVar5 + 0x20) + 4) + iVar8;
              if (*(char *)(iVar5 + 0x2f) != '\0') goto LAB_0c2e9c40;
              if (piVar23[0x11] == 0) goto FUN_0c2e885e;
              piVar23[0xfb5] = piVar23[0xfb5] + (int)uVar29;
              piVar23[0xfb6] = piVar23[0xfb6] + iVar8;
              iVar8 = unaff_r10[2];
              goto LAB_0c2e8862;
            default:
              goto FUN_0c2e885e;
            case 9:
              FUN_0c2e4288();
              break;
            case 10:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0xb:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0xc:
              if (piVar23[0xd] == 0) {
                FUN_0c2e4288();
                FUN_0c2e4288();
              }
              else {
                FUN_0c2e2be0();
                FUN_0c2e2be0();
                piVar23[0xd] = 0;
              }
              FUN_0c2dac90();
              break;
            case 0xe:
              FUN_0c2e4288();
              break;
            case 0xf:
              FUN_0c2e4288();
              FUN_0c2e4288();
code_r0x0c2eb5da:
              FUN_0c2e42e4();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x10:
              iVar8 = FUN_0c2e2be0();
              piVar23[0x12] = iVar8;
              uVar29 = FUN_0c2e2be0();
              iVar8 = unaff_r10[2];
              iVar5 = unaff_r10[3];
              piVar23[3] = (int)uVar29;
              switch((int)((ulonglong)uVar29 >> 0x20)) {
              case 0:
                if ((piVar23[3] != 3) ||
                   ((piVar23[0x11] != 0 &&
                    ((*(int *)(piVar23[0x13] + 0x1d4) == 0 || (*(int *)(piVar23[0x13] + 0x1d8) != 7)
                     ))))) goto LAB_0c2e9c3e;
                uVar18 = FUN_0c2e4de8();
                FUN_0c2e4de8(uVar18,piVar23[0xfb6]);
                piVar23[3] = 2;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 1:
                if (piVar23[3] != 0) goto LAB_0c2e9c3e;
                iVar8 = piVar23[0x11];
                if (iVar8 == 0) goto code_r0x0c2ebc26;
                iVar8 = FUN_0c2e419c(*(undefined4 *)(piVar23[0x13] + 0xc),6);
                piVar23[0x12] = iVar8;
                if (iVar8 != 0) {
                  uVar19 = piVar23[3];
                  iVar8 = *(int *)(piVar23[0x17] + 4);
                  goto LAB_0c2e8954;
                }
                iVar8 = piVar23[0x13];
                *(int *)(iVar8 + 0x1d8) = piVar23[3];
                *(undefined4 *)(iVar8 + 0x1d4) = 1;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 2:
                if (piVar23[3] == 0) {
                  iVar8 = piVar23[0x11];
                  if (iVar8 == 0) goto code_r0x0c2ebc26;
                  if (*(int *)(piVar23[0x13] + 0x1d4) != 0) {
                    iVar8 = *(int *)(piVar23[0x13] + 0x1d8);
                    *(int *)(piVar23[0x13] + 0x1d8) = iVar8 + 1;
                    if (5 < iVar8 - 1U) goto code_r0x0c2ec04c;
                    iVar5 = FUN_0c2e419c(*(undefined4 *)(piVar23[0x13] + 0xc),1);
                    piVar23[3] = iVar5;
                    if (iVar5 == 0) {
                      iVar5 = piVar23[0xfb6];
                      if (iVar8 < 4) {
                        piVar23[iVar8 * 2 + 0x1b] = piVar23[0xfb5];
                        piVar23[iVar8 * 2 + 0x1c] = iVar5;
                        if (iVar8 != 3) goto code_r0x0c2ec04c;
                      }
                      else {
                        iVar10 = (iVar8 + -3) * 2;
                        piVar23[iVar10 + 0x1b] = piVar23[0xfb5];
                        piVar23[iVar10 + 0x1c] = iVar5;
                        if (iVar8 != 6) {
code_r0x0c2ec04c:
                          iVar8 = piVar23[3];
                          goto code_r0x0c2ebc26;
                        }
                      }
                      FUN_0c2e74e8(piVar23 + 0x428,piVar23[0x1d],piVar23[0x1e],piVar23[0x1f]);
                      goto code_r0x0c2ebc24;
                    }
                  }
                }
                goto LAB_0c2e9c3e;
              case 3:
                if (piVar23[3] != 1) goto LAB_0c2e9c3e;
                iVar8 = piVar23[0x11];
                if (iVar8 == 0) goto code_r0x0c2ebc26;
                piVar23[0x3e] = 0;
                piVar23[0x36] = 0;
                piVar23[0x24] = 0;
                piVar23[0x25] = 0;
                piVar23[0x26] = 0;
                piVar23[0x27] = 0;
                piVar23[0x28] = 0;
                piVar23[0x29] = 0;
                piVar23[0x12] = 0;
                piVar23[0x23] = piVar23[10];
                *(char *)((int)piVar23 + 0x91) = (char)piVar23[3];
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              default:
                if ((piVar23[3] < 0) || (piVar23[0x12] < 0)) goto LAB_0c2e9c3e;
                iVar8 = piVar23[3];
                if (2 < iVar8) {
                  iVar8 = 3;
                }
                piVar23[0x12] = iVar8;
                piVar17 = piVar23 + iVar8 + 0x1a;
                while (piVar23 + 0x1a != piVar17) {
                  uVar29 = FUN_0c2e4288();
                  piVar17 = (int *)((int)((ulonglong)uVar29 >> 0x20) + -4);
                  *piVar17 = (int)uVar29;
                }
                piVar23[3] = 0;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 0xc:
              case 0xd:
                unaff_r10[3] = iVar8;
                piVar23[0x12] = 0;
                piVar23[3] = 0;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
                puVar3 = *(uint **)(piVar23[0x13] + 0x280);
                if (puVar3 != (uint *)0x0) {
                  iVar10 = piVar23[0x12] + -0xd;
                  if (piVar23[0x12] == 0x12) {
                    iVar10 = 6;
                  }
                  if (piVar23[3] == iVar10 * *puVar3) {
                    iVar5 = (iVar5 - iVar8 >> 3) - piVar23[3];
                    iVar8 = iVar5 + iVar10;
                    piVar23[0x12] = iVar8;
                    while( true ) {
                      FUN_0c2e4234();
                      uVar22 = 0;
                      while( true ) {
                        iVar24 = piVar23[0x12] + uVar22;
                        uVar22 = uVar22 + 1;
                        if (*puVar3 <= uVar22) break;
                        FUN_0c2e4234();
                      }
                      iVar5 = iVar5 + 1;
                      uVar18 = FUN_0c2e4da8();
                      if (iVar5 == iVar8) break;
                      piVar23[0x12] = iVar24;
                    }
                    FUN_0c2e41fc(uVar18,piVar23[3] - iVar10);
                    piVar23[0x12] = 0;
                    piVar23[3] = iVar10;
                    pbVar9 = *(byte **)(piVar23[0x16] + 8);
                    pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                    break;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x13:
                if ((piVar23[3] == 1) && (*(int *)(piVar23[0x13] + 0x280) != 0)) {
                  uVar29 = FUN_0c2e2be0();
                  piVar17 = (int *)((ulonglong)uVar29 >> 0x20);
                  iVar8 = (int)uVar29;
                  if ((-1 < iVar8) &&
                     (iVar5 = *piVar17, (uint)(iVar5 + iVar8) <= *(uint *)(piVar23[0x13] + 0x288)))
                  {
                    func_0x0c595e30(*(int *)(piVar23[0x13] + 0x284) + iVar8 * 4,piVar17[0x22],
                                    iVar5 << 2);
                    piVar23[3] = 0;
                    piVar23[0x12] = 0;
                    pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                    pbVar9 = *(byte **)(piVar23[0x16] + 8);
                    break;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x14:
                if (piVar23[3] != 2) goto LAB_0c2e9c3e;
                FUN_0c2e4288();
                FUN_0c2e4288();
code_r0x0c2ebbd0:
                FUN_0c2e4de8();
                piVar23[0x12] = 0;
                piVar23[3] = 1;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 0x15:
                if (piVar23[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
                goto LAB_0c2e9c3e;
              case 0x16:
                if (piVar23[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
                goto LAB_0c2e9c3e;
              case 0x17:
                if (piVar23[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  if (extraout_r1 != 0) {
                    FUN_0c2dac90();
                    goto code_r0x0c2ebbd0;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x18:
                if (((piVar23[3] != 2) || (*(int *)(piVar23[0x13] + 0x280) == 0)) ||
                   ((uVar22 = FUN_0c2e2be0(), (int)uVar22 < 0 ||
                    (*(uint *)(piVar23[0x13] + 0x288) <= uVar22)))) goto LAB_0c2e9c3e;
                iVar8 = *(int *)(piVar23[0x13] + 0x284);
                uVar29 = FUN_0c2e4288();
                *(int *)(iVar8 + (int)((ulonglong)uVar29 >> 0x20) * 4) = (int)uVar29;
                piVar23[3] = 0;
                piVar23[0x12] = 0;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 0x19:
                if ((((piVar23[3] != 1) || (*(int *)(piVar23[0x13] + 0x280) == 0)) ||
                    (uVar22 = FUN_0c2e2be0(), (int)uVar22 < 0)) ||
                   (*(uint *)(piVar23[0x13] + 0x288) <= uVar22)) goto LAB_0c2e9c3e;
                FUN_0c2e4de8();
code_r0x0c2ebc24:
                iVar8 = 0;
code_r0x0c2ebc26:
                piVar23[0x12] = iVar8;
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                break;
              case 0x1b:
                if (piVar23[3] == 4) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
LAB_0c2e9c3e:
                uVar19 = 0x12;
                goto LAB_0c2e9c40;
              case 0x1c:
                if (piVar23[3] != 0) goto LAB_0c2e9c3e;
                uVar22 = *(uint *)(*(int *)(piVar23[0x13] + 0x218) + 0x288);
                uVar22 = uVar22 ^ uVar22 << 0xd;
                uVar22 = uVar22 ^ uVar22 >> 0x11;
                *(uint *)(*(int *)(piVar23[0x13] + 0x218) + 0x288) = uVar22 ^ uVar22 << 5;
                FUN_0c2e4de8();
                piVar23[0x12] = piVar23[3];
                piVar23[3] = 1;
                pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
              }
              goto LAB_0c2e8700;
            case 0x11:
              if (piVar23[3] < 1) {
                if (piVar23[0x12] != 0) goto code_r0x0c2eb304;
                goto LAB_0c2e9c3e;
              }
LAB_0c2eb322:
              piVar23[3] = piVar23[3] + -1;
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              goto LAB_0c2e8700;
            case 0x12:
              FUN_0c2e4288();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x14:
              FUN_0c2e2be0();
              uVar30 = FUN_0c2e4288();
              if (0x1fffffffff < uVar30) goto LAB_0c2e9776;
              piVar23[(int)(uVar30 >> 0x20) + 0x41] = (int)uVar30;
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x15:
              uVar22 = FUN_0c2e2be0();
              if (0x1f < uVar22) goto LAB_0c2e9776;
              break;
            case 0x16:
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0x17:
              uVar22 = *(uint *)(*(int *)(piVar23[0x13] + 0x218) + 0x288);
              uVar22 = uVar22 ^ uVar22 << 0xd;
              uVar22 = uVar22 ^ uVar22 >> 0x11;
              *(uint *)(*(int *)(piVar23[0x13] + 0x218) + 0x288) = uVar22 ^ uVar22 << 5;
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x18:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0x1a:
              iVar8 = FUN_0c2e4288();
              if (0 < iVar8) {
                iVar5 = iVar8;
                if (9 < iVar8) {
                  iVar5 = iVar8 >> 1;
                }
                do {
                  iVar10 = FUN_0c2dac90(iVar8,iVar5);
                  iVar10 = iVar10 + iVar5 + 1 >> 1;
                  bVar28 = iVar5 != iVar10;
                  iVar5 = iVar10;
                } while (bVar28);
              }
              break;
            case 0x1b:
              FUN_0c2e4288();
              FUN_0c2e4de8();
              FUN_0c2e4de8();
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1c:
              FUN_0c2e4288();
              uVar18 = FUN_0c2e4288();
              uVar4 = FUN_0c2e4de8();
              FUN_0c2e4de8(uVar4,uVar18);
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1d:
              FUN_0c2e2be0();
              if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
              FUN_0c2e4234();
              break;
            case 0x1e:
              iVar8 = FUN_0c2e2be0();
              uVar22 = FUN_0c2e2be0();
              if (1 < (int)uVar22) {
                iVar5 = unaff_r10[2];
                if ((uint)(unaff_r10[3] - iVar5 >> 3) < uVar22) {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
                else {
                  if (iVar8 < 0) {
                    iVar8 = -(-iVar8 - uVar22 * (-iVar8 / (int)uVar22));
                  }
                  else {
                    iVar8 = iVar8 - uVar22 * (iVar8 / (int)uVar22);
                  }
                  if (iVar8 != 0) {
                    iVar27 = -1;
                    uVar21 = 2;
                    iVar24 = -1;
                    piVar23[0xc] = (int)(piVar23 + 0x61);
                    piVar23[0xf] = 0;
                    iVar10 = 0;
                    while( true ) {
                      iVar2 = iVar10;
                      uVar7 = uVar21;
                      if (iVar24 == iVar27) {
                        iVar27 = iVar24 + 1;
                        piVar17 = (int *)(iVar5 + iVar27 * 8);
                        iVar10 = piVar17[1];
                        piVar23[0x2a] = *piVar17;
                        piVar23[0x2b] = iVar10;
                        iVar24 = iVar27;
                        iVar2 = *(int *)(iVar5 + iVar27 * 8);
                        uVar7 = (char)piVar17[1];
                      }
                      iVar27 = iVar27 + iVar8;
                      if (iVar27 < (int)uVar22) {
                        if (iVar27 < 0) {
                          iVar27 = iVar27 + uVar22;
                        }
                      }
                      else {
                        iVar27 = iVar27 - uVar22;
                      }
                      piVar25 = (int *)piVar23[0xc];
                      piVar23[0xf] = piVar23[0xf] + 1;
                      piVar17 = (int *)(iVar5 + iVar27 * 8);
                      iVar10 = piVar17[1];
                      *piVar25 = *piVar17;
                      piVar25[1] = iVar10;
                      uVar21 = (undefined1)piVar17[1];
                      iVar10 = *(int *)(iVar5 + iVar27 * 8);
                      piVar23[0x2a] = iVar2;
                      *(undefined1 *)(piVar23 + 0x2b) = uVar7;
                      iVar5 = piVar23[0x2b];
                      *piVar17 = piVar23[0x2a];
                      piVar17[1] = iVar5;
                      iVar5 = piVar25[1];
                      piVar23[0x2a] = *piVar25;
                      piVar23[0x2b] = iVar5;
                      if (uVar22 == piVar23[0xf]) break;
                      iVar5 = unaff_r10[2];
                    }
                  }
                }
              }
              goto LAB_0c2e9776;
            case 0x21:
              if (piVar23[0x11] == 0) goto FUN_0c2e885e;
              iVar8 = FUN_0c2e4288();
              piVar23[0xfb6] = iVar8;
              iVar8 = FUN_0c2e4288();
              piVar23[0xfb5] = iVar8;
              *(undefined4 *)(piVar23[0x13] + 0x1d4) = 0;
              iVar8 = unaff_r10[2];
              goto LAB_0c2e8862;
            }
            FUN_0c2e4de8();
            pbVar9 = *(byte **)(piVar23[0x16] + 8);
            pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          piVar17 = (int *)*puVar12;
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            if (*(char *)(piVar23[0x17] + 9) != '\0') goto FUN_0c2e885e;
          }
          else {
            *piVar17 = 0x55;
            if (*(char *)(piVar23[0x17] + 9) != '\0') goto FUN_0c2e885e;
            cVar20 = *(char *)(piVar23[0x17] + 8);
          }
          if ((cVar20 == '\0') || (piVar23[0x12] < 1)) goto FUN_0c2e885e;
LAB_0c2ea59a:
          iVar8 = unaff_r10[2];
          piVar23[0x12] = 0;
          goto LAB_0c2e8862;
        case 0xd:
          iVar8 = unaff_r10[2];
          if (cVar20 == '\0') goto LAB_0c2e8862;
          iVar5 = unaff_r10[3];
          piVar17 = *(int **)(piVar23[0x13] + 0x24);
          if (iVar5 == iVar8) {
            piVar25 = (int *)unaff_r10[1];
            if ((piVar25 != (int *)0x0) && (*piVar25 == 0)) {
              *piVar25 = 0xa1;
            }
            iVar8 = 0;
          }
          else {
            unaff_r10[3] = iVar5 + -8;
            if (*(char *)(iVar5 + -4) == '\x01') {
              iVar8 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar8 = *(int *)(iVar5 + -8);
              if (*(char *)(iVar5 + -4) == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
          }
          *piVar17 = iVar8;
          *(undefined4 *)(*(int *)(piVar23[0x13] + 0x24) + 4) = 0;
          iVar8 = unaff_r10[3];
          if (iVar8 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar8 + -8;
            if (*(char *)(iVar8 + -4) == '\x01') {
              iVar5 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar8 + -8);
              if (*(char *)(iVar8 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar8 = piVar23[0x13];
          piVar17 = *(int **)(iVar8 + 0x20);
          *(undefined1 *)((int)piVar23 + 99) = 1;
          *piVar17 = *piVar17 + iVar5;
          if (*(char *)(iVar8 + 0x2f) != '\0') goto LAB_0c2e9c40;
          if (piVar23[0x11] == 0) goto FUN_0c2e885e;
          piVar23[0xfb5] = piVar23[0xfb5] + iVar5;
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0xe:
          if ((cVar20 == '\0') || (piVar23[0x11] != 0)) {
            piVar17 = (int *)unaff_r10[2];
            if ((((int)unaff_r10[3] - (int)piVar17 & 0xffffffdfU) == 8) &&
               (*(char *)((int)piVar23 + 99) == '\0')) {
              if ((int *)unaff_r10[3] == piVar17) {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar8 = 0;
              }
              else {
                iVar8 = *piVar17;
                if ((char)piVar17[1] == '\x01') {
                  iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
                }
                else if ((char)piVar17[1] == '\x02') {
                  iVar8 = iVar8 << 0x10;
                }
              }
              *(int *)piVar23[0xfb7] = iVar8 + piVar23[2];
            }
            cVar20 = *(char *)(piVar23[0x13] + 0x224);
            *(undefined1 *)((int)piVar23 + 99) = 1;
            if (cVar20 == '\0') {
              if ((char)piVar23[0xf8c] != '\0') {
                *(undefined1 *)((int)piVar23 + 0x3e31) = 1;
                FUN_0c2e70c4(piVar23 + 0x428,piVar23[0xf9e],piVar23[3999]);
                if ((char)piVar23[4000] != '\0') {
                  FUN_0c2e3d68(piVar23 + 0x428,piVar23 + 0x42a,piVar23 + 0xf96,piVar23[0xf98]);
                }
                *(undefined1 *)((int)piVar23 + 0x3e33) = 1;
                *(undefined2 *)(piVar23 + 0xf8c) = 0;
                *(undefined1 *)(piVar23 + 4000) = 0;
              }
              if (*(short *)(piVar23[0x17] + 8) == 0) {
                iVar5 = unaff_r10[2];
                iVar8 = unaff_r10[3];
                if (8 < (uint)(iVar8 - iVar5)) {
                  if (piVar23[5] != 0) goto LAB_0c2e9c3e;
                  if (iVar8 == iVar5) {
                    piVar17 = (int *)unaff_r10[1];
                    if (piVar17 == (int *)0x0) {
                      iVar10 = piVar23[5];
LAB_0c2eb684:
                      iVar24 = iVar8;
                      if (piVar17 != (int *)0x0) goto LAB_0c2eb686;
                    }
                    else {
                      if (*piVar17 == 0) {
                        *piVar17 = 0xa1;
LAB_0c2eaff4:
                        iVar10 = 0;
                        iVar5 = unaff_r10[2];
                        goto LAB_0c2eaffa;
                      }
                      iVar10 = piVar23[5];
LAB_0c2eb686:
                      iVar24 = iVar8;
                      if (*piVar17 == 0) {
                        *piVar17 = 0xa1;
                        iVar5 = unaff_r10[2];
                        uVar18 = 0;
                        goto LAB_0c2eb020;
                      }
                    }
                    uVar18 = 0;
LAB_0c2eb68c:
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0xa1;
                      iVar5 = unaff_r10[2];
                      iVar24 = unaff_r10[3];
                    }
                    iVar8 = 0;
                  }
                  else {
                    if (*(char *)(iVar8 + -4) == '\x02') {
                      unaff_r10[3] = iVar8 + -8;
                      iVar10 = *(int *)(iVar8 + -8);
LAB_0c2eaffa:
                      iVar8 = unaff_r10[3];
                      if (iVar8 == iVar5) {
                        piVar17 = (int *)unaff_r10[1];
                        goto LAB_0c2eb684;
                      }
                      if (*(char *)(iVar8 + -4) != '\x02') {
                        piVar17 = (int *)unaff_r10[1];
                        goto LAB_0c2eb260;
                      }
                      unaff_r10[3] = iVar8 + -8;
                      uVar18 = *(undefined4 *)(iVar8 + -8);
LAB_0c2eb020:
                      iVar24 = unaff_r10[3];
                      iVar8 = iVar24;
                      if (iVar24 == iVar5) goto LAB_0c2eb68c;
                    }
                    else {
                      piVar17 = (int *)unaff_r10[1];
                      if (piVar17 == (int *)0x0) {
                        iVar10 = piVar23[5];
                      }
                      else {
                        if (*piVar17 == 0) {
                          *piVar17 = 0xa0;
                          goto LAB_0c2eaff4;
                        }
                        iVar10 = piVar23[5];
LAB_0c2eb260:
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0xa0;
                          iVar5 = unaff_r10[2];
                          uVar18 = 0;
                          goto LAB_0c2eb020;
                        }
                      }
                      uVar18 = 0;
                    }
                    iVar24 = iVar8 + -8;
                    unaff_r10[3] = iVar24;
                    if (*(char *)(iVar8 + -4) == '\x01') {
                      iVar8 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
                    }
                    else if (*(char *)(iVar8 + -4) == '\x02') {
                      iVar8 = *(int *)(iVar8 + -8) << 0x10;
                    }
                    else {
                      iVar8 = *(int *)(iVar8 + -8);
                    }
                  }
                  piVar23[0xfb6] = iVar8;
                  if (iVar24 == iVar5) {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0xa1;
                    }
                    iVar8 = 0;
                  }
                  else {
                    unaff_r10[3] = iVar24 + -8;
                    if (*(char *)(iVar24 + -4) == '\x01') {
                      iVar8 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >>
                              0xe;
                    }
                    else {
                      iVar8 = *(int *)(iVar24 + -8);
                      if (*(char *)(iVar24 + -4) == '\x02') {
                        iVar8 = iVar8 << 0x10;
                      }
                    }
                  }
                  iVar5 = piVar23[0x13];
                  piVar23[0xfb5] = iVar8;
                  uVar19 = FUN_0c2e33ac(iVar5,iVar10,piVar23 + 0x61);
                  if (uVar19 == 0) {
                    FUN_0c2e842c(piVar23[0x17],piVar23 + 0x61,piVar23[4],piVar23[7]);
                    (**(code **)(iVar5 + 0x254))
                              (*(undefined4 *)(iVar5 + 4),piVar23 + 0x62,piVar23[99] - piVar23[0x62]
                              );
                    uVar19 = FUN_0c2e33ac(iVar5,uVar18,piVar23 + 0x61);
                    if (uVar19 == 0) {
                      iVar8 = piVar23[0x17];
                      FUN_0c2e842c(iVar8,piVar23 + 0x61,piVar23[4],piVar23[7]);
                      (**(code **)(piVar23[0x13] + 0x254))
                                (*(undefined4 *)(piVar23[0x13] + 4),piVar23 + 0x62,
                                 piVar23[99] - piVar23[0x62]);
                      iVar8 = *(int *)(iVar8 + 4);
                      goto LAB_0c2e8954;
                    }
                  }
                }
              }
            }
            goto LAB_0c2e9c40;
          }
          FUN_0c2e7434(piVar23 + 0x428,piVar23[0xfb5],piVar23[0xfb6],piVar23 + 0xfb5);
          piVar23[0x24] = 0;
          piVar23[0x25] = 0;
          *(undefined1 *)((int)piVar23 + 0x91) = 1;
          piVar23[0x26] = 0;
          piVar23[0x27] = 0;
          piVar23[0x23] = piVar23[10];
          piVar23[0x3e] = 0;
          piVar23[0x36] = 0;
          iVar8 = piVar23[0xe];
          piVar23[0x28] = 0;
          piVar23[0x29] = 0;
          if (iVar8 < 1) goto LAB_0c2e9606;
          iVar10 = iVar8 + -1;
          iVar24 = piVar23[9] + iVar10 * 0x10;
          iVar27 = piVar23[0x17];
          iVar8 = iVar8 + -2;
          iVar5 = iVar24;
          if (iVar10 < 0x11) goto LAB_0c2e95fe;
          goto LAB_0c2e95e4;
        case 0xf:
          if (*(char *)(piVar23[0x17] + 9) == '\0') goto FUN_0c2e885e;
          if (*(char *)(piVar23[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
          iVar8 = unaff_r10[2];
          iVar5 = unaff_r10[3];
          if (iVar5 == iVar8) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
LAB_0c2e9542:
            iVar5 = 0;
          }
          else {
            if (*(char *)(iVar5 + -4) != '\x02') {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0xa0;
              }
              goto LAB_0c2e9542;
            }
            unaff_r10[3] = iVar5 + -8;
            iVar5 = *(int *)(iVar5 + -8);
            if (iVar5 < 0) goto LAB_0c2e8862;
          }
          *(int *)(piVar23[0x17] + 0x78) = iVar5;
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x10:
          if (*(char *)(piVar23[0x17] + 9) != '\0') {
            iVar8 = piVar23[0x17];
            if (*(int *)(iVar8 + 0x60) == 0) goto LAB_0c2ea308;
            iVar5 = (**(code **)(*(int *)(iVar8 + 0x224) + 0xc))
                              (iVar8 + 0x5c,*(undefined4 *)(iVar8 + 0x78),
                               *(undefined4 *)(iVar8 + 0x7c),*(undefined4 *)(iVar8 + 0x80));
            if ((iVar5 == 0) ||
               (uVar19 = (**(code **)(*(int *)(iVar8 + 0x224) + 0x10))
                                   (iVar8 + 0x5c,*(undefined4 *)(iVar8 + 0x78),
                                    *(undefined4 *)(iVar8 + 0x7c),*(undefined4 *)(iVar8 + 0x80)),
               uVar19 == 0)) {
              iVar5 = unaff_r10[2];
              iVar8 = unaff_r10[3];
              if (iVar8 == iVar5) {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0xa1;
                  iVar8 = unaff_r10[3];
                }
LAB_0c2ea796:
                unaff_r10[3] = iVar8;
              }
              else {
                if (*(char *)(iVar8 + -4) != '\x02') {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0xa0;
                    iVar8 = unaff_r10[3];
                  }
                  goto LAB_0c2ea796;
                }
                unaff_r10[3] = iVar8 + -8;
                uVar22 = *(uint *)(iVar8 + -8);
                piVar23[0xf] = iVar8 + -8;
                if ((uint)piVar23[8] < uVar22) goto LAB_0c2e9c3e;
                iVar10 = *(int *)(piVar23[0x17] + 0x70) * uVar22;
                iVar8 = piVar23[0xf] - iVar5;
                uVar14 = (iVar8 >> 3) - iVar10;
                uVar19 = uVar22 + uVar14;
                if (uVar22 == 0) {
                  iVar8 = piVar23[0xf];
                  goto LAB_0c2ea796;
                }
                *piVar23 = iVar10;
                piVar23[1] = uVar22;
                piVar23[0xb] = uVar19;
                do {
                  uVar22 = iVar8 >> 3;
                  piVar17 = *(int **)(piVar23[0x17] + 0x74);
                  if (uVar14 < uVar22) {
                    cVar20 = *(char *)(iVar5 + uVar14 * 8 + 4);
                    iVar10 = *(int *)(iVar5 + uVar14 * 8);
                    if (cVar20 == '\x01') {
                      iVar10 = iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe;
                    }
                    else if (cVar20 == '\x02') {
                      iVar10 = iVar10 << 0x10;
                    }
                  }
                  else {
                    piVar25 = (int *)unaff_r10[1];
                    if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                      iVar10 = 0;
                    }
                    else {
                      *piVar25 = 0x82;
                      iVar8 = unaff_r10[3];
                      iVar5 = unaff_r10[2];
                      piVar23[0xf] = iVar8;
                      iVar8 = iVar8 - iVar5;
                      uVar22 = iVar8 >> 3;
                      iVar10 = 0;
                    }
                  }
                  uVar26 = *(uint *)(piVar23[0x17] + 0x70);
                  if (1 < uVar26) {
                    iVar24 = 1 - uVar19;
                    piVar23[0xc] = uVar14;
                    uVar14 = uVar19;
                    do {
                      piVar17 = piVar17 + 1;
                      uVar22 = iVar8 >> 3;
                      iVar27 = *piVar17;
                      uVar19 = uVar14 + 1;
                      if (uVar14 < uVar22) {
                        cVar20 = *(char *)(iVar5 + uVar14 * 8 + 4);
                        iVar2 = *(int *)(iVar5 + uVar14 * 8);
                        if (cVar20 == '\x01') {
                          iVar2 = iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe;
                        }
                        else if (cVar20 == '\x02') {
                          iVar2 = iVar2 << 0x10;
                        }
                      }
                      else {
                        piVar25 = (int *)unaff_r10[1];
                        if ((piVar25 == (int *)0x0) || (*piVar25 != 0)) {
                          iVar2 = 0;
                        }
                        else {
                          *piVar25 = 0x82;
                          iVar5 = unaff_r10[2];
                          piVar23[0xf] = unaff_r10[3];
                          uVar26 = *(uint *)(piVar23[0x17] + 0x70);
                          iVar8 = piVar23[0xf] - iVar5;
                          uVar22 = iVar8 >> 3;
                          iVar2 = 0;
                        }
                      }
                      lVar1 = (longlong)iVar2 * (longlong)iVar27 +
                              (ulonglong)
                              ((int)((longlong)iVar2 * (longlong)iVar27 >> 0x3f) + 0x8000);
                      iVar10 = iVar10 + ((uint)lVar1 >> 0x10 |
                                        (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                      uVar14 = uVar19;
                    } while (iVar24 + uVar19 < uVar26);
                    uVar14 = piVar23[0xc];
                  }
                  if (uVar22 < uVar14) {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                      goto LAB_0c2ea836;
                    }
                  }
                  else {
                    *(int *)(iVar5 + uVar14 * 8) = iVar10;
                    *(undefined1 *)(unaff_r10[2] + uVar14 * 8 + 4) = 0;
LAB_0c2ea836:
                    iVar8 = unaff_r10[3];
                    iVar5 = unaff_r10[2];
                    piVar23[0xf] = iVar8;
                    iVar8 = iVar8 - iVar5;
                    uVar22 = iVar8 >> 3;
                  }
                  uVar14 = uVar14 + 1;
                } while (piVar23[0xb] != uVar14);
                if ((uint)(*piVar23 - piVar23[1]) <= uVar22) {
                  iVar8 = piVar23[0xf] + (*piVar23 - piVar23[1]) * -8;
                  goto LAB_0c2ea796;
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0xa1;
                }
              }
              *(undefined1 *)(piVar23[0x17] + 0x5d) = 1;
              pbVar9 = *(byte **)(piVar23[0x16] + 8);
              pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
              goto LAB_0c2e8700;
            }
            iVar8 = *(int *)(piVar23[0x17] + 4);
            goto LAB_0c2e8954;
          }
          goto FUN_0c2e885e;
        case 0x13:
        case 0x14:
          iVar8 = unaff_r10[2];
          if ((8 < (uint)(unaff_r10[3] - iVar8)) && ((char)piVar23[0x24] != '\0'))
          goto LAB_0c2e8862;
          FUN_0c2e78f4(piVar23[0x17]);
          if (*(char *)(piVar23[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
          uVar19 = piVar23[0x3e] + piVar23[0x36];
          uVar21 = 0;
          if (uVar22 == 0x13) {
            if (uVar19 < 0x61) {
              uVar22 = uVar19 + 7 >> 3;
              piVar23[0x25] = uVar19;
              piVar23[0x26] = uVar22;
              *(undefined2 *)(piVar23 + 0x24) = 0x101;
              if (uVar19 != 0) {
                puVar12 = (undefined4 *)piVar23[0x16];
                puVar11 = (undefined1 *)puVar12[3];
                if (puVar11 < (undefined1 *)puVar12[2]) {
                  puVar12[3] = puVar11 + 1;
                  uVar22 = piVar23[0x26];
                  uVar7 = *puVar11;
                }
                else {
                  piVar17 = (int *)*puVar12;
                  uVar7 = uVar21;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                    uVar22 = piVar23[0x26];
                  }
                }
                *(undefined1 *)(piVar23 + 0x27) = uVar7;
                if (1 < uVar22) {
                  puVar12 = (undefined4 *)piVar23[0x16];
                  puVar11 = (undefined1 *)puVar12[3];
                  if (puVar11 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar11 + 1;
                    uVar7 = *puVar11;
                    uVar22 = piVar23[0x26];
                  }
                  else {
                    piVar17 = (int *)*puVar12;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                      uVar7 = 0;
                    }
                    else {
                      *piVar17 = 0x55;
                      uVar22 = piVar23[0x26];
                      uVar7 = 0;
                    }
                  }
                  *(undefined1 *)((int)piVar23 + 0x9d) = uVar7;
                  if (2 < uVar22) {
                    puVar12 = (undefined4 *)piVar23[0x16];
                    puVar11 = (undefined1 *)puVar12[3];
                    if (puVar11 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar11 + 1;
                      uVar7 = *puVar11;
                      uVar22 = piVar23[0x26];
                    }
                    else {
                      piVar17 = (int *)*puVar12;
                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                        uVar7 = 0;
                      }
                      else {
                        *piVar17 = 0x55;
                        uVar22 = piVar23[0x26];
                        uVar7 = 0;
                      }
                    }
                    *(undefined1 *)((int)piVar23 + 0x9e) = uVar7;
                    if (3 < uVar22) {
                      puVar12 = (undefined4 *)piVar23[0x16];
                      puVar11 = (undefined1 *)puVar12[3];
                      if (puVar11 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar11 + 1;
                        uVar7 = *puVar11;
                        uVar22 = piVar23[0x26];
                      }
                      else {
                        piVar17 = (int *)*puVar12;
                        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                          uVar7 = 0;
                        }
                        else {
                          *piVar17 = 0x55;
                          uVar22 = piVar23[0x26];
                          uVar7 = 0;
                        }
                      }
                      *(undefined1 *)((int)piVar23 + 0x9f) = uVar7;
                      if (4 < uVar22) {
                        puVar12 = (undefined4 *)piVar23[0x16];
                        puVar11 = (undefined1 *)puVar12[3];
                        if (puVar11 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar11 + 1;
                          uVar7 = *puVar11;
                          uVar22 = piVar23[0x26];
                        }
                        else {
                          piVar17 = (int *)*puVar12;
                          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                            uVar7 = 0;
                          }
                          else {
                            *piVar17 = 0x55;
                            uVar22 = piVar23[0x26];
                            uVar7 = 0;
                          }
                        }
                        *(undefined1 *)(piVar23 + 0x28) = uVar7;
                        if (5 < uVar22) {
                          puVar12 = (undefined4 *)piVar23[0x16];
                          puVar11 = (undefined1 *)puVar12[3];
                          if (puVar11 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar11 + 1;
                            uVar7 = *puVar11;
                            uVar22 = piVar23[0x26];
                          }
                          else {
                            piVar17 = (int *)*puVar12;
                            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                              uVar7 = 0;
                            }
                            else {
                              *piVar17 = 0x55;
                              uVar22 = piVar23[0x26];
                              uVar7 = 0;
                            }
                          }
                          *(undefined1 *)((int)piVar23 + 0xa1) = uVar7;
                          if (6 < uVar22) {
                            puVar12 = (undefined4 *)piVar23[0x16];
                            puVar11 = (undefined1 *)puVar12[3];
                            if (puVar11 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar11 + 1;
                              uVar7 = *puVar11;
                              uVar22 = piVar23[0x26];
                            }
                            else {
                              piVar17 = (int *)*puVar12;
                              if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                uVar7 = 0;
                              }
                              else {
                                *piVar17 = 0x55;
                                uVar22 = piVar23[0x26];
                                uVar7 = 0;
                              }
                            }
                            *(undefined1 *)((int)piVar23 + 0xa2) = uVar7;
                            if (7 < uVar22) {
                              puVar12 = (undefined4 *)piVar23[0x16];
                              puVar11 = (undefined1 *)puVar12[3];
                              if (puVar11 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar11 + 1;
                                uVar7 = *puVar11;
                                uVar22 = piVar23[0x26];
                              }
                              else {
                                piVar17 = (int *)*puVar12;
                                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                  uVar7 = 0;
                                }
                                else {
                                  *piVar17 = 0x55;
                                  uVar22 = piVar23[0x26];
                                  uVar7 = 0;
                                }
                              }
                              *(undefined1 *)((int)piVar23 + 0xa3) = uVar7;
                              if (8 < uVar22) {
                                puVar12 = (undefined4 *)piVar23[0x16];
                                puVar11 = (undefined1 *)puVar12[3];
                                if (puVar11 < (undefined1 *)puVar12[2]) {
                                  puVar12[3] = puVar11 + 1;
                                  uVar7 = *puVar11;
                                  uVar22 = piVar23[0x26];
                                }
                                else {
                                  piVar17 = (int *)*puVar12;
                                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                    uVar7 = 0;
                                  }
                                  else {
                                    *piVar17 = 0x55;
                                    uVar22 = piVar23[0x26];
                                    uVar7 = 0;
                                  }
                                }
                                *(undefined1 *)(piVar23 + 0x29) = uVar7;
                                if (9 < uVar22) {
                                  puVar12 = (undefined4 *)piVar23[0x16];
                                  puVar11 = (undefined1 *)puVar12[3];
                                  if (puVar11 < (undefined1 *)puVar12[2]) {
                                    puVar12[3] = puVar11 + 1;
                                    uVar7 = *puVar11;
                                    uVar22 = piVar23[0x26];
                                  }
                                  else {
                                    piVar17 = (int *)*puVar12;
                                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                      uVar7 = 0;
                                    }
                                    else {
                                      *piVar17 = 0x55;
                                      uVar22 = piVar23[0x26];
                                      uVar7 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)piVar23 + 0xa5) = uVar7;
                                  if (10 < uVar22) {
                                    puVar12 = (undefined4 *)piVar23[0x16];
                                    puVar11 = (undefined1 *)puVar12[3];
                                    if (puVar11 < (undefined1 *)puVar12[2]) {
                                      puVar12[3] = puVar11 + 1;
                                      uVar7 = *puVar11;
                                      uVar22 = piVar23[0x26];
                                    }
                                    else {
                                      piVar17 = (int *)*puVar12;
                                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                        uVar7 = 0;
                                      }
                                      else {
                                        *piVar17 = 0x55;
                                        uVar22 = piVar23[0x26];
                                        uVar7 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)piVar23 + 0xa6) = uVar7;
                                    if (0xb < uVar22) {
                                      puVar12 = (undefined4 *)piVar23[0x16];
                                      puVar11 = (undefined1 *)puVar12[3];
                                      if (puVar11 < (undefined1 *)puVar12[2]) {
                                        puVar12[3] = puVar11 + 1;
                                        uVar21 = *puVar11;
                                      }
                                      else {
                                        piVar17 = (int *)*puVar12;
                                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                          *piVar17 = 0x55;
                                        }
                                      }
                                      *(undefined1 *)((int)piVar23 + 0xa7) = uVar21;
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
            piVar17 = (int *)piVar23[0x23];
            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto FUN_0c2e885e;
            *piVar17 = 0x12;
            iVar8 = unaff_r10[2];
          }
          else {
            func_0x0c596e18(piVar23 + 0x61,0,0xf1c);
            iVar8 = piVar23[0x17];
            piVar23[0x2a] = piVar23[10];
            piVar23[99] = (int)(piVar23 + 0xf7f);
            uVar7 = *(undefined1 *)(iVar8 + 0xb8);
            piVar23[0x65] = piVar23[0x10];
            piVar23[0x2c] = 0;
            piVar23[0x2d] = 0;
            piVar23[0x2e] = 0;
            piVar23[0x2f] = 0;
            piVar23[0x2b] = 0;
            piVar23[0x30] = 0;
            *(undefined1 *)((int)piVar23 + 0x191) = uVar7;
            piVar23[0x61] = iVar8;
            piVar23[0x62] = (int)(piVar23 + 3000);
            if (uVar19 < 0x61) {
              *(undefined2 *)(piVar23 + 0x2b) = 0x101;
              uVar22 = uVar19 + 7 >> 3;
              piVar23[0x2c] = uVar19;
              piVar23[0x2d] = uVar22;
              if (uVar19 != 0) {
                puVar12 = (undefined4 *)piVar23[0x16];
                puVar11 = (undefined1 *)puVar12[3];
                if (puVar11 < (undefined1 *)puVar12[2]) {
                  puVar12[3] = puVar11 + 1;
                  uVar7 = *puVar11;
                }
                else {
                  piVar17 = (int *)*puVar12;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                  }
                  uVar7 = 0;
                }
                *(undefined1 *)(piVar23 + 0x2e) = uVar7;
                if (uVar22 != 1) {
                  puVar12 = (undefined4 *)piVar23[0x16];
                  puVar11 = (undefined1 *)puVar12[3];
                  if (puVar11 < (undefined1 *)puVar12[2]) {
                    puVar12[3] = puVar11 + 1;
                    uVar7 = *puVar11;
                  }
                  else {
                    piVar17 = (int *)*puVar12;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    uVar7 = 0;
                  }
                  *(undefined1 *)((int)piVar23 + 0xb9) = uVar7;
                  if (uVar22 != 2) {
                    puVar12 = (undefined4 *)piVar23[0x16];
                    puVar11 = (undefined1 *)puVar12[3];
                    if (puVar11 < (undefined1 *)puVar12[2]) {
                      puVar12[3] = puVar11 + 1;
                      uVar7 = *puVar11;
                    }
                    else {
                      piVar17 = (int *)*puVar12;
                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                        *piVar17 = 0x55;
                      }
                      uVar7 = 0;
                    }
                    *(undefined1 *)((int)piVar23 + 0xba) = uVar7;
                    if (uVar22 != 3) {
                      puVar12 = (undefined4 *)piVar23[0x16];
                      puVar11 = (undefined1 *)puVar12[3];
                      if (puVar11 < (undefined1 *)puVar12[2]) {
                        puVar12[3] = puVar11 + 1;
                        uVar7 = *puVar11;
                      }
                      else {
                        piVar17 = (int *)*puVar12;
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0x55;
                        }
                        uVar7 = 0;
                      }
                      *(undefined1 *)((int)piVar23 + 0xbb) = uVar7;
                      if (uVar22 != 4) {
                        puVar12 = (undefined4 *)piVar23[0x16];
                        puVar11 = (undefined1 *)puVar12[3];
                        if (puVar11 < (undefined1 *)puVar12[2]) {
                          puVar12[3] = puVar11 + 1;
                          uVar7 = *puVar11;
                        }
                        else {
                          piVar17 = (int *)*puVar12;
                          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                            *piVar17 = 0x55;
                          }
                          uVar7 = 0;
                        }
                        *(undefined1 *)(piVar23 + 0x2f) = uVar7;
                        if (uVar22 != 5) {
                          puVar12 = (undefined4 *)piVar23[0x16];
                          puVar11 = (undefined1 *)puVar12[3];
                          if (puVar11 < (undefined1 *)puVar12[2]) {
                            puVar12[3] = puVar11 + 1;
                            uVar7 = *puVar11;
                          }
                          else {
                            piVar17 = (int *)*puVar12;
                            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                              *piVar17 = 0x55;
                            }
                            uVar7 = 0;
                          }
                          *(undefined1 *)((int)piVar23 + 0xbd) = uVar7;
                          if (uVar22 != 6) {
                            puVar12 = (undefined4 *)piVar23[0x16];
                            puVar11 = (undefined1 *)puVar12[3];
                            if (puVar11 < (undefined1 *)puVar12[2]) {
                              puVar12[3] = puVar11 + 1;
                              uVar7 = *puVar11;
                            }
                            else {
                              piVar17 = (int *)*puVar12;
                              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                *piVar17 = 0x55;
                              }
                              uVar7 = 0;
                            }
                            *(undefined1 *)((int)piVar23 + 0xbe) = uVar7;
                            if (uVar22 != 7) {
                              puVar12 = (undefined4 *)piVar23[0x16];
                              puVar11 = (undefined1 *)puVar12[3];
                              if (puVar11 < (undefined1 *)puVar12[2]) {
                                puVar12[3] = puVar11 + 1;
                                uVar7 = *puVar11;
                              }
                              else {
                                piVar17 = (int *)*puVar12;
                                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                  *piVar17 = 0x55;
                                }
                                uVar7 = 0;
                              }
                              *(undefined1 *)((int)piVar23 + 0xbf) = uVar7;
                              if (uVar22 != 8) {
                                puVar12 = (undefined4 *)piVar23[0x16];
                                puVar11 = (undefined1 *)puVar12[3];
                                if (puVar11 < (undefined1 *)puVar12[2]) {
                                  puVar12[3] = puVar11 + 1;
                                  uVar7 = *puVar11;
                                }
                                else {
                                  piVar17 = (int *)*puVar12;
                                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                    *piVar17 = 0x55;
                                  }
                                  uVar7 = 0;
                                }
                                *(undefined1 *)(piVar23 + 0x30) = uVar7;
                                if (uVar22 != 9) {
                                  puVar12 = (undefined4 *)piVar23[0x16];
                                  puVar11 = (undefined1 *)puVar12[3];
                                  if (puVar11 < (undefined1 *)puVar12[2]) {
                                    puVar12[3] = puVar11 + 1;
                                    uVar7 = *puVar11;
                                  }
                                  else {
                                    piVar17 = (int *)*puVar12;
                                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                      *piVar17 = 0x55;
                                    }
                                    uVar7 = 0;
                                  }
                                  *(undefined1 *)((int)piVar23 + 0xc1) = uVar7;
                                  if (uVar22 != 10) {
                                    puVar12 = (undefined4 *)piVar23[0x16];
                                    puVar11 = (undefined1 *)puVar12[3];
                                    if (puVar11 < (undefined1 *)puVar12[2]) {
                                      puVar12[3] = puVar11 + 1;
                                      uVar7 = *puVar11;
                                    }
                                    else {
                                      piVar17 = (int *)*puVar12;
                                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                        *piVar17 = 0x55;
                                      }
                                      uVar7 = 0;
                                    }
                                    *(undefined1 *)((int)piVar23 + 0xc2) = uVar7;
                                    if (uVar22 == 0xc) {
                                      puVar12 = (undefined4 *)piVar23[0x16];
                                      puVar11 = (undefined1 *)puVar12[3];
                                      if (puVar11 < (undefined1 *)puVar12[2]) {
                                        puVar12[3] = puVar11 + 1;
                                        uVar21 = *puVar11;
                                      }
                                      else {
                                        piVar17 = (int *)*puVar12;
                                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                          *piVar17 = 0x55;
                                        }
                                      }
                                      *(undefined1 *)((int)piVar23 + 0xc3) = uVar21;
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
            else if (*(int *)(iVar8 + 4) == 0) {
              *(undefined4 *)(iVar8 + 4) = 0x12;
            }
            FUN_0c2e4320(piVar23 + 0x61,piVar23 + 0x31,piVar23[6],piVar23 + 0x2a);
            iVar8 = unaff_r10[2];
          }
          goto LAB_0c2e8862;
        case 0x15:
          piVar17 = (int *)unaff_r10[2];
          if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar23 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar8 = 0;
            }
            else {
              iVar8 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            *(int *)piVar23[0xfb7] = iVar8 + piVar23[2];
          }
          cVar20 = *(char *)(piVar23[0x13] + 0x224);
          *(undefined1 *)((int)piVar23 + 99) = 1;
          if (cVar20 != '\0') goto LAB_0c2e9c40;
          iVar8 = unaff_r10[2];
          iVar5 = unaff_r10[3];
          if (iVar5 == iVar8) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
              iVar8 = unaff_r10[2];
              iVar24 = unaff_r10[3];
              iVar10 = 0;
              goto LAB_0c2e9206;
            }
            iVar10 = piVar23[0xfb6];
LAB_0c2ead24:
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar8 = 0;
          }
          else {
            iVar24 = iVar5 + -8;
            unaff_r10[3] = iVar24;
            if (*(char *)(iVar5 + -4) == '\x01') {
              iVar10 = *(int *)(iVar5 + -8) + 0x2000 + (*(int *)(iVar5 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar10 = *(int *)(iVar5 + -8);
              if (*(char *)(iVar5 + -4) == '\x02') {
                iVar10 = iVar10 << 0x10;
              }
            }
LAB_0c2e9206:
            iVar10 = iVar10 + piVar23[0xfb6];
            piVar23[0xfb6] = iVar10;
            if (iVar24 == iVar8) {
              piVar17 = (int *)unaff_r10[1];
              goto LAB_0c2ead24;
            }
            unaff_r10[3] = iVar24 + -8;
            if (*(char *)(iVar24 + -4) == '\x01') {
              iVar8 = *(int *)(iVar24 + -8) + 0x2000 + (*(int *)(iVar24 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar8 = *(int *)(iVar24 + -8);
              if (*(char *)(iVar24 + -4) == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
          }
          iVar5 = piVar23[0xfb5];
          piVar23[0xfb5] = iVar8 + iVar5;
          if (*(int *)(piVar23[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(piVar23 + 0x428,iVar8 + iVar5,iVar10);
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x16:
          piVar17 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar23 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar8 = 0;
            }
            else {
              iVar8 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar8 = iVar8 << 0x10;
              }
            }
            *(int *)piVar23[0xfb7] = iVar8 + piVar23[2];
          }
          cVar20 = *(char *)(piVar23[0x13] + 0x224);
          *(undefined1 *)((int)piVar23 + 99) = 1;
          if (cVar20 != '\0') {
LAB_0c2e9c40:
            iVar8 = *(int *)(piVar23[0x17] + 4);
LAB_0c2e8954:
            if (iVar8 == 0) {
LAB_0c2e895a:
              *(uint *)(piVar23[0x17] + 4) = uVar19;
            }
LAB_0c2e87a8:
            piVar23[0xf82] = 0;
            piVar23[0xf84] = 0;
            piVar23[0xf85] = 0;
            FUN_0c2de558(piVar23[0xf7f],piVar23[0xf86]);
            piVar23[0xf86] = 0;
            piVar23[0x3e] = 0;
            piVar23[0x3f] = 0;
            piVar23[0x3c] = 0;
            FUN_0c2de558(piVar23[0x39],piVar23[0x40]);
            piVar23[0x36] = 0;
            piVar23[0x37] = 0;
            piVar23[0x40] = 0;
            piVar23[0x34] = 0;
            FUN_0c2de558(piVar23[0x31],piVar23[0x38]);
            piVar23[0x38] = 0;
            FUN_0c2de558(piVar23[0x14],piVar23[9]);
            if (unaff_r10 != (undefined4 *)0x0) {
              uVar18 = *unaff_r10;
              FUN_0c2de558(uVar18,unaff_r10[2]);
              unaff_r10[2] = 0;
              FUN_0c2de558(uVar18);
            }
            return;
          }
          iVar8 = unaff_r10[3];
          if (iVar8 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar5 = 0;
          }
          else {
            unaff_r10[3] = iVar8 + -8;
            if (*(char *)(iVar8 + -4) == '\x01') {
              iVar5 = *(int *)(iVar8 + -8) + 0x2000 + (*(int *)(iVar8 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar5 = *(int *)(iVar8 + -8);
              if (*(char *)(iVar8 + -4) == '\x02') {
                iVar5 = iVar5 << 0x10;
              }
            }
          }
          iVar8 = piVar23[0xfb5];
          piVar23[0xfb5] = iVar5 + iVar8;
          if (*(int *)(piVar23[0x13] + 0x1d4) != 0) goto FUN_0c2e885e;
          FUN_0c2e7434(piVar23 + 0x428,iVar5 + iVar8,piVar23[0xfb6],piVar23 + 0xfb6);
          iVar8 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x19:
          iVar8 = unaff_r10[2];
          uVar19 = unaff_r10[3] - iVar8;
          uVar14 = 0;
          uVar22 = (int)uVar19 >> 3;
          if (0x30 < uVar19) {
            iVar10 = piVar23[0xfb5];
            iVar5 = piVar23[0xfb6];
            while( true ) {
              uVar19 = (int)uVar19 >> 3;
              if (uVar14 < uVar19) {
                cVar20 = *(char *)(iVar8 + uVar14 * 8 + 4);
                iVar24 = *(int *)(iVar8 + uVar14 * 8);
                if (cVar20 == '\x01') {
                  iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar24 = iVar24 << 0x10;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                  iVar24 = 0;
                }
                else {
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar19 = unaff_r10[3] - iVar8 >> 3;
                  iVar24 = 0;
                }
              }
              iVar10 = iVar10 + iVar24;
              uVar26 = uVar14 + 1;
              piVar23[0xfb5] = iVar10;
              if (uVar26 < uVar19) {
                iVar24 = *(int *)(iVar8 + uVar26 * 8);
                cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
                if (cVar20 == '\x01') {
                  iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar24 = iVar24 << 0x10;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar24 = 0;
              }
              iVar5 = iVar5 + iVar24;
              piVar23[0xfb6] = iVar5;
              FUN_0c2e70c4(piVar23 + 0x428,iVar10,iVar5);
              uVar19 = uVar14 + 8;
              uVar14 = uVar14 + 2;
              if (uVar22 <= uVar19) break;
              iVar8 = unaff_r10[2];
              uVar19 = unaff_r10[3] - iVar8;
            }
            iVar8 = unaff_r10[2];
          }
          if (uVar14 < uVar22) {
            iVar5 = piVar23[0xfb5];
            uVar14 = uVar14 + 5;
            piVar23[0xf] = uVar22;
            iVar10 = piVar23[0xfb6];
            do {
              uVar22 = unaff_r10[3] - iVar8 >> 3;
              if (uVar22 <= uVar14 - 5) {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  iVar24 = 0;
                  goto LAB_0c2ea054;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar22 = unaff_r10[3] - iVar8 >> 3;
                  if (uVar14 - 4 < uVar22) goto LAB_0c2ea060;
                  goto LAB_0c2ea184;
                }
                if (uVar14 - 4 < uVar22) goto LAB_0c2ea060;
LAB_0c2ea2c0:
                iVar24 = iVar5;
                if (uVar14 - 3 < uVar22) goto LAB_0c2ea086;
LAB_0c2ea2ca:
                iVar24 = iVar5;
                if (uVar22 <= uVar14 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
                iVar27 = uVar14 * 8 + -0x10;
                cVar20 = *(char *)(iVar8 + iVar27 + 4);
                iVar27 = *(int *)(iVar8 + iVar27);
                if (cVar20 == '\x01') {
                  iVar27 = iVar10 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
                }
                else if (cVar20 == '\x02') {
                  iVar27 = iVar10 + iVar27 * 0x10000;
                }
                else {
                  iVar27 = iVar10 + iVar27;
                }
                if (uVar22 <= uVar14 - 1) goto LAB_0c2ea1fc;
                goto LAB_0c2ea0cc;
              }
              iVar24 = uVar14 * 8 + -0x28;
              cVar20 = *(char *)(iVar8 + iVar24 + 4);
              iVar24 = *(int *)(iVar8 + iVar24);
              if (cVar20 == '\x01') {
                iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
              }
              else if (cVar20 == '\x02') {
                iVar24 = iVar24 << 0x10;
              }
LAB_0c2ea054:
              iVar5 = iVar24 + iVar5;
              if (uVar14 - 4 < uVar22) {
LAB_0c2ea060:
                iVar24 = uVar14 * 8 + -0x20;
                cVar20 = *(char *)(iVar8 + iVar24 + 4);
                iVar24 = *(int *)(iVar8 + iVar24);
                if (cVar20 == '\x01') {
                  iVar24 = iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar24 = iVar24 << 0x10;
                }
                iVar10 = iVar24 + iVar10;
                iVar24 = iVar5;
                if (uVar14 - 3 < uVar22) goto LAB_0c2ea086;
LAB_0c2ea1b0:
                piVar17 = (int *)unaff_r10[1];
                iVar24 = iVar5;
                if (piVar17 == (int *)0x0) goto LAB_0c2ea0a0;
                if (*piVar17 != 0) goto LAB_0c2ea2ca;
                *piVar17 = 0x82;
                iVar8 = unaff_r10[2];
                uVar22 = unaff_r10[3] - iVar8 >> 3;
                if (uVar14 - 2 < uVar22) goto LAB_0c2ea0a8;
              }
              else {
LAB_0c2ea184:
                piVar17 = (int *)unaff_r10[1];
                iVar24 = iVar5;
                if (piVar17 == (int *)0x0) {
                  if (uVar22 <= uVar14 - 3) goto LAB_0c2ea0a0;
                }
                else {
                  if (*piVar17 != 0) goto LAB_0c2ea2c0;
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar22 = unaff_r10[3] - iVar8 >> 3;
                  if (uVar22 <= uVar14 - 3) goto LAB_0c2ea1b0;
                }
LAB_0c2ea086:
                iVar5 = uVar14 * 8 + -0x18;
                cVar20 = *(char *)(iVar8 + iVar5 + 4);
                iVar5 = *(int *)(iVar8 + iVar5);
                if (cVar20 == '\x01') {
                  iVar5 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
                }
                else if (cVar20 == '\x02') {
                  iVar5 = iVar24 + iVar5 * 0x10000;
                }
                else {
                  iVar5 = iVar24 + iVar5;
                }
LAB_0c2ea0a0:
                if (uVar14 - 2 < uVar22) goto LAB_0c2ea0a8;
              }
              piVar17 = (int *)unaff_r10[1];
              iVar27 = iVar10;
              if (piVar17 == (int *)0x0) {
                iVar2 = iVar10;
                if (uVar14 - 1 < uVar22) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
                iVar10 = iVar27;
                if (uVar14 < uVar22) goto LAB_0c2ea0ec;
              }
              else {
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar22 = unaff_r10[3] - iVar8 >> 3;
                  if (uVar14 - 1 < uVar22) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
                  piVar17 = (int *)unaff_r10[1];
                  iVar2 = iVar10;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto joined_r0x0c2ea4ec;
                  *piVar17 = 0x82;
                  iVar8 = unaff_r10[2];
                  uVar22 = unaff_r10[3] - iVar8 >> 3;
                  iVar10 = iVar27;
                }
                else {
LAB_0c2ea2d4:
                  iVar27 = iVar10;
                  iVar2 = iVar10;
                  if (uVar22 <= uVar14 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
                  iVar2 = uVar14 * 8 + -8;
                  cVar20 = *(char *)(iVar8 + iVar2 + 4);
                  iVar16 = *(int *)(iVar8 + iVar2);
                  iVar2 = iVar10;
                  iVar10 = iVar27;
                  if (cVar20 == '\x01') {
                    iVar5 = iVar5 + (iVar16 + 0x2000 + (iVar16 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar5 = iVar5 + iVar16 * 0x10000;
                  }
                  else {
                    iVar5 = iVar16 + iVar5;
                  }
                }
                if (uVar14 < uVar22) {
LAB_0c2ea0ec:
                  cVar20 = *(char *)(iVar8 + uVar14 * 8 + 4);
                  iVar8 = *(int *)(iVar8 + uVar14 * 8);
                  if (cVar20 == '\x01') {
                    iVar10 = iVar10 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar10 = iVar10 + iVar8 * 0x10000;
                  }
                  else {
                    iVar10 = iVar8 + iVar10;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
              }
              FUN_0c2e74e8(piVar23 + 0x428,iVar24,iVar2);
              piVar23[0xfb5] = iVar5;
              piVar23[0xfb6] = iVar10;
              uVar22 = uVar14 + 1;
              iVar8 = unaff_r10[2];
              uVar14 = uVar14 + 6;
            } while (uVar22 < (uint)piVar23[0xf]);
          }
          goto LAB_0c2e9c4c;
        case 0x1a:
          iVar5 = unaff_r10[2];
          iVar8 = unaff_r10[3] - iVar5;
          uVar19 = iVar8 >> 3 & 0xfffffffd;
          uVar22 = iVar8 >> 3 & 2;
          if (uVar22 < uVar19) {
            iVar10 = piVar23[0xfb5];
            iVar24 = piVar23[0xfb6];
            do {
              uVar14 = iVar8 >> 3;
              iVar8 = iVar10;
              if ((int)((uVar19 - uVar22) * -0x80000000) < 0) {
                if (uVar22 < uVar14) {
                  cVar20 = *(char *)(iVar5 + uVar22 * 8 + 4);
                  iVar8 = *(int *)(iVar5 + uVar22 * 8);
                  if (cVar20 == '\x01') {
                    iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar8 = iVar8 << 0x10;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    iVar8 = 0;
                  }
                  else {
                    *piVar17 = 0x82;
                    iVar5 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar5 >> 3;
                    iVar8 = 0;
                  }
                }
                iVar8 = iVar10 + iVar8;
                uVar22 = uVar22 + 1;
              }
              uVar26 = uVar22 + 1;
              iVar10 = iVar8;
              if (uVar22 < uVar14) {
                cVar20 = *(char *)(iVar5 + uVar22 * 8 + 4);
                iVar27 = *(int *)(iVar5 + uVar22 * 8);
                if (cVar20 == '\x01') {
                  iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar27 = iVar27 << 0x10;
                }
LAB_0c2e9aba:
                iVar24 = iVar24 + iVar27;
                if (uVar26 < uVar14) {
LAB_0c2e9ac4:
                  cVar20 = *(char *)(iVar5 + uVar26 * 8 + 4);
                  iVar10 = *(int *)(iVar5 + uVar26 * 8);
                  if (cVar20 == '\x01') {
                    iVar10 = iVar8 + (iVar10 + 0x2000 + (iVar10 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar10 = iVar8 + iVar10 * 0x10000;
                  }
                  else {
                    iVar10 = iVar10 + iVar8;
                  }
                  iVar27 = iVar24;
                  if (uVar22 + 2 < uVar14) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
                  piVar17 = (int *)unaff_r10[1];
                  iVar24 = iVar27;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d1a;
                  *piVar17 = 0x82;
                  iVar5 = unaff_r10[2];
                  if (uVar22 + 3 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e9b0a;
                }
                else {
LAB_0c2e9ba0:
                  piVar17 = (int *)unaff_r10[1];
                  iVar27 = iVar24;
                  if (piVar17 == (int *)0x0) {
                    if (uVar14 <= uVar22 + 2) goto LAB_0c2e9d1a;
                  }
                  else {
                    if (*piVar17 != 0) goto LAB_0c2e9d10;
                    *piVar17 = 0x82;
                    iVar5 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar5 >> 3;
                    if (uVar14 <= uVar22 + 2) goto LAB_0c2e9bc4;
                  }
LAB_0c2e9ae4:
                  cVar20 = *(char *)(iVar5 + (uVar22 + 2) * 8 + 4);
                  iVar24 = *(int *)(iVar5 + (uVar22 + 2) * 8);
                  if (cVar20 == '\x01') {
                    iVar24 = iVar27 + (iVar24 + 0x2000 + (iVar24 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar24 = iVar27 + iVar24 * 0x10000;
                  }
                  else {
                    iVar24 = iVar27 + iVar24;
                  }
                  if (uVar22 + 3 < uVar14) {
LAB_0c2e9b0a:
                    iVar2 = *(int *)(iVar5 + (uVar22 + 3) * 8);
                    cVar20 = *(char *)(iVar5 + (uVar22 + 3) * 8 + 4);
                    if (cVar20 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
                    if (cVar20 == '\x02') {
                      iVar24 = iVar24 + iVar2 * 0x10000;
                    }
                    else {
                      iVar24 = iVar2 + iVar24;
                    }
                    goto LAB_0c2e9b24;
                  }
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  iVar27 = 0;
                  goto LAB_0c2e9aba;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar5 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar5 >> 3;
                  if (uVar26 < uVar14) goto LAB_0c2e9ac4;
                  goto LAB_0c2e9ba0;
                }
                if (uVar26 < uVar14) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
                iVar27 = iVar24;
                if (uVar22 + 2 < uVar14) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
                uVar26 = uVar22 + 3;
                iVar27 = iVar24;
                if (uVar26 < uVar14) {
                  iVar2 = *(int *)(iVar5 + uVar26 * 8);
                  cVar20 = *(char *)(iVar5 + uVar26 * 8 + 4);
                  if (cVar20 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
                  iVar24 = iVar24 + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                }
              }
LAB_0c2e9b24:
              FUN_0c2e74e8(piVar23 + 0x428,iVar8,iVar27,iVar10);
              piVar23[0xfb5] = iVar10;
              uVar22 = uVar22 + 4;
              piVar23[0xfb6] = iVar24;
              if (uVar19 <= uVar22) goto LAB_0c2e9ff0;
              iVar5 = unaff_r10[2];
              iVar8 = unaff_r10[3] - iVar5;
            } while( true );
          }
          goto LAB_0c2e9ff4;
        case 0x1b:
          iVar5 = unaff_r10[2];
          iVar8 = unaff_r10[3] - iVar5;
          uVar19 = iVar8 >> 3 & 0xfffffffd;
          uVar22 = iVar8 >> 3 & 2;
          if (uVar22 < uVar19) {
            iVar10 = piVar23[0xfb6];
            iVar24 = piVar23[0xfb5];
            do {
              uVar14 = iVar8 >> 3;
              if ((int)((uVar19 - uVar22) * -0x80000000) < 0) {
                if (uVar22 < uVar14) {
                  cVar20 = *(char *)(iVar5 + uVar22 * 8 + 4);
                  iVar8 = *(int *)(iVar5 + uVar22 * 8);
                  if (cVar20 == '\x01') {
                    iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar8 = iVar8 << 0x10;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    iVar8 = 0;
                  }
                  else {
                    *piVar17 = 0x82;
                    iVar5 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar5 >> 3;
                    iVar8 = 0;
                  }
                }
                iVar10 = iVar10 + iVar8;
                uVar22 = uVar22 + 1;
              }
              uVar26 = uVar22 + 1;
              if (uVar22 < uVar14) {
                cVar20 = *(char *)(iVar5 + uVar22 * 8 + 4);
                iVar8 = *(int *)(iVar5 + uVar22 * 8);
                if (cVar20 == '\x01') {
                  iVar8 = iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe;
                }
                else if (cVar20 == '\x02') {
                  iVar8 = iVar8 << 0x10;
                }
LAB_0c2e97c4:
                iVar24 = iVar8 + iVar24;
                piVar23[0xf] = iVar24;
                if (uVar26 < uVar14) {
LAB_0c2e97cc:
                  cVar20 = *(char *)(iVar5 + uVar26 * 8 + 4);
                  iVar8 = *(int *)(iVar5 + uVar26 * 8);
                  if (cVar20 == '\x01') {
                    iVar24 = iVar24 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar24 = iVar24 + iVar8 * 0x10000;
                  }
                  else {
                    iVar24 = iVar24 + iVar8;
                  }
                  if (uVar22 + 2 < uVar14) goto LAB_0c2e97f4;
LAB_0c2e98da:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9cde;
                  *piVar17 = 0x82;
                  iVar5 = unaff_r10[2];
                  if (uVar22 + 3 < (uint)(unaff_r10[3] - iVar5 >> 3)) goto LAB_0c2e981c;
                }
                else {
LAB_0c2e98b0:
                  piVar17 = (int *)unaff_r10[1];
                  if (piVar17 == (int *)0x0) {
                    if (uVar14 <= uVar22 + 2) goto LAB_0c2e9cde;
                  }
                  else {
                    if (*piVar17 != 0) goto LAB_0c2e9cd4;
                    *piVar17 = 0x82;
                    iVar5 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar5 >> 3;
                    if (uVar14 <= uVar22 + 2) goto LAB_0c2e98da;
                  }
LAB_0c2e97f4:
                  cVar20 = *(char *)(iVar5 + (uVar22 + 2) * 8 + 4);
                  iVar8 = *(int *)(iVar5 + (uVar22 + 2) * 8);
                  if (cVar20 == '\x01') {
                    iVar10 = iVar10 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                  }
                  else if (cVar20 == '\x02') {
                    iVar10 = iVar10 + iVar8 * 0x10000;
                  }
                  else {
                    iVar10 = iVar8 + iVar10;
                  }
                  if (uVar22 + 3 < uVar14) {
LAB_0c2e981c:
                    cVar20 = *(char *)(iVar5 + (uVar22 + 3) * 8 + 4);
                    iVar8 = *(int *)(iVar5 + (uVar22 + 3) * 8);
                    if (cVar20 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
                    if (cVar20 == '\x02') {
                      iVar24 = iVar24 + iVar8 * 0x10000;
                    }
                    else {
                      iVar24 = iVar8 + iVar24;
                    }
                    goto LAB_0c2e9836;
                  }
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  iVar8 = 0;
                  goto LAB_0c2e97c4;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar5 = unaff_r10[2];
                  uVar14 = unaff_r10[3] - iVar5 >> 3;
                  piVar23[0xf] = iVar24;
                  if (uVar26 < uVar14) goto LAB_0c2e97cc;
                  goto LAB_0c2e98b0;
                }
                piVar23[0xf] = iVar24;
                if (uVar26 < uVar14) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
                if (uVar22 + 2 < uVar14) goto LAB_0c2e97f4;
LAB_0c2e9cde:
                uVar26 = uVar22 + 3;
                if (uVar26 < uVar14) {
                  cVar20 = *(char *)(iVar5 + uVar26 * 8 + 4);
                  iVar8 = *(int *)(iVar5 + uVar26 * 8);
                  if (cVar20 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
                  iVar24 = iVar24 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                }
              }
LAB_0c2e9836:
              FUN_0c2e74e8(piVar23 + 0x428,piVar23[0xf]);
              piVar23[0xfb5] = iVar24;
              uVar22 = uVar22 + 4;
              piVar23[0xfb6] = iVar10;
              if (uVar19 <= uVar22) goto LAB_0c2ea2a4;
              iVar5 = unaff_r10[2];
              iVar8 = unaff_r10[3] - iVar5;
            } while( true );
          }
          goto LAB_0c2ea2a8;
        case 0x1c:
          puVar12 = (undefined4 *)piVar23[0x16];
          pbVar15 = (byte *)puVar12[3];
          if (pbVar15 < pbVar9) {
            puVar12[3] = pbVar15 + 1;
            uVar19 = (int)(char)*pbVar15 << 8;
            pbVar15 = pbVar15 + 1;
LAB_0c2e9734:
            if (pbVar15 < (byte *)puVar12[2]) {
LAB_0c2ea5d4:
              *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
              uVar19 = *pbVar15 | uVar19;
            }
            else {
              piVar17 = *(int **)piVar23[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
          }
          else {
            piVar17 = (int *)*puVar12;
            if (piVar17 == (int *)0x0) {
              if (pbVar15 < (byte *)puVar12[2]) {
                uVar19 = 0;
                goto LAB_0c2ea5d4;
              }
            }
            else {
              if (*piVar17 == 0) {
                *piVar17 = 0x55;
                pbVar15 = (byte *)puVar12[3];
                uVar19 = 0;
                goto LAB_0c2e9734;
              }
              if (pbVar15 < (byte *)puVar12[2]) {
                uVar19 = 0;
                goto LAB_0c2ea5d4;
              }
            }
          }
          if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(uint *)unaff_r10[3] = uVar19;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
            unaff_r10[3] = unaff_r10[3] + 8;
            goto LAB_0c2e9776;
          }
          goto LAB_0c2eab92;
        case 0x1e:
        case 0x1f:
          iVar8 = unaff_r10[2];
          iVar5 = unaff_r10[3] - iVar8;
          uVar14 = iVar5 >> 3 & 0xfffffffd;
          uVar19 = iVar5 >> 3 & 2;
          if (uVar19 < uVar14) {
            iVar24 = piVar23[0xfb5];
            piVar23[0xb] = uVar14;
            piVar23[0xc] = (uint)(uVar22 == 0x1f);
            iVar10 = piVar23[0xfb6];
            do {
              uVar14 = iVar5 >> 3;
              piVar23[0xf] = iVar24;
              uVar22 = uVar19 + 1;
              if (piVar23[0xc] == 0) {
                if (uVar19 < uVar14) {
                  cVar20 = *(char *)(iVar8 + uVar19 * 8 + 4);
                  iVar5 = *(int *)(iVar8 + uVar19 * 8);
                  if (cVar20 == '\x01') {
                    iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar5 = iVar5 << 0x10;
                  }
LAB_0c2e8ad0:
                  iVar10 = iVar10 + iVar5;
                  if (uVar22 < uVar14) {
                    cVar20 = *(char *)(iVar8 + uVar22 * 8 + 4);
                    iVar5 = *(int *)(iVar8 + uVar22 * 8);
                    if (cVar20 == '\x01') {
                      iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
                    }
                    else if (cVar20 == '\x02') {
                      iVar5 = iVar5 << 0x10;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea34e;
                    *piVar17 = 0x82;
                    iVar8 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar8 >> 3;
                    iVar5 = 0;
                  }
                  uVar26 = uVar19 + 2;
                  iVar5 = iVar24 + iVar5;
                  piVar23[0xf] = iVar5;
                  if (uVar26 < uVar14) {
                    cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
                    iVar27 = *(int *)(iVar8 + uVar26 * 8);
                    if (cVar20 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
                    if (cVar20 == '\x02') {
                      iVar27 = iVar10 + iVar27 * 0x10000;
                    }
                    else {
                      iVar27 = iVar27 + iVar10;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar2 = iVar5;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea37e;
                    *piVar17 = 0x82;
                    iVar8 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar8 >> 3;
                    iVar27 = iVar10;
                  }
LAB_0c2e8b1c:
                  if (uVar14 <= uVar19 + 3) {
                    piVar17 = (int *)unaff_r10[1];
                    iVar2 = piVar23[0xf];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                    goto LAB_0c2e8b40;
                  }
LAB_0c2e8b24:
                  cVar20 = *(char *)(iVar8 + (uVar19 + 3) * 8 + 4);
                  iVar2 = *(int *)(iVar8 + (uVar19 + 3) * 8);
                  if (cVar20 == '\x01') {
                    iVar2 = piVar23[0xf] + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                    goto LAB_0c2e8b40;
                  }
                  if (cVar20 == '\x02') {
                    iVar2 = piVar23[0xf] + iVar2 * 0x10000;
                    goto LAB_0c2e8b40;
                  }
                  iVar16 = piVar23[0xb] - uVar19;
                  iVar2 = piVar23[0xf] + iVar2;
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  iVar5 = 0;
                  if (piVar17 == (int *)0x0) goto LAB_0c2e8ad0;
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar8 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar8 >> 3;
                    goto LAB_0c2e8ad0;
                  }
LAB_0c2ea34e:
                  uVar26 = uVar19 + 2;
                  iVar2 = iVar24;
                  if (uVar26 < uVar14) {
                    cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
                    iVar27 = *(int *)(iVar8 + uVar26 * 8);
                    iVar5 = iVar24;
                    if (cVar20 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
                    iVar27 = iVar10 + (iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe);
                    goto LAB_0c2e8b1c;
                  }
LAB_0c2ea37e:
                  iVar5 = iVar2;
                  iVar27 = iVar10;
                  if (uVar19 + 3 < uVar14) goto LAB_0c2e8b24;
LAB_0c2e8b40:
                  iVar16 = piVar23[0xb] - uVar19;
                }
                iVar8 = iVar24;
                iVar24 = iVar2;
                if (iVar16 == 5) {
                  iVar2 = unaff_r10[2];
                  uVar19 = uVar19 + 4;
                  if (uVar19 < (uint)(unaff_r10[3] - iVar2 >> 3)) {
                    cVar20 = *(char *)(iVar2 + uVar19 * 8 + 4);
                    iVar2 = *(int *)(iVar2 + uVar19 * 8);
                    if (cVar20 == '\x01') {
                      iVar27 = iVar27 + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                    }
                    else if (cVar20 == '\x02') {
                      iVar27 = iVar27 + iVar2 * 0x10000;
                    }
                    else {
                      iVar27 = iVar2 + iVar27;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                  }
                  piVar23[0xc] = 1;
                }
                else {
                  piVar23[0xc] = 1;
                  uVar22 = uVar19;
                }
              }
              else {
                iVar27 = iVar10;
                if (uVar19 < uVar14) {
                  cVar20 = *(char *)(iVar8 + uVar19 * 8 + 4);
                  iVar5 = *(int *)(iVar8 + uVar19 * 8);
                  if (cVar20 == '\x01') {
                    iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar5 = iVar5 << 0x10;
                  }
LAB_0c2e89e6:
                  iVar24 = iVar24 + iVar5;
                  piVar23[0xf] = iVar24;
                  if (uVar22 < uVar14) {
                    cVar20 = *(char *)(iVar8 + uVar22 * 8 + 4);
                    iVar5 = *(int *)(iVar8 + uVar22 * 8);
                    if (cVar20 == '\x01') {
                      iVar5 = iVar24 + (iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe);
                      piVar23[0xf] = iVar5;
                    }
                    else if (cVar20 == '\x02') {
                      iVar5 = iVar24 + iVar5 * 0x10000;
                      piVar23[0xf] = iVar5;
                    }
                    else {
                      piVar23[0xf] = iVar5 + iVar24;
                      iVar5 = iVar5 + iVar24;
                    }
LAB_0c2e8a0e:
                    if (uVar19 + 2 < uVar14) goto LAB_0c2e8a18;
                    piVar17 = (int *)unaff_r10[1];
                    if (piVar17 != (int *)0x0) {
                      if (*piVar17 != 0) goto LAB_0c2ea5f8;
                      *piVar17 = 0x82;
                      iVar8 = unaff_r10[2];
                      uVar14 = unaff_r10[3] - iVar8 >> 3;
                      iVar27 = 0;
                      goto LAB_0c2e8a30;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar5 = iVar24;
                    if (piVar17 != (int *)0x0) {
                      if (*piVar17 != 0) goto LAB_0c2ea5ee;
                      *piVar17 = 0x82;
                      iVar8 = unaff_r10[2];
                      uVar14 = unaff_r10[3] - iVar8 >> 3;
                      goto LAB_0c2e8a0e;
                    }
                    if (uVar19 + 2 < uVar14) goto LAB_0c2e8a18;
                  }
                  if (uVar19 + 3 < uVar14) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
                  if (piVar23[0xb] - uVar19 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
                  piVar23[0xc] = 0;
                  iVar8 = iVar24;
                  uVar22 = uVar19;
                  iVar24 = iVar5;
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if (piVar17 == (int *)0x0) {
                    iVar5 = 0;
                    goto LAB_0c2e89e6;
                  }
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar8 = unaff_r10[2];
                    uVar14 = unaff_r10[3] - iVar8 >> 3;
                    iVar5 = 0;
                    goto LAB_0c2e89e6;
                  }
LAB_0c2ea5ee:
                  iVar5 = iVar24;
                  if (uVar14 <= uVar19 + 2) {
LAB_0c2ea5f8:
                    if (uVar14 <= uVar19 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
                    cVar20 = *(char *)(iVar8 + (uVar19 + 3) * 8 + 4);
                    iVar8 = *(int *)(iVar8 + (uVar19 + 3) * 8);
                    if (cVar20 == '\x01') {
                      iVar27 = iVar27 + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                    }
                    else if (cVar20 == '\x02') {
                      iVar27 = iVar27 + iVar8 * 0x10000;
                    }
                    else {
                      iVar27 = iVar8 + iVar27;
                    }
                    goto LAB_0c2e8a56;
                  }
LAB_0c2e8a18:
                  cVar20 = *(char *)(iVar8 + (uVar19 + 2) * 8 + 4);
                  iVar27 = *(int *)(iVar8 + (uVar19 + 2) * 8);
                  if (cVar20 == '\x01') {
                    iVar27 = iVar27 + 0x2000 + (iVar27 >> 0x1f) >> 0xe;
                  }
                  else if (cVar20 == '\x02') {
                    iVar27 = iVar27 << 0x10;
                  }
LAB_0c2e8a30:
                  iVar27 = iVar27 + iVar10;
                  if (uVar19 + 3 < uVar14) goto LAB_0c2e8a3c;
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
LAB_0c2e9f4c:
                  if (piVar23[0xb] - uVar19 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
                  iVar8 = unaff_r10[2];
                  uVar19 = uVar19 + 4;
                  if (uVar19 < (uint)(unaff_r10[3] - iVar8 >> 3)) {
                    cVar20 = *(char *)(iVar8 + uVar19 * 8 + 4);
                    iVar8 = *(int *)(iVar8 + uVar19 * 8);
                    if (cVar20 == '\x01') {
                      iVar2 = piVar23[0xf] + (iVar8 + 0x2000 + (iVar8 >> 0x1f) >> 0xe);
                    }
                    else if (cVar20 == '\x02') {
                      iVar2 = piVar23[0xf] + iVar8 * 0x10000;
                    }
                    else {
                      iVar2 = piVar23[0xf] + iVar8;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar2 = iVar5;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                  }
                  piVar23[0xc] = 0;
                  iVar8 = iVar24;
                  iVar24 = iVar2;
                }
              }
              FUN_0c2e74e8(piVar23 + 0x428,iVar8,iVar10,iVar5);
              piVar23[0xfb5] = iVar24;
              piVar23[0xfb6] = iVar27;
              uVar19 = uVar22 + 4;
              if ((uint)piVar23[0xb] <= uVar19) goto LAB_0c2e9c48;
              iVar8 = unaff_r10[2];
              iVar5 = unaff_r10[3] - iVar8;
              iVar10 = iVar27;
            } while( true );
          }
          goto LAB_0c2e9c4c;
        default:
          if (uVar22 < 0xf7) {
            if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
              *(int *)unaff_r10[3] = uVar22 - 0x8b;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
              goto LAB_0c2e976c;
            }
            goto LAB_0c2eab92;
          }
          pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
          if (uVar22 < 0xfb) {
            iVar8 = (uVar22 - 0xf7) * 0x100;
            if (pbVar15 < pbVar9) {
              *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
              iVar8 = iVar8 + (uint)*pbVar15;
            }
            else {
              piVar17 = *(int **)piVar23[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
            iVar8 = iVar8 + 0x6c;
          }
          else {
            if (uVar22 == 0xff) {
              if (pbVar15 < pbVar9) {
                *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
                uVar22 = (uint)*pbVar15 << 0x18;
                pbVar15 = pbVar15 + 1;
LAB_0c2eab36:
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                if (pbVar15 < pbVar9) {
LAB_0c2ec0ea:
                  pbVar13 = pbVar15 + 1;
                  *(byte **)(piVar23[0x16] + 0xc) = pbVar13;
                  uVar19 = (uint)*pbVar15 << 0x10;
LAB_0c2eab5c:
                  if (pbVar9 <= pbVar13) {
                    piVar17 = *(int **)piVar23[0x16];
                    if (piVar17 == (int *)0x0) {
                      cVar20 = *(char *)(piVar23[0x17] + 8);
                      goto LAB_0c2eab70;
                    }
                    goto LAB_0c2ec104;
                  }
                  pbVar15 = pbVar13 + 1;
                  *(byte **)(piVar23[0x16] + 0xc) = pbVar15;
                  uVar14 = (uint)*pbVar13 << 8;
                  goto LAB_0c2ec114;
                }
                piVar17 = *(int **)piVar23[0x16];
                if (piVar17 != (int *)0x0) {
                  if (*piVar17 == 0) {
                    *piVar17 = 0x55;
                    pbVar9 = *(byte **)(piVar23[0x16] + 8);
                    pbVar13 = *(byte **)(piVar23[0x16] + 0xc);
                    uVar19 = 0;
                    goto LAB_0c2eab5c;
                  }
                  uVar19 = 0;
                  goto LAB_0c2ec174;
                }
                cVar20 = *(char *)(piVar23[0x17] + 8);
LAB_0c2ec146:
                uVar19 = 0;
LAB_0c2eab70:
                uVar14 = 0;
              }
              else {
                puVar12 = (undefined4 *)piVar23[0x16];
                piVar17 = (int *)*puVar12;
                if (piVar17 == (int *)0x0) {
                  pbVar9 = *(byte **)(piVar23[0x16] + 8);
                  if (pbVar9 <= pbVar15) {
                    uVar22 = 0;
                    goto LAB_0c2ec146;
                  }
                  uVar22 = 0;
                  goto LAB_0c2ec0ea;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x55;
                  uVar22 = 0;
                  pbVar15 = (byte *)puVar12[3];
                  goto LAB_0c2eab36;
                }
                pbVar9 = *(byte **)(piVar23[0x16] + 8);
                if (pbVar15 < pbVar9) {
                  uVar22 = 0;
                  goto LAB_0c2ec0ea;
                }
                uVar19 = 0;
                uVar22 = 0;
LAB_0c2ec104:
                if (*piVar17 == 0) {
                  *piVar17 = 0x55;
                  pbVar9 = *(byte **)(piVar23[0x16] + 8);
                  pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
                  uVar14 = 0;
LAB_0c2ec114:
                  if (pbVar15 < pbVar9) {
                    *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
                    uVar22 = uVar22 | *pbVar15;
                    cVar20 = *(char *)(piVar23[0x17] + 8);
                  }
                  else {
                    piVar17 = *(int **)piVar23[0x16];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    cVar20 = *(char *)(piVar23[0x17] + 8);
                  }
                }
                else {
LAB_0c2ec174:
                  uVar14 = 0;
                  cVar20 = *(char *)(piVar23[0x17] + 8);
                }
              }
              uVar22 = uVar14 | uVar19 | uVar22;
              puVar3 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
              puVar6 = (uint *)unaff_r10[3];
              if (cVar20 == '\0') {
                if (puVar6 != puVar3) {
                  *puVar6 = uVar22;
                  *(undefined1 *)(unaff_r10[3] + 4) = 0;
                  goto LAB_0c2e976c;
                }
              }
              else {
                iVar8 = piVar23[0xd];
                if (64000 < uVar22 + 32000) {
                  iVar8 = 1;
                }
                piVar23[0xd] = iVar8;
                if (puVar6 != puVar3) {
                  *puVar6 = uVar22;
                  *(undefined1 *)(unaff_r10[3] + 4) = 2;
                  goto LAB_0c2e976c;
                }
              }
              goto LAB_0c2eab92;
            }
            iVar8 = (uVar22 - 0xfb) * 0x100;
            if (pbVar15 < pbVar9) {
              *(byte **)(piVar23[0x16] + 0xc) = pbVar15 + 1;
              iVar8 = iVar8 + (uint)*pbVar15;
            }
            else {
              piVar17 = *(int **)piVar23[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
            iVar8 = -0x6c - iVar8;
          }
          if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(int *)unaff_r10[3] = iVar8;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c2e976c;
          }
LAB_0c2eab92:
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
LAB_0c2e9776:
            pbVar9 = *(byte **)(piVar23[0x16] + 8);
            pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
          }
          else {
            *piVar17 = 0x82;
            pbVar9 = *(byte **)(piVar23[0x16] + 8);
            pbVar15 = *(byte **)(piVar23[0x16] + 0xc);
          }
          goto LAB_0c2e8700;
        }
LAB_0c2e884a:
        FUN_0c2e78f4(piVar23[0x17]);
        if (*(char *)(piVar23[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
        goto FUN_0c2e885e;
      }
      goto LAB_0c2eb3cc;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c2e9c48:
  iVar8 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2ea2a4:
  iVar5 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar8 = piVar23[0x16];
  unaff_r10[3] = iVar5;
  pbVar9 = *(byte **)(iVar8 + 8);
  pbVar15 = *(byte **)(iVar8 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9ff0:
  iVar5 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar8 = piVar23[0x16];
  unaff_r10[3] = iVar5;
  pbVar9 = *(byte **)(iVar8 + 8);
  pbVar15 = *(byte **)(iVar8 + 0xc);
  goto LAB_0c2e8700;
  do {
    while (iVar8 = iVar10 + -1, iVar5 = iVar24, 0x10 < iVar10) {
LAB_0c2e95e4:
      iVar24 = iVar24 + -0x10;
      iVar10 = iVar8;
      if (*(int *)(iVar27 + 4) == 0) {
        *(undefined4 *)(iVar27 + 4) = 0x82;
      }
    }
LAB_0c2e95fe:
    iVar24 = iVar5 + -0x10;
    bVar28 = iVar10 != 0;
    iVar10 = iVar8;
  } while (bVar28);
  piVar23[0xe] = 0;
  piVar23[0x16] = iVar5;
LAB_0c2e9606:
  *(undefined4 *)(piVar23[0x16] + 0xc) = *(undefined4 *)(piVar23[0x16] + 4);
  iVar8 = unaff_r10[2];
  piVar23[0x11] = 1;
  goto LAB_0c2e8862;
LAB_0c2ea38c:
  iVar8 = unaff_r10[2];
  uVar26 = uVar26 + 1;
LAB_0c2ea392:
  if (uVar22 == 0x18) {
    uVar22 = unaff_r10[3] - iVar8 >> 3;
    if (uVar26 < uVar22) {
      cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
      iVar5 = *(int *)(iVar8 + uVar26 * 8);
      if (cVar20 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar8 = unaff_r10[2];
        uVar22 = unaff_r10[3] - iVar8 >> 3;
        iVar5 = 0;
      }
    }
    uVar26 = uVar26 + 1;
    piVar23[0xfb5] = iVar5 + piVar23[0xfb5];
    if (uVar26 < uVar22) {
      iVar5 = *(int *)(iVar8 + uVar26 * 8);
      cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
      if (cVar20 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar5 = 0;
    }
    piVar23[0xfb6] = iVar5 + piVar23[0xfb6];
    FUN_0c2e70c4(piVar23 + 0x428);
    iVar8 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar5 = piVar23[0x16];
  unaff_r10[3] = iVar8;
  pbVar9 = *(byte **)(iVar5 + 8);
  pbVar15 = *(byte **)(iVar5 + 0xc);
LAB_0c2e8700:
  if (pbVar15 < pbVar9) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar20 = *(char *)(piVar23[0x17] + 8);
  if (piVar23[0xe] == 0) {
    if (cVar20 != '\0') {
      if (piVar23[0x11] == 0) {
LAB_0c2e88ec:
        uVar22 = 0xe;
        piVar23[0x12] = piVar23[0x12] & piVar23[0x12] >> 0x1f;
        piVar23[0xd] = 0;
        goto LAB_0c2e873c;
      }
      if (0 < piVar23[0x12]) {
        uVar22 = 0xe;
        piVar23[0x12] = piVar23[0xe];
        piVar23[0xd] = piVar23[0xe];
        goto LAB_0c2e873c;
      }
      if (piVar23[0xd] != 0) {
        piVar23[0xd] = piVar23[0xe];
      }
    }
    uVar22 = 0xe;
    goto LAB_0c2e873c;
  }
  if (cVar20 == '\0') {
LAB_0c2e890e:
    uVar22 = 0xb;
    goto LAB_0c2e873c;
  }
  if (piVar23[0x11] == 0) {
LAB_0c2e8720:
    uVar22 = 0xb;
    if (piVar23[0x12] < 1) {
LAB_0c2e9c26:
      piVar23[0xd] = 0;
      goto LAB_0c2e873c;
    }
  }
  else {
    if (piVar23[0x12] < 1) {
      if (piVar23[0xd] != 0) {
        piVar23[0xd] = 0;
      }
      goto LAB_0c2e890e;
    }
LAB_0c2e9194:
    uVar22 = 0xb;
  }
LAB_0c2e872c:
  if (piVar23[0xd] != 0) {
LAB_0c2e8730:
    piVar23[0xd] = (uint)(uVar22 == 0xc);
  }
  goto LAB_0c2e873c;
code_r0x0c2e926a:
  iVar8 = unaff_r10[2];
  iVar5 = unaff_r10[3] - iVar8;
  uVar22 = iVar5 >> 3;
  if (unaff_r10[3] == iVar8) goto LAB_0c2e8862;
  iVar24 = piVar23[0xfb5];
  iVar10 = piVar23[0xfb6];
  uVar19 = 0;
  while( true ) {
    uVar14 = iVar5 >> 3;
    if (uVar19 < uVar14) {
      cVar20 = *(char *)(iVar8 + uVar19 * 8 + 4);
      iVar5 = *(int *)(iVar8 + uVar19 * 8);
      if (cVar20 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar5 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar8 = unaff_r10[2];
        uVar14 = unaff_r10[3] - iVar8 >> 3;
        iVar5 = 0;
      }
    }
    iVar24 = iVar24 + iVar5;
    uVar26 = uVar19 + 1;
    piVar23[0xfb5] = iVar24;
    if (uVar26 < uVar14) {
      iVar5 = *(int *)(iVar8 + uVar26 * 8);
      cVar20 = *(char *)(iVar8 + uVar26 * 8 + 4);
      if (cVar20 == '\x01') {
        iVar5 = iVar5 + 0x2000 + (iVar5 >> 0x1f) >> 0xe;
      }
      else if (cVar20 == '\x02') {
        iVar5 = iVar5 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar5 = 0;
    }
    iVar10 = iVar10 + iVar5;
    uVar19 = uVar19 + 2;
    piVar23[0xfb6] = iVar10;
    FUN_0c2e70c4(piVar23 + 0x428,iVar24,iVar10);
    if (uVar22 <= uVar19) break;
    iVar8 = unaff_r10[2];
    iVar5 = unaff_r10[3] - iVar8;
  }
  goto FUN_0c2e885e;
}


