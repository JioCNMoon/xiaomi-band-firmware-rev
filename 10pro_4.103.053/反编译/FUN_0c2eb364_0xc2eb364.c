// FUN_0c2eb364 @ 0xc2eb364  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2eb3ca) overlaps instruction at (ram,0x0c2eb3c8)
    */

void FUN_0c2eb364(int param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  int extraout_r1;
  undefined1 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  int *piVar17;
  uint unaff_r4;
  undefined4 uVar18;
  uint unaff_r5;
  char cVar19;
  undefined1 uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
  uint unaff_r7;
  int *piVar25;
  int iVar26;
  int *piVar27;
  undefined4 *unaff_r10;
  uint uVar28;
  int in_lr;
  bool bVar29;
  int *piVar30;
  undefined8 uVar32;
  ulonglong uVar33;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_18;
  int iStack_14;
  int *piVar31;
  
  piVar24 = &iStack_18;
  uVar23 = unaff_r5 >> 0x10;
  iStack_18 = param_1;
  iStack_14 = param_2;
  if (param_2 == 0) {
    piVar24 = &iStack_30;
    uStack_2c = 0;
    iStack_30 = param_1;
    iStack_28 = param_3;
    if ((unaff_r5 != 0) || (*(short *)(param_4 + 2) != 0)) goto LAB_0c2eb3cc;
    unaff_r5 = (uint)(short)((ushort)((unaff_r4 & 0xff) << 8) | (ushort)(unaff_r4 >> 8) & 0xff);
    unaff_r7 = 0;
    uVar23 = unaff_r5 >> 0x10;
  }
  if (uVar23 != 0) {
    unaff_r7 = (uint)*(ushort *)(param_4 + 2);
  }
  software_bkpt(0xf3);
  *(int *)param_1 = param_1;
  *(uint *)(param_1 + 4) = unaff_r4;
  piVar24[-1] = in_lr;
  piVar24[-2] = unaff_r7;
  piVar24[-3] = unaff_r4;
  piVar24[-4] = param_4;
  piVar24[-5] = param_3;
  piVar24[-6] = param_1;
  uVar23 = unaff_r4 << 0x18 | (unaff_r4 >> 8 & 0xff) << 0x10 | (unaff_r4 >> 0x10 & 0xff) << 8 |
           unaff_r4 >> 0x18;
  if (unaff_r7 == 0) {
    if (uVar23 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (unaff_r5 == 0) {
      software_hlt(0x25);
      piVar24[-7] = (uint)*(ushort *)(param_4 + 2);
      piVar24[-8] = param_1;
      piVar25 = (int *)(uint)uRam00000002;
      piVar24[-9] = 0;
      piVar24[-10] = 0;
      piVar30 = piVar24 + -0xb;
      *piVar30 = param_3;
      piVar31 = piVar24 + -0xc;
      *piVar31 = param_1;
LAB_0c2eb3c4:
      unaff_r4 = unaff_r4 - 1;
      if (0x1d < unaff_r4) {
FUN_0c2e885e:
        iVar9 = unaff_r10[2];
LAB_0c2e8862:
        unaff_r10[3] = iVar9;
        pbVar10 = *(byte **)(piVar25[0x16] + 8);
        pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
        if (pbVar10 <= pbVar16) goto LAB_0c2e8706;
LAB_0c2e8872:
        *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
        uVar23 = (uint)*pbVar16;
        iVar9 = piVar25[0x17];
        if ((uVar23 == 0xb) || (uVar23 == 0xe)) {
          cVar19 = *(char *)(iVar9 + 8);
          if (*(char *)(iVar9 + 9) == '\0') {
            if (cVar19 != '\0') {
              if (piVar25[0x11] == 0) {
                if (uVar23 != 0xb) goto LAB_0c2e88ec;
                goto LAB_0c2e8720;
              }
              if (piVar25[0x12] < 1) goto LAB_0c2e872c;
              if (uVar23 - 10 < 3) goto LAB_0c2e9194;
              uVar23 = 0xe;
              piVar25[0x12] = 0;
              piVar25[0xd] = 0;
            }
          }
          else if (cVar19 == '\0') {
            uVar23 = 0;
          }
          else {
            if (piVar25[0x11] == 0) {
LAB_0c2ea6ea:
              iVar9 = piVar25[0x16];
              unaff_r10[3] = unaff_r10[2];
              piVar25[0x11] = 0;
              pbVar10 = *(byte **)(iVar9 + 8);
              pbVar16 = *(byte **)(iVar9 + 0xc);
              goto LAB_0c2e8700;
            }
            if (piVar25[0x12] < 1) {
              uVar23 = piVar25[0xd];
              if (uVar23 != 0) {
                uVar23 = 0;
                piVar25[0xd] = 0;
              }
            }
            else {
              uVar23 = 0;
              piVar25[0x12] = 0;
              piVar25[0xd] = 0;
            }
          }
        }
        else {
          cVar19 = *(char *)(iVar9 + 8);
          if (cVar19 != '\0') {
            if (piVar25[0x11] == 0) {
              if (((uVar23 == 1) || (uVar23 == 3)) || (uVar23 == 0xd)) {
                piVar25[0x12] = piVar25[0x12] & piVar25[0x12] >> 0x1f;
                piVar25[0xd] = piVar25[0x11];
              }
              else {
                if (uVar23 == 10) {
                  if (0 < piVar25[0x12]) goto LAB_0c2e872c;
                  goto LAB_0c2e9c26;
                }
                if (uVar23 == 0xc) {
                  if (0 < piVar25[0x12]) goto LAB_0c2e872c;
                }
                else if (uVar23 < 0x20) goto LAB_0c2ea6ea;
              }
            }
            else if (piVar25[0x12] < 1) {
              if ((piVar25[0xd] != 0) && (uVar23 < 0x20)) goto LAB_0c2e8730;
            }
            else {
              if (uVar23 - 10 < 3) goto LAB_0c2e872c;
              iVar9 = piVar25[0x12];
              if (uVar23 < 0x20) {
                iVar9 = 0;
              }
              piVar25[0x12] = iVar9;
              iVar9 = piVar25[0xd];
              if (uVar23 < 0x20) {
                iVar9 = 0;
              }
              piVar25[0xd] = iVar9;
            }
          }
        }
LAB_0c2e873c:
        if (*(int *)(piVar25[0x17] + 4) != 0) goto LAB_0c2e87a8;
        iVar9 = piVar25[0x15];
        piVar25[0x15] = iVar9 + -1;
        if (iVar9 + -1 == 0) {
LAB_0c2ea308:
          uVar5 = 0x12;
          goto LAB_0c2e895a;
        }
        uVar5 = 0;
        switch(uVar23) {
        case 0:
        case 2:
        case 0x11:
          break;
        case 1:
        case 0x12:
          if (cVar19 == '\0') {
            iVar9 = 0;
            if ((char)piVar25[0x24] != '\0') break;
          }
          else {
            iVar9 = *(int *)(*(int *)(piVar25[0x13] + 0x20) + 4);
          }
          *piVar30 = iVar9;
          *piVar31 = (int)piVar25 + 99;
          goto LAB_0c2e884a;
        case 3:
        case 0x17:
          if (cVar19 == '\0') {
            iVar9 = 0;
            if ((char)piVar25[0x24] != '\0') break;
          }
          else {
            iVar9 = **(int **)(piVar25[0x13] + 0x20);
          }
          *piVar30 = iVar9;
          *piVar31 = (int)piVar25 + 99;
LAB_0c2e884a:
          FUN_0c2e78f4(piVar25[0x17]);
          if (*(char *)(piVar25[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
          break;
        case 4:
          piVar17 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar25 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar9 = 0;
            }
            else {
              iVar9 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar9 = iVar9 << 0x10;
              }
            }
            *(int *)piVar25[0xfb7] = iVar9 + piVar25[2];
          }
          cVar19 = *(char *)(piVar25[0x13] + 0x224);
          *(undefined1 *)((int)piVar25 + 99) = 1;
          if (cVar19 != '\0') goto LAB_0c2e9c40;
          iVar9 = unaff_r10[3];
          if (iVar9 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar9 + -8;
            if (*(char *)(iVar9 + -4) == '\x01') {
              iVar6 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar9 + -8);
              if (*(char *)(iVar9 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar9 = piVar25[0xfb6];
          piVar25[0xfb6] = iVar6 + iVar9;
          if (*(int *)(piVar25[0x13] + 0x1d4) != 0) break;
          FUN_0c2e7434(piVar25 + 0x428,piVar25[0xfb5],iVar6 + iVar9,piVar25 + 0xfb5);
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 5:
          iVar9 = unaff_r10[2];
          iVar6 = unaff_r10[3] - iVar9;
          uVar23 = iVar6 >> 3;
          if (unaff_r10[3] == iVar9) goto LAB_0c2e8862;
          iVar26 = piVar25[0xfb5];
          iVar11 = piVar25[0xfb6];
          uVar5 = 0;
          while( true ) {
            uVar15 = iVar6 >> 3;
            if (uVar5 < uVar15) {
              cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
              iVar6 = *(int *)(iVar9 + uVar5 * 8);
              if (cVar19 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
            else {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                iVar6 = 0;
              }
              else {
                *piVar17 = 0x82;
                iVar9 = unaff_r10[2];
                uVar15 = unaff_r10[3] - iVar9 >> 3;
                iVar6 = 0;
              }
            }
            iVar26 = iVar26 + iVar6;
            uVar28 = uVar5 + 1;
            piVar25[0xfb5] = iVar26;
            if (uVar28 < uVar15) {
              iVar6 = *(int *)(iVar9 + uVar28 * 8);
              cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
              if (cVar19 == '\x01') {
                iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
            else {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar6 = 0;
            }
            iVar11 = iVar11 + iVar6;
            uVar5 = uVar5 + 2;
            piVar25[0xfb6] = iVar11;
            FUN_0c2e70c4(piVar25 + 0x428,iVar26,iVar11);
            if (uVar23 <= uVar5) break;
            iVar9 = unaff_r10[2];
            iVar6 = unaff_r10[3] - iVar9;
          }
          break;
        case 6:
        case 7:
          iVar9 = unaff_r10[2];
          bVar29 = uVar23 == 6;
          uVar23 = unaff_r10[3] - iVar9 >> 3;
          if (unaff_r10[3] != iVar9) {
            uVar5 = 0;
            iVar11 = piVar25[0xfb5];
            iVar6 = piVar25[0xfb6];
            if (uVar23 == 0) goto LAB_0c2e9158;
LAB_0c2e9112:
            cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
            iVar9 = *(int *)(iVar9 + uVar5 * 8);
            if (cVar19 == '\x01') {
              iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
            }
            else if (cVar19 == '\x02') {
              iVar9 = iVar9 << 0x10;
            }
            if (!bVar29) goto LAB_0c2e916a;
            while( true ) {
              iVar11 = iVar11 + iVar9;
              uVar5 = uVar5 + 1;
              piVar25[0xfb5] = iVar11;
              FUN_0c2e70c4(piVar25 + 0x428,iVar11,iVar6);
              if (uVar23 <= uVar5) break;
              bVar29 = false;
              while( true ) {
                iVar9 = unaff_r10[2];
                if (uVar5 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e9112;
LAB_0c2e9158:
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar9 = 0;
                if (bVar29) break;
LAB_0c2e916a:
                iVar6 = iVar6 + iVar9;
                uVar5 = uVar5 + 1;
                piVar25[0xfb6] = iVar6;
                FUN_0c2e70c4(piVar25 + 0x428,iVar11,iVar6);
                if (uVar23 <= uVar5) goto LAB_0c2ea002;
                bVar29 = true;
              }
            }
LAB_0c2ea002:
            iVar9 = unaff_r10[2];
          }
          iVar6 = piVar25[0x16];
          unaff_r10[3] = iVar9;
          pbVar10 = *(byte **)(iVar6 + 8);
          pbVar16 = *(byte **)(iVar6 + 0xc);
          goto LAB_0c2e8700;
        case 8:
        case 0x18:
          iVar9 = unaff_r10[2];
          uVar15 = unaff_r10[3] - iVar9;
          uVar5 = (int)uVar15 >> 3;
          if (0x28 < uVar15) {
            iVar6 = piVar25[0xfb6];
            iVar11 = piVar25[0xfb5];
            uVar28 = 5;
            do {
              uVar15 = (int)uVar15 >> 3;
              if (uVar28 - 5 < uVar15) {
                iVar26 = uVar28 * 8 + -0x28;
                cVar19 = *(char *)(iVar9 + iVar26 + 4);
                iVar26 = *(int *)(iVar9 + iVar26);
                if (cVar19 == '\x01') {
                  iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar26 = iVar26 << 0x10;
                }
                iVar11 = iVar26 + iVar11;
                if (uVar28 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2e901a:
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 != (int *)0x0) {
                  if (*piVar17 != 0) goto LAB_0c2ea2f4;
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar9 >> 3;
                  piVar25[0xf] = iVar6;
                  iVar26 = iVar11;
                  if (uVar28 - 3 < uVar15) goto LAB_0c2e8f06;
                  goto LAB_0c2e9044;
                }
LAB_0c2e9d4a:
                if (uVar28 - 3 < uVar15) goto LAB_0c2ea2fc;
LAB_0c2e9d52:
                piVar25[0xf] = iVar6;
LAB_0c2e9d54:
                iVar26 = iVar11;
                if (uVar15 <= uVar28 - 2) goto LAB_0c2e9d5e;
LAB_0c2e8f30:
                iVar2 = uVar28 * 8 + -0x10;
                cVar19 = *(char *)(iVar9 + iVar2 + 4);
                iVar2 = *(int *)(iVar9 + iVar2);
                if (cVar19 == '\x01') {
                  iVar6 = iVar6 + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar6 = iVar6 + iVar2 * 0x10000;
                }
                else {
                  iVar6 = iVar6 + iVar2;
                }
                if (uVar15 <= uVar28 - 1) goto LAB_0c2e9092;
LAB_0c2e8f5c:
                iVar2 = uVar28 * 8 + -8;
                cVar19 = *(char *)(iVar9 + iVar2 + 4);
                iVar2 = *(int *)(iVar9 + iVar2);
                if (cVar19 == '\x01') {
                  iVar11 = iVar11 + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar11 = iVar11 + iVar2 * 0x10000;
                }
                else {
                  iVar11 = iVar2 + iVar11;
                }
                iVar2 = iVar6;
                if (uVar28 < uVar15) {
LAB_0c2e8f84:
                  cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
                  iVar6 = *(int *)(iVar9 + uVar28 * 8);
                  if (cVar19 == '\x01') {
                    iVar6 = iVar2 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar6 = iVar2 + iVar6 * 0x10000;
                  }
                  else {
                    iVar6 = iVar2 + iVar6;
                  }
                }
                else {
LAB_0c2e90be:
                  piVar17 = (int *)unaff_r10[1];
                  iVar2 = iVar6;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  if (uVar15 <= uVar28 - 4) goto LAB_0c2e9d4a;
LAB_0c2e8ee4:
                  iVar26 = uVar28 * 8 + -0x20;
                  cVar19 = *(char *)(iVar9 + iVar26 + 4);
                  iVar26 = *(int *)(iVar9 + iVar26);
                  if (cVar19 == '\x01') {
                    iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar26 = iVar26 << 0x10;
                  }
                  iVar6 = iVar6 + iVar26;
                  piVar25[0xf] = iVar6;
                  iVar26 = iVar11;
                  if (uVar28 - 3 < uVar15) goto LAB_0c2e8f06;
LAB_0c2e9044:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d54;
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar9 >> 3;
                  iVar26 = iVar11;
                  if (uVar28 - 2 < uVar15) goto LAB_0c2e8f30;
                }
                else {
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar9 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar9 >> 3;
                    if (uVar15 <= uVar28 - 4) goto LAB_0c2e901a;
                    goto LAB_0c2e8ee4;
                  }
                  if (uVar28 - 4 < uVar15) goto LAB_0c2e8ee4;
LAB_0c2ea2f4:
                  if (uVar15 <= uVar28 - 3) goto LAB_0c2e9d52;
LAB_0c2ea2fc:
                  piVar25[0xf] = iVar6;
                  iVar26 = iVar11;
LAB_0c2e8f06:
                  iVar11 = uVar28 * 8 + -0x18;
                  cVar19 = *(char *)(iVar9 + iVar11 + 4);
                  iVar11 = *(int *)(iVar9 + iVar11);
                  if (cVar19 == '\x01') {
                    iVar11 = iVar26 + (iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar11 = iVar26 + iVar11 * 0x10000;
                  }
                  else {
                    iVar11 = iVar26 + iVar11;
                  }
                  if (uVar28 - 2 < uVar15) goto LAB_0c2e8f30;
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar28 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9092:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d68;
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  iVar2 = iVar6;
                  if (uVar28 < (uint)(unaff_r10[3] - iVar9 >> 3)) goto LAB_0c2e8f84;
                  goto LAB_0c2e90be;
                }
LAB_0c2e9d5e:
                if (uVar28 - 1 < uVar15) goto LAB_0c2e8f5c;
LAB_0c2e9d68:
                iVar2 = iVar6;
                if (uVar28 < uVar15) goto LAB_0c2e8f84;
              }
              *piVar31 = iVar2;
              iVar9 = piVar25[0xf];
              *piVar30 = iVar11;
              piVar24[-10] = iVar6;
              FUN_0c2e74e8(piVar25 + 0x428,iVar26,iVar9);
              piVar25[0xfb5] = iVar11;
              piVar25[0xfb6] = iVar6;
              if (uVar5 < uVar28 + 7) goto LAB_0c2ea38c;
              iVar9 = unaff_r10[2];
              uVar15 = unaff_r10[3] - iVar9;
              uVar28 = uVar28 + 6;
            } while( true );
          }
          uVar28 = 0;
          goto LAB_0c2ea392;
        case 9:
          if (cVar19 == '\0') break;
          if ((char)piVar25[0xf8c] != '\0') {
            *(undefined1 *)((int)piVar25 + 0x3e31) = 1;
            FUN_0c2e70c4(piVar25 + 0x428,piVar25[0xf9e],piVar25[3999]);
            if ((char)piVar25[4000] != '\0') {
              *piVar30 = 1;
              *piVar31 = piVar25[0xf99];
              FUN_0c2e3d68(piVar25 + 0x428,piVar25 + 0x42a,piVar25 + 0xf96,piVar25[0xf98]);
            }
            *(undefined1 *)((int)piVar25 + 0x3e33) = 1;
            *(undefined2 *)(piVar25 + 0xf8c) = 0;
            *(undefined1 *)(piVar25 + 4000) = 0;
          }
          *(undefined1 *)((int)piVar25 + 99) = 1;
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 10:
        case 0x1d:
          if (0x10 < piVar25[0xe]) goto LAB_0c2ea308;
          uVar15 = piVar25[0xe] + 1;
          if (uVar15 < 0x11) {
            piVar25[0x16] = piVar25[9] + uVar15 * 0x10;
          }
          else {
            *(undefined4 *)(piVar25[0x17] + 4) = 0x82;
            piVar25[0x16] = piVar25[9];
          }
          iVar9 = unaff_r10[3];
          if (iVar9 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
              cVar19 = *(char *)(piVar25[0x17] + 8);
            }
          }
          else if (*(char *)(iVar9 + -4) == '\x02') {
            unaff_r10[3] = iVar9 + -8;
            uVar5 = *(uint *)(iVar9 + -8);
            cVar19 = *(char *)(piVar25[0x17] + 8);
          }
          else {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa0;
              cVar19 = *(char *)(piVar25[0x17] + 8);
            }
          }
          if ((cVar19 != '\0') && (*(int *)(piVar25[0x13] + 0x264) != 0)) {
            puVar3 = (uint *)FUN_0c2db498(uVar5);
            if (puVar3 == (uint *)0x0) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = *puVar3;
            }
          }
          puVar13 = (undefined4 *)piVar25[0x16];
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[2] = 0;
          puVar13[3] = 0;
          iVar9 = piVar25[0x13];
          if (uVar23 == 0x1d) {
            uVar5 = *(int *)(iVar9 + 0x238) + uVar5;
            if (*(uint *)(iVar9 + 0x230) <= uVar5) goto LAB_0c2e9c3e;
            iVar6 = piVar25[0x13];
            iVar9 = piVar25[0x16];
            pbVar16 = *(byte **)(*(int *)(iVar6 + 0x240) + uVar5 * 4);
            *(byte **)(iVar9 + 0xc) = pbVar16;
            *(byte **)(iVar9 + 4) = pbVar16;
            pbVar10 = *(byte **)(*(int *)(iVar6 + 0x240) + uVar5 * 4 + 4);
            *(byte **)(iVar9 + 8) = pbVar10;
          }
          else {
            uVar5 = *(int *)(iVar9 + 0x234) + uVar5;
            if (*(uint *)(iVar9 + 0x22c) <= uVar5) goto LAB_0c2e9c3e;
            iVar9 = piVar25[0x13];
            pbVar16 = *(byte **)(*(int *)(iVar9 + 0x23c) + uVar5 * 4);
            *(byte **)(piVar25[0x16] + 4) = pbVar16;
            if (*(char *)(iVar9 + 0x30) == '\0') {
              pbVar10 = *(byte **)(*(int *)(iVar9 + 0x23c) + uVar5 * 4 + 4);
            }
            else if (*(int *)(iVar9 + 0x260) == 0) {
              if (-1 < *(int *)(iVar9 + 0x25c)) {
                pbVar16 = pbVar16 + *(int *)(iVar9 + 0x25c);
              }
              *(byte **)(piVar25[0x16] + 4) = pbVar16;
              pbVar10 = *(byte **)(*(int *)(iVar9 + 0x23c) + uVar5 * 4 + 4);
            }
            else if (pbVar16 == (byte *)0x0) {
              pbVar10 = (byte *)0x0;
            }
            else {
              pbVar10 = pbVar16 + *(int *)(*(int *)(iVar9 + 0x260) + uVar5 * 4);
            }
            iVar9 = piVar25[0x16];
            *(byte **)(iVar9 + 8) = pbVar10;
            *(byte **)(iVar9 + 0xc) = pbVar16;
          }
          piVar25[0xe] = uVar15;
          goto LAB_0c2e8700;
        case 0xb:
          if (piVar25[0xe] < 1) goto LAB_0c2ea308;
          iVar9 = piVar25[0xe] + -1;
          piVar25[0xe] = iVar9;
          if (iVar9 < 0x11) {
            iVar9 = piVar25[9] + iVar9 * 0x10;
            piVar25[0x16] = iVar9;
          }
          else {
            *(undefined4 *)(piVar25[0x17] + 4) = 0x82;
            iVar9 = piVar25[9];
            piVar25[0x16] = iVar9;
          }
          pbVar10 = *(byte **)(iVar9 + 8);
          pbVar16 = *(byte **)(iVar9 + 0xc);
          goto LAB_0c2e8700;
        case 0xc:
          puVar13 = (undefined4 *)piVar25[0x16];
          pbVar14 = (byte *)puVar13[3];
          if (pbVar14 < pbVar10) {
            pbVar16 = pbVar14 + 1;
            puVar13[3] = pbVar16;
            unaff_r4 = (uint)*pbVar14;
            if (unaff_r4 == 0x23) {
              *piVar30 = 0;
              *piVar31 = 0x2cd9ab84;
              FUN_0c2e76b4();
              iVar9 = unaff_r10[2];
              goto LAB_0c2e8862;
            }
            if (0x23 < unaff_r4) {
              if (unaff_r4 == 0x24) {
                *piVar30 = 0;
                iVar9 = 0x2cd9ab78;
              }
              else {
                if (unaff_r4 != 0x25) break;
                *piVar30 = 1;
                iVar9 = 0x2cd9ab6c;
              }
LAB_0c2ea744:
              *piVar31 = iVar9;
              FUN_0c2e76b4();
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            }
            uVar23 = unaff_r4 - 8 & 0xff;
            if (uVar23 < 0x1b) {
              if ((1 << uVar23 & 0x1820821U) != 0) break;
              if (uVar23 == 0x1a) {
                iVar9 = 0x2cd9ab90;
                *piVar30 = 0;
                goto LAB_0c2ea744;
              }
            }
            if (*(char *)(piVar25[0x17] + 9) != '\0') break;
            if (*(char *)(piVar25[0x17] + 8) == '\0') goto LAB_0c2eb3c4;
            if (0 < piVar25[0x12]) {
              if (unaff_r4 != 0x11) goto LAB_0c2ea59a;
              if (0 < piVar25[3]) goto LAB_0c2eb322;
code_r0x0c2eb304:
              piVar25[0x12] = piVar25[0x12] + -1;
              FUN_0c2e4de8();
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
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
              if (unaff_r4 == 1) {
                iVar9 = **(int **)(piVar25[0x13] + 0x20);
              }
              else {
                iVar9 = *(int *)(*(int *)(piVar25[0x13] + 0x20) + 4);
              }
              *piVar30 = iVar9;
              *piVar31 = (int)piVar25 + 99;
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
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 6:
              iVar6 = *(int *)(piVar25[0x13] + 4);
              uVar23 = FUN_0c2e2be0();
              iVar9 = FUN_0c2e2be0();
              piVar25[0x16] = iVar9;
              iVar9 = FUN_0c2e4288();
              piVar25[0x15] = iVar9;
              FUN_0c2e4288();
              uVar32 = FUN_0c2e4288();
              iVar9 = (int)((ulonglong)uVar32 >> 0x20);
              piVar25[0x12] = (int)uVar32;
              if ((piVar25[5] == 0) && (*(char *)(piVar25[0x13] + 0x2f) == '\0')) {
                iVar6 = *(int *)(*(int *)(iVar6 + 0x80) + 0x34);
                if (*(int *)(piVar25[0x13] + 0x244) == 0) {
                  if (iVar6 == 0) goto LAB_0c2e9c3e;
                  iVar9 = **(int **)(piVar25[0x13] + 0x20) + iVar9;
                }
                else {
                  iVar9 = **(int **)(piVar25[0x13] + 0x20) + iVar9;
                  if (iVar6 == 0) {
                    iVar11 = piVar25[0x13];
                    iVar6 = FUN_0c2e39a8(iVar11,piVar25[0x16]);
                    piVar25[0x16] = iVar6;
                    uVar23 = FUN_0c2e39a8(iVar11,uVar23);
                  }
                }
                if (-1 < (int)(piVar25[0x16] | uVar23)) {
                  if (*(char *)(piVar25[0x13] + 0x2e) == '\0') {
                    iVar6 = piVar25[0x13];
                    FUN_0c2db3a0(*(undefined4 *)(iVar6 + 0xc));
                    uVar18 = *(undefined4 *)(iVar6 + 4);
                    piVar25[0x13] = iVar6;
                    uVar5 = FUN_0c2e4d04(uVar18,piVar25[0x16],piVar25 + 0x61);
                    if (uVar5 == 0) {
                      puVar13 = *(undefined4 **)(piVar25[0x13] + 0x20);
                      piVar17 = *(int **)(piVar25[0x13] + 0x24);
                      uVar18 = *puVar13;
                      uVar4 = puVar13[1];
                      piVar25[0x11] = *piVar17;
                      piVar25[0x16] = piVar17[1];
                      *piVar31 = 1;
                      *piVar30 = 0;
                      piVar24[-10] = 0;
                      piVar24[-9] = (int)(piVar25 + 0x19);
                      FUN_0c2e842c(piVar25[0x17],piVar25 + 0x61,piVar25[4],piVar25[7]);
                      iVar6 = *(int *)(piVar25[0x13] + 4);
                      piVar25[0x2a] = piVar25[0x62];
                      piVar25[0x2b] = piVar25[99] - piVar25[0x62];
                      piVar17 = *(int **)(*(int *)(iVar6 + 0x80) + 0x34);
                      if (piVar17 != (int *)0x0) {
                        (**(code **)(*piVar17 + 4))(piVar17[1],piVar25 + 0x2a);
                      }
                      puVar13 = *(undefined4 **)(piVar25[0x13] + 0x20);
                      if (*(char *)((int)piVar25 + 99) == '\0') {
                        uVar18 = *puVar13;
                        uVar4 = puVar13[1];
                        piVar17 = *(int **)(piVar25[0x13] + 0x24);
                        iVar6 = piVar17[1];
                        piVar25[0x11] = *piVar17;
                        piVar25[0x16] = iVar6;
                      }
                      iVar6 = piVar25[0x13];
                      *puVar13 = 0;
                      *(undefined4 *)(*(int *)(iVar6 + 0x20) + 4) = 0;
                      uVar5 = FUN_0c2e4d04(*(undefined4 *)(iVar6 + 4),uVar23,piVar25 + 0x61);
                      if (uVar5 == 0) {
                        iVar6 = piVar25[0x12];
                        piVar24[-9] = (int)(piVar25 + 0x19);
                        iVar11 = piVar25[0x15];
                        *piVar30 = iVar9 - iVar6;
                        piVar24[-10] = iVar11;
                        iVar6 = piVar25[7];
                        iVar9 = piVar25[4];
                        *piVar31 = 1;
                        FUN_0c2e842c(piVar25[0x17],piVar25 + 0x61,iVar9,iVar6);
                        iVar9 = *(int *)(piVar25[0x13] + 4);
                        piVar25[0x2a] = piVar25[0x62];
                        piVar25[0x2b] = piVar25[99] - piVar25[0x62];
                        piVar24 = *(int **)(*(int *)(iVar9 + 0x80) + 0x34);
                        if (piVar24 != (int *)0x0) {
                          (**(code **)(*piVar24 + 4))(piVar24[1],piVar25 + 0x2a);
                        }
                        iVar9 = piVar25[0x13];
                        puVar13 = *(undefined4 **)(iVar9 + 0x20);
                        *puVar13 = uVar18;
                        puVar13[1] = uVar4;
                        piVar24 = *(int **)(iVar9 + 0x24);
                        *piVar24 = piVar25[0x11];
                        piVar24[1] = piVar25[0x16];
                      }
                    }
                  }
                  else {
                    iVar11 = *(int *)(piVar25[0x13] + 8);
                    iVar6 = **(int **)(iVar11 + 0x9c);
                    uVar5 = FUN_0c2db2e8(iVar6,2);
                    if (uVar5 == 0) {
                      iVar2 = piVar25[0x12];
                      piVar24 = *(int **)(iVar6 + 0x58);
                      iVar26 = piVar25[0x16];
                      *(undefined2 *)(piVar24 + 1) = 0x202;
                      *piVar24 = iVar26;
                      piVar24[2] = 0;
                      piVar24[3] = 0;
                      piVar24[8] = uVar23;
                      *(undefined2 *)(piVar24 + 9) = 2;
                      iVar9 = FUN_0c2da9e8(iVar9 - iVar2);
                      piVar24[10] = iVar9 >> 0x10;
                      iVar9 = FUN_0c2da9e8(piVar25[0x15]);
                      piVar24[0xb] = iVar9 >> 0x10;
                      *(undefined4 *)(iVar11 + 0x80) = 2;
                      *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)(iVar6 + 0x34);
                      *(undefined4 *)(iVar11 + 0x48) = 0x636f6d70;
                      *(undefined4 *)(iVar6 + 0x54) = 2;
                    }
                  }
                  goto LAB_0c2e9c40;
                }
              }
              goto LAB_0c2e9c3e;
            case 7:
              iVar6 = piVar25[0x13];
              uVar32 = FUN_0c2e4288();
              *(int *)((int)((ulonglong)uVar32 >> 0x20) + 4) = (int)uVar32;
              uVar32 = FUN_0c2e4288();
              *(undefined4 *)((ulonglong)uVar32 >> 0x20) = (int)uVar32;
              FUN_0c2e4288();
              uVar32 = FUN_0c2e4288();
              iVar9 = (int)((ulonglong)uVar32 >> 0x20);
              piVar17 = *(int **)(iVar6 + 0x20);
              *(undefined1 *)((int)piVar25 + 99) = 1;
              *piVar17 = *piVar17 + (int)uVar32;
              *(int *)(*(int *)(iVar6 + 0x20) + 4) = *(int *)(*(int *)(iVar6 + 0x20) + 4) + iVar9;
              if (*(char *)(iVar6 + 0x2f) != '\0') goto LAB_0c2e9c40;
              if (piVar25[0x11] == 0) goto FUN_0c2e885e;
              piVar25[0xfb5] = piVar25[0xfb5] + (int)uVar32;
              piVar25[0xfb6] = piVar25[0xfb6] + iVar9;
              iVar9 = unaff_r10[2];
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
              if (piVar25[0xd] == 0) {
                FUN_0c2e4288();
                FUN_0c2e4288();
              }
              else {
                FUN_0c2e2be0();
                FUN_0c2e2be0();
                piVar25[0xd] = 0;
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
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x10:
              iVar9 = FUN_0c2e2be0();
              piVar25[0x12] = iVar9;
              uVar32 = FUN_0c2e2be0();
              iVar9 = unaff_r10[2];
              iVar6 = unaff_r10[3];
              piVar25[3] = (int)uVar32;
              switch((int)((ulonglong)uVar32 >> 0x20)) {
              case 0:
                if ((piVar25[3] != 3) ||
                   ((piVar25[0x11] != 0 &&
                    ((*(int *)(piVar25[0x13] + 0x1d4) == 0 || (*(int *)(piVar25[0x13] + 0x1d8) != 7)
                     ))))) goto LAB_0c2e9c3e;
                uVar18 = FUN_0c2e4de8();
                FUN_0c2e4de8(uVar18,piVar25[0xfb6]);
                piVar25[3] = 2;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 1:
                if (piVar25[3] != 0) goto LAB_0c2e9c3e;
                iVar9 = piVar25[0x11];
                if (iVar9 == 0) goto code_r0x0c2ebc26;
                iVar9 = FUN_0c2e419c(*(undefined4 *)(piVar25[0x13] + 0xc),6);
                piVar25[0x12] = iVar9;
                if (iVar9 != 0) {
                  uVar5 = piVar25[3];
                  iVar9 = *(int *)(piVar25[0x17] + 4);
                  goto LAB_0c2e8954;
                }
                iVar9 = piVar25[0x13];
                *(int *)(iVar9 + 0x1d8) = piVar25[3];
                *(undefined4 *)(iVar9 + 0x1d4) = 1;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 2:
                if (piVar25[3] == 0) {
                  iVar9 = piVar25[0x11];
                  if (iVar9 == 0) goto code_r0x0c2ebc26;
                  if (*(int *)(piVar25[0x13] + 0x1d4) != 0) {
                    iVar9 = *(int *)(piVar25[0x13] + 0x1d8);
                    *(int *)(piVar25[0x13] + 0x1d8) = iVar9 + 1;
                    if (5 < iVar9 - 1U) goto code_r0x0c2ec04c;
                    iVar6 = FUN_0c2e419c(*(undefined4 *)(piVar25[0x13] + 0xc),1);
                    piVar25[3] = iVar6;
                    if (iVar6 == 0) {
                      iVar6 = piVar25[0xfb6];
                      if (iVar9 < 4) {
                        piVar25[iVar9 * 2 + 0x1b] = piVar25[0xfb5];
                        piVar25[iVar9 * 2 + 0x1c] = iVar6;
                        if (iVar9 != 3) goto code_r0x0c2ec04c;
                      }
                      else {
                        iVar11 = (iVar9 + -3) * 2;
                        piVar25[iVar11 + 0x1b] = piVar25[0xfb5];
                        piVar25[iVar11 + 0x1c] = iVar6;
                        if (iVar9 != 6) {
code_r0x0c2ec04c:
                          iVar9 = piVar25[3];
                          goto code_r0x0c2ebc26;
                        }
                      }
                      piVar24[-10] = piVar25[0x22];
                      *piVar30 = piVar25[0x21];
                      *piVar31 = piVar25[0x20];
                      FUN_0c2e74e8(piVar25 + 0x428,piVar25[0x1d],piVar25[0x1e],piVar25[0x1f]);
                      goto code_r0x0c2ebc24;
                    }
                  }
                }
                goto LAB_0c2e9c3e;
              case 3:
                if (piVar25[3] != 1) goto LAB_0c2e9c3e;
                iVar9 = piVar25[0x11];
                if (iVar9 == 0) goto code_r0x0c2ebc26;
                piVar25[0x3e] = 0;
                piVar25[0x36] = 0;
                piVar25[0x24] = 0;
                piVar25[0x25] = 0;
                piVar25[0x26] = 0;
                piVar25[0x27] = 0;
                piVar25[0x28] = 0;
                piVar25[0x29] = 0;
                piVar25[0x12] = 0;
                piVar25[0x23] = piVar25[10];
                *(char *)((int)piVar25 + 0x91) = (char)piVar25[3];
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              default:
                if ((piVar25[3] < 0) || (piVar25[0x12] < 0)) goto LAB_0c2e9c3e;
                iVar9 = piVar25[3];
                if (2 < iVar9) {
                  iVar9 = 3;
                }
                piVar25[0x12] = iVar9;
                piVar17 = piVar25 + iVar9 + 0x1a;
                while (piVar25 + 0x1a != piVar17) {
                  uVar32 = FUN_0c2e4288();
                  piVar17 = (int *)((int)((ulonglong)uVar32 >> 0x20) + -4);
                  *piVar17 = (int)uVar32;
                }
                piVar25[3] = 0;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 0xc:
              case 0xd:
                unaff_r10[3] = iVar9;
                piVar25[0x12] = 0;
                piVar25[3] = 0;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x11:
              case 0x12:
                puVar3 = *(uint **)(piVar25[0x13] + 0x280);
                if (puVar3 != (uint *)0x0) {
                  iVar11 = piVar25[0x12] + -0xd;
                  if (piVar25[0x12] == 0x12) {
                    iVar11 = 6;
                  }
                  if (piVar25[3] == iVar11 * *puVar3) {
                    iVar6 = (iVar6 - iVar9 >> 3) - piVar25[3];
                    iVar9 = iVar6 + iVar11;
                    piVar25[0x12] = iVar9;
                    while( true ) {
                      FUN_0c2e4234();
                      uVar23 = 0;
                      while( true ) {
                        iVar26 = piVar25[0x12] + uVar23;
                        uVar23 = uVar23 + 1;
                        if (*puVar3 <= uVar23) break;
                        FUN_0c2e4234();
                      }
                      iVar6 = iVar6 + 1;
                      uVar18 = FUN_0c2e4da8();
                      if (iVar6 == iVar9) break;
                      piVar25[0x12] = iVar26;
                    }
                    FUN_0c2e41fc(uVar18,piVar25[3] - iVar11);
                    piVar25[0x12] = 0;
                    piVar25[3] = iVar11;
                    pbVar10 = *(byte **)(piVar25[0x16] + 8);
                    pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                    break;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x13:
                if ((piVar25[3] == 1) && (*(int *)(piVar25[0x13] + 0x280) != 0)) {
                  uVar32 = FUN_0c2e2be0();
                  piVar17 = (int *)((ulonglong)uVar32 >> 0x20);
                  iVar9 = (int)uVar32;
                  if ((-1 < iVar9) &&
                     (iVar6 = *piVar17, (uint)(iVar6 + iVar9) <= *(uint *)(piVar25[0x13] + 0x288)))
                  {
                    func_0x0c595e30(*(int *)(piVar25[0x13] + 0x284) + iVar9 * 4,piVar17[0x22],
                                    iVar6 << 2);
                    piVar25[3] = 0;
                    piVar25[0x12] = 0;
                    pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                    pbVar10 = *(byte **)(piVar25[0x16] + 8);
                    break;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x14:
                if (piVar25[3] != 2) goto LAB_0c2e9c3e;
                FUN_0c2e4288();
                FUN_0c2e4288();
code_r0x0c2ebbd0:
                FUN_0c2e4de8();
                piVar25[0x12] = 0;
                piVar25[3] = 1;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 0x15:
                if (piVar25[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
                goto LAB_0c2e9c3e;
              case 0x16:
                if (piVar25[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
                goto LAB_0c2e9c3e;
              case 0x17:
                if (piVar25[3] == 2) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  if (extraout_r1 != 0) {
                    FUN_0c2dac90();
                    goto code_r0x0c2ebbd0;
                  }
                }
                goto LAB_0c2e9c3e;
              case 0x18:
                if (((piVar25[3] != 2) || (*(int *)(piVar25[0x13] + 0x280) == 0)) ||
                   ((uVar23 = FUN_0c2e2be0(), (int)uVar23 < 0 ||
                    (*(uint *)(piVar25[0x13] + 0x288) <= uVar23)))) goto LAB_0c2e9c3e;
                iVar9 = *(int *)(piVar25[0x13] + 0x284);
                uVar32 = FUN_0c2e4288();
                *(int *)(iVar9 + (int)((ulonglong)uVar32 >> 0x20) * 4) = (int)uVar32;
                piVar25[3] = 0;
                piVar25[0x12] = 0;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 0x19:
                if ((((piVar25[3] != 1) || (*(int *)(piVar25[0x13] + 0x280) == 0)) ||
                    (uVar23 = FUN_0c2e2be0(), (int)uVar23 < 0)) ||
                   (*(uint *)(piVar25[0x13] + 0x288) <= uVar23)) goto LAB_0c2e9c3e;
                FUN_0c2e4de8();
code_r0x0c2ebc24:
                iVar9 = 0;
code_r0x0c2ebc26:
                piVar25[0x12] = iVar9;
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                break;
              case 0x1b:
                if (piVar25[3] == 4) {
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  FUN_0c2e4288();
                  goto code_r0x0c2ebbd0;
                }
LAB_0c2e9c3e:
                uVar5 = 0x12;
                goto LAB_0c2e9c40;
              case 0x1c:
                if (piVar25[3] != 0) goto LAB_0c2e9c3e;
                uVar23 = *(uint *)(*(int *)(piVar25[0x13] + 0x218) + 0x288);
                uVar23 = uVar23 ^ uVar23 << 0xd;
                uVar23 = uVar23 ^ uVar23 >> 0x11;
                *(uint *)(*(int *)(piVar25[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
                FUN_0c2e4de8();
                piVar25[0x12] = piVar25[3];
                piVar25[3] = 1;
                pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
              }
              goto LAB_0c2e8700;
            case 0x11:
              if (piVar25[3] < 1) {
                if (piVar25[0x12] != 0) goto code_r0x0c2eb304;
                goto LAB_0c2e9c3e;
              }
LAB_0c2eb322:
              piVar25[3] = piVar25[3] + -1;
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              goto LAB_0c2e8700;
            case 0x12:
              FUN_0c2e4288();
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x14:
              FUN_0c2e2be0();
              uVar33 = FUN_0c2e4288();
              if (0x1fffffffff < uVar33) goto LAB_0c2e9776;
              piVar25[(int)(uVar33 >> 0x20) + 0x41] = (int)uVar33;
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x15:
              uVar23 = FUN_0c2e2be0();
              if (0x1f < uVar23) goto LAB_0c2e9776;
              break;
            case 0x16:
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0x17:
              uVar23 = *(uint *)(*(int *)(piVar25[0x13] + 0x218) + 0x288);
              uVar23 = uVar23 ^ uVar23 << 0xd;
              uVar23 = uVar23 ^ uVar23 >> 0x11;
              *(uint *)(*(int *)(piVar25[0x13] + 0x218) + 0x288) = uVar23 ^ uVar23 << 5;
              FUN_0c2e4de8();
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x18:
              FUN_0c2e4288();
              FUN_0c2e4288();
              break;
            case 0x1a:
              iVar9 = FUN_0c2e4288();
              if (0 < iVar9) {
                iVar6 = iVar9;
                if (9 < iVar9) {
                  iVar6 = iVar9 >> 1;
                }
                do {
                  iVar11 = FUN_0c2dac90(iVar9,iVar6);
                  iVar11 = iVar11 + iVar6 + 1 >> 1;
                  bVar29 = iVar6 != iVar11;
                  iVar6 = iVar11;
                } while (bVar29);
              }
              break;
            case 0x1b:
              FUN_0c2e4288();
              FUN_0c2e4de8();
              FUN_0c2e4de8();
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1c:
              FUN_0c2e4288();
              uVar18 = FUN_0c2e4288();
              uVar4 = FUN_0c2e4de8();
              FUN_0c2e4de8(uVar4,uVar18);
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            case 0x1d:
              FUN_0c2e2be0();
              if ((int)(unaff_r10[3] - unaff_r10[2]) >> 3 == 0) goto LAB_0c2e9776;
              FUN_0c2e4234();
              break;
            case 0x1e:
              iVar9 = FUN_0c2e2be0();
              uVar23 = FUN_0c2e2be0();
              if (1 < (int)uVar23) {
                iVar6 = unaff_r10[2];
                if ((uint)(unaff_r10[3] - iVar6 >> 3) < uVar23) {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
                else {
                  if (iVar9 < 0) {
                    iVar9 = -(-iVar9 - uVar23 * (-iVar9 / (int)uVar23));
                  }
                  else {
                    iVar9 = iVar9 - uVar23 * (iVar9 / (int)uVar23);
                  }
                  if (iVar9 != 0) {
                    iVar2 = -1;
                    uVar20 = 2;
                    iVar26 = -1;
                    piVar25[0xc] = (int)(piVar25 + 0x61);
                    piVar25[0xf] = 0;
                    iVar11 = 0;
                    while( true ) {
                      iVar21 = iVar11;
                      uVar8 = uVar20;
                      if (iVar26 == iVar2) {
                        iVar2 = iVar26 + 1;
                        piVar17 = (int *)(iVar6 + iVar2 * 8);
                        iVar11 = piVar17[1];
                        piVar25[0x2a] = *piVar17;
                        piVar25[0x2b] = iVar11;
                        iVar26 = iVar2;
                        iVar21 = *(int *)(iVar6 + iVar2 * 8);
                        uVar8 = (char)piVar17[1];
                      }
                      iVar2 = iVar2 + iVar9;
                      if (iVar2 < (int)uVar23) {
                        if (iVar2 < 0) {
                          iVar2 = iVar2 + uVar23;
                        }
                      }
                      else {
                        iVar2 = iVar2 - uVar23;
                      }
                      piVar27 = (int *)piVar25[0xc];
                      piVar25[0xf] = piVar25[0xf] + 1;
                      piVar17 = (int *)(iVar6 + iVar2 * 8);
                      iVar11 = piVar17[1];
                      *piVar27 = *piVar17;
                      piVar27[1] = iVar11;
                      uVar20 = (undefined1)piVar17[1];
                      iVar11 = *(int *)(iVar6 + iVar2 * 8);
                      piVar25[0x2a] = iVar21;
                      *(undefined1 *)(piVar25 + 0x2b) = uVar8;
                      iVar6 = piVar25[0x2b];
                      *piVar17 = piVar25[0x2a];
                      piVar17[1] = iVar6;
                      iVar6 = piVar27[1];
                      piVar25[0x2a] = *piVar27;
                      piVar25[0x2b] = iVar6;
                      if (uVar23 == piVar25[0xf]) break;
                      iVar6 = unaff_r10[2];
                    }
                  }
                }
              }
              goto LAB_0c2e9776;
            case 0x21:
              if (piVar25[0x11] == 0) goto FUN_0c2e885e;
              iVar9 = FUN_0c2e4288();
              piVar25[0xfb6] = iVar9;
              iVar9 = FUN_0c2e4288();
              piVar25[0xfb5] = iVar9;
              *(undefined4 *)(piVar25[0x13] + 0x1d4) = 0;
              iVar9 = unaff_r10[2];
              goto LAB_0c2e8862;
            }
            FUN_0c2e4de8();
            pbVar10 = *(byte **)(piVar25[0x16] + 8);
            pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
            goto LAB_0c2e8700;
          }
          piVar17 = (int *)*puVar13;
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
            if (*(char *)(piVar25[0x17] + 9) != '\0') break;
          }
          else {
            *piVar17 = 0x55;
            if (*(char *)(piVar25[0x17] + 9) != '\0') break;
            cVar19 = *(char *)(piVar25[0x17] + 8);
          }
          if ((cVar19 == '\0') || (piVar25[0x12] < 1)) break;
LAB_0c2ea59a:
          iVar9 = unaff_r10[2];
          piVar25[0x12] = 0;
          goto LAB_0c2e8862;
        case 0xd:
          iVar9 = unaff_r10[2];
          if (cVar19 == '\0') goto LAB_0c2e8862;
          iVar6 = unaff_r10[3];
          piVar17 = *(int **)(piVar25[0x13] + 0x24);
          if (iVar6 == iVar9) {
            piVar27 = (int *)unaff_r10[1];
            if ((piVar27 != (int *)0x0) && (*piVar27 == 0)) {
              *piVar27 = 0xa1;
            }
            iVar9 = 0;
          }
          else {
            unaff_r10[3] = iVar6 + -8;
            if (*(char *)(iVar6 + -4) == '\x01') {
              iVar9 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar9 = *(int *)(iVar6 + -8);
              if (*(char *)(iVar6 + -4) == '\x02') {
                iVar9 = iVar9 << 0x10;
              }
            }
          }
          *piVar17 = iVar9;
          *(undefined4 *)(*(int *)(piVar25[0x13] + 0x24) + 4) = 0;
          iVar9 = unaff_r10[3];
          if (iVar9 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar9 + -8;
            if (*(char *)(iVar9 + -4) == '\x01') {
              iVar6 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar9 + -8);
              if (*(char *)(iVar9 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar9 = piVar25[0x13];
          piVar17 = *(int **)(iVar9 + 0x20);
          *(undefined1 *)((int)piVar25 + 99) = 1;
          *piVar17 = *piVar17 + iVar6;
          if (*(char *)(iVar9 + 0x2f) != '\0') goto LAB_0c2e9c40;
          if (piVar25[0x11] == 0) break;
          piVar25[0xfb5] = piVar25[0xfb5] + iVar6;
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0xe:
          if ((cVar19 == '\0') || (piVar25[0x11] != 0)) {
            piVar17 = (int *)unaff_r10[2];
            if ((((int)unaff_r10[3] - (int)piVar17 & 0xffffffdfU) == 8) &&
               (*(char *)((int)piVar25 + 99) == '\0')) {
              if ((int *)unaff_r10[3] == piVar17) {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar9 = 0;
              }
              else {
                iVar9 = *piVar17;
                if ((char)piVar17[1] == '\x01') {
                  iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
                }
                else if ((char)piVar17[1] == '\x02') {
                  iVar9 = iVar9 << 0x10;
                }
              }
              *(int *)piVar25[0xfb7] = iVar9 + piVar25[2];
            }
            cVar19 = *(char *)(piVar25[0x13] + 0x224);
            *(undefined1 *)((int)piVar25 + 99) = 1;
            if (cVar19 == '\0') {
              if ((char)piVar25[0xf8c] != '\0') {
                *(undefined1 *)((int)piVar25 + 0x3e31) = 1;
                FUN_0c2e70c4(piVar25 + 0x428,piVar25[0xf9e],piVar25[3999]);
                if ((char)piVar25[4000] != '\0') {
                  *piVar30 = 1;
                  *piVar31 = piVar25[0xf99];
                  FUN_0c2e3d68(piVar25 + 0x428,piVar25 + 0x42a,piVar25 + 0xf96,piVar25[0xf98]);
                }
                *(undefined1 *)((int)piVar25 + 0x3e33) = 1;
                *(undefined2 *)(piVar25 + 0xf8c) = 0;
                *(undefined1 *)(piVar25 + 4000) = 0;
              }
              if (*(short *)(piVar25[0x17] + 8) == 0) {
                iVar6 = unaff_r10[2];
                iVar9 = unaff_r10[3];
                if (8 < (uint)(iVar9 - iVar6)) {
                  if (piVar25[5] != 0) goto LAB_0c2e9c3e;
                  if (iVar9 == iVar6) {
                    piVar17 = (int *)unaff_r10[1];
                    if (piVar17 == (int *)0x0) {
                      iVar11 = piVar25[5];
LAB_0c2eb684:
                      iVar26 = iVar9;
                      if (piVar17 != (int *)0x0) goto LAB_0c2eb686;
                    }
                    else {
                      if (*piVar17 == 0) {
                        *piVar17 = 0xa1;
LAB_0c2eaff4:
                        iVar11 = 0;
                        iVar6 = unaff_r10[2];
                        goto LAB_0c2eaffa;
                      }
                      iVar11 = piVar25[5];
LAB_0c2eb686:
                      iVar26 = iVar9;
                      if (*piVar17 == 0) {
                        *piVar17 = 0xa1;
                        iVar6 = unaff_r10[2];
                        uVar18 = 0;
                        goto LAB_0c2eb020;
                      }
                    }
                    uVar18 = 0;
LAB_0c2eb68c:
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0xa1;
                      iVar6 = unaff_r10[2];
                      iVar26 = unaff_r10[3];
                    }
                    iVar9 = 0;
                  }
                  else {
                    if (*(char *)(iVar9 + -4) == '\x02') {
                      unaff_r10[3] = iVar9 + -8;
                      iVar11 = *(int *)(iVar9 + -8);
LAB_0c2eaffa:
                      iVar9 = unaff_r10[3];
                      if (iVar9 == iVar6) {
                        piVar17 = (int *)unaff_r10[1];
                        goto LAB_0c2eb684;
                      }
                      if (*(char *)(iVar9 + -4) != '\x02') {
                        piVar17 = (int *)unaff_r10[1];
                        goto LAB_0c2eb260;
                      }
                      unaff_r10[3] = iVar9 + -8;
                      uVar18 = *(undefined4 *)(iVar9 + -8);
LAB_0c2eb020:
                      iVar26 = unaff_r10[3];
                      iVar9 = iVar26;
                      if (iVar26 == iVar6) goto LAB_0c2eb68c;
                    }
                    else {
                      piVar17 = (int *)unaff_r10[1];
                      if (piVar17 == (int *)0x0) {
                        iVar11 = piVar25[5];
                      }
                      else {
                        if (*piVar17 == 0) {
                          *piVar17 = 0xa0;
                          goto LAB_0c2eaff4;
                        }
                        iVar11 = piVar25[5];
LAB_0c2eb260:
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0xa0;
                          iVar6 = unaff_r10[2];
                          uVar18 = 0;
                          goto LAB_0c2eb020;
                        }
                      }
                      uVar18 = 0;
                    }
                    iVar26 = iVar9 + -8;
                    unaff_r10[3] = iVar26;
                    if (*(char *)(iVar9 + -4) == '\x01') {
                      iVar9 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
                    }
                    else if (*(char *)(iVar9 + -4) == '\x02') {
                      iVar9 = *(int *)(iVar9 + -8) << 0x10;
                    }
                    else {
                      iVar9 = *(int *)(iVar9 + -8);
                    }
                  }
                  piVar25[0xfb6] = iVar9;
                  if (iVar26 == iVar6) {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0xa1;
                    }
                    iVar6 = 0;
                  }
                  else {
                    unaff_r10[3] = iVar26 + -8;
                    if (*(char *)(iVar26 + -4) == '\x01') {
                      iVar6 = *(int *)(iVar26 + -8) + 0x2000 + (*(int *)(iVar26 + -8) >> 0x1f) >>
                              0xe;
                    }
                    else {
                      iVar6 = *(int *)(iVar26 + -8);
                      if (*(char *)(iVar26 + -4) == '\x02') {
                        iVar6 = iVar6 << 0x10;
                      }
                    }
                  }
                  iVar26 = piVar25[0x13];
                  piVar25[0xfb5] = iVar6;
                  uVar5 = FUN_0c2e33ac(iVar26,iVar11,piVar25 + 0x61);
                  if (uVar5 == 0) {
                    *piVar30 = iVar6;
                    piVar24[-10] = iVar9;
                    piVar24[-9] = (int)(piVar25 + 0x2a);
                    iVar11 = piVar25[7];
                    iVar6 = piVar25[4];
                    iVar9 = piVar25[0x17];
                    *piVar31 = 1;
                    FUN_0c2e842c(iVar9,piVar25 + 0x61,iVar6,iVar11);
                    (**(code **)(iVar26 + 0x254))
                              (*(undefined4 *)(iVar26 + 4),piVar25 + 0x62,
                               piVar25[99] - piVar25[0x62]);
                    uVar5 = FUN_0c2e33ac(iVar26,uVar18,piVar25 + 0x61);
                    if (uVar5 == 0) {
                      piVar24[-9] = (int)(piVar25 + 0x2a);
                      *piVar31 = 1;
                      iVar6 = piVar25[7];
                      iVar9 = piVar25[4];
                      *piVar30 = 0;
                      piVar24[-10] = 0;
                      iVar11 = piVar25[0x17];
                      FUN_0c2e842c(iVar11,piVar25 + 0x61,iVar9,iVar6);
                      (**(code **)(piVar25[0x13] + 0x254))
                                (*(undefined4 *)(piVar25[0x13] + 4),piVar25 + 0x62,
                                 piVar25[99] - piVar25[0x62]);
                      iVar9 = *(int *)(iVar11 + 4);
                      goto LAB_0c2e8954;
                    }
                  }
                }
              }
            }
            goto LAB_0c2e9c40;
          }
          FUN_0c2e7434(piVar25 + 0x428,piVar25[0xfb5],piVar25[0xfb6],piVar25 + 0xfb5);
          piVar25[0x24] = 0;
          piVar25[0x25] = 0;
          *(undefined1 *)((int)piVar25 + 0x91) = 1;
          piVar25[0x26] = 0;
          piVar25[0x27] = 0;
          piVar25[0x23] = piVar25[10];
          piVar25[0x3e] = 0;
          piVar25[0x36] = 0;
          iVar9 = piVar25[0xe];
          piVar25[0x28] = 0;
          piVar25[0x29] = 0;
          if (iVar9 < 1) goto LAB_0c2e9606;
          iVar11 = iVar9 + -1;
          iVar26 = piVar25[9] + iVar11 * 0x10;
          iVar2 = piVar25[0x17];
          iVar9 = iVar9 + -2;
          iVar6 = iVar26;
          if (iVar11 < 0x11) goto LAB_0c2e95fe;
          goto LAB_0c2e95e4;
        case 0xf:
          if (*(char *)(piVar25[0x17] + 9) == '\0') break;
          if (*(char *)(piVar25[0x17] + 0x5d) != '\0') goto LAB_0c2ea308;
          iVar9 = unaff_r10[2];
          iVar6 = unaff_r10[3];
          if (iVar6 == iVar9) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
LAB_0c2e9542:
            iVar6 = 0;
          }
          else {
            if (*(char *)(iVar6 + -4) != '\x02') {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0xa0;
              }
              goto LAB_0c2e9542;
            }
            unaff_r10[3] = iVar6 + -8;
            iVar6 = *(int *)(iVar6 + -8);
            if (iVar6 < 0) goto LAB_0c2e8862;
          }
          *(int *)(piVar25[0x17] + 0x78) = iVar6;
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x10:
          if (*(char *)(piVar25[0x17] + 9) != '\0') {
            iVar9 = piVar25[0x17];
            if (*(int *)(iVar9 + 0x60) == 0) goto LAB_0c2ea308;
            iVar6 = (**(code **)(*(int *)(iVar9 + 0x224) + 0xc))
                              (iVar9 + 0x5c,*(undefined4 *)(iVar9 + 0x78),
                               *(undefined4 *)(iVar9 + 0x7c),*(undefined4 *)(iVar9 + 0x80));
            if ((iVar6 == 0) ||
               (uVar5 = (**(code **)(*(int *)(iVar9 + 0x224) + 0x10))
                                  (iVar9 + 0x5c,*(undefined4 *)(iVar9 + 0x78),
                                   *(undefined4 *)(iVar9 + 0x7c),*(undefined4 *)(iVar9 + 0x80)),
               uVar5 == 0)) {
              iVar6 = unaff_r10[2];
              iVar9 = unaff_r10[3];
              if (iVar9 == iVar6) {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0xa1;
                  iVar9 = unaff_r10[3];
                }
LAB_0c2ea796:
                unaff_r10[3] = iVar9;
              }
              else {
                if (*(char *)(iVar9 + -4) != '\x02') {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0xa0;
                    iVar9 = unaff_r10[3];
                  }
                  goto LAB_0c2ea796;
                }
                unaff_r10[3] = iVar9 + -8;
                uVar23 = *(uint *)(iVar9 + -8);
                piVar25[0xf] = iVar9 + -8;
                if ((uint)piVar25[8] < uVar23) goto LAB_0c2e9c3e;
                iVar11 = *(int *)(piVar25[0x17] + 0x70) * uVar23;
                iVar9 = piVar25[0xf] - iVar6;
                uVar15 = (iVar9 >> 3) - iVar11;
                uVar5 = uVar23 + uVar15;
                if (uVar23 == 0) {
                  iVar9 = piVar25[0xf];
                  goto LAB_0c2ea796;
                }
                *piVar25 = iVar11;
                piVar25[1] = uVar23;
                piVar25[0xb] = uVar5;
                do {
                  uVar23 = iVar9 >> 3;
                  piVar17 = *(int **)(piVar25[0x17] + 0x74);
                  if (uVar15 < uVar23) {
                    cVar19 = *(char *)(iVar6 + uVar15 * 8 + 4);
                    iVar11 = *(int *)(iVar6 + uVar15 * 8);
                    if (cVar19 == '\x01') {
                      iVar11 = iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe;
                    }
                    else if (cVar19 == '\x02') {
                      iVar11 = iVar11 << 0x10;
                    }
                  }
                  else {
                    piVar27 = (int *)unaff_r10[1];
                    if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
                      iVar11 = 0;
                    }
                    else {
                      *piVar27 = 0x82;
                      iVar9 = unaff_r10[3];
                      iVar6 = unaff_r10[2];
                      piVar25[0xf] = iVar9;
                      iVar9 = iVar9 - iVar6;
                      uVar23 = iVar9 >> 3;
                      iVar11 = 0;
                    }
                  }
                  uVar28 = *(uint *)(piVar25[0x17] + 0x70);
                  if (1 < uVar28) {
                    iVar26 = 1 - uVar5;
                    piVar25[0xc] = uVar15;
                    uVar15 = uVar5;
                    do {
                      piVar17 = piVar17 + 1;
                      uVar23 = iVar9 >> 3;
                      iVar2 = *piVar17;
                      uVar5 = uVar15 + 1;
                      if (uVar15 < uVar23) {
                        cVar19 = *(char *)(iVar6 + uVar15 * 8 + 4);
                        iVar21 = *(int *)(iVar6 + uVar15 * 8);
                        if (cVar19 == '\x01') {
                          iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                        }
                        else if (cVar19 == '\x02') {
                          iVar21 = iVar21 << 0x10;
                        }
                      }
                      else {
                        piVar27 = (int *)unaff_r10[1];
                        if ((piVar27 == (int *)0x0) || (*piVar27 != 0)) {
                          iVar21 = 0;
                        }
                        else {
                          *piVar27 = 0x82;
                          iVar6 = unaff_r10[2];
                          piVar25[0xf] = unaff_r10[3];
                          uVar28 = *(uint *)(piVar25[0x17] + 0x70);
                          iVar9 = piVar25[0xf] - iVar6;
                          uVar23 = iVar9 >> 3;
                          iVar21 = 0;
                        }
                      }
                      lVar1 = (longlong)iVar21 * (longlong)iVar2 +
                              (ulonglong)
                              ((int)((longlong)iVar21 * (longlong)iVar2 >> 0x3f) + 0x8000);
                      iVar11 = iVar11 + ((uint)lVar1 >> 0x10 |
                                        (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                      uVar15 = uVar5;
                    } while (iVar26 + uVar5 < uVar28);
                    uVar15 = piVar25[0xc];
                  }
                  if (uVar23 < uVar15) {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                      goto LAB_0c2ea836;
                    }
                  }
                  else {
                    *(int *)(iVar6 + uVar15 * 8) = iVar11;
                    *(undefined1 *)(unaff_r10[2] + uVar15 * 8 + 4) = 0;
LAB_0c2ea836:
                    iVar9 = unaff_r10[3];
                    iVar6 = unaff_r10[2];
                    piVar25[0xf] = iVar9;
                    iVar9 = iVar9 - iVar6;
                    uVar23 = iVar9 >> 3;
                  }
                  uVar15 = uVar15 + 1;
                } while (piVar25[0xb] != uVar15);
                if ((uint)(*piVar25 - piVar25[1]) <= uVar23) {
                  iVar9 = piVar25[0xf] + (*piVar25 - piVar25[1]) * -8;
                  goto LAB_0c2ea796;
                }
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0xa1;
                }
              }
              *(undefined1 *)(piVar25[0x17] + 0x5d) = 1;
              pbVar10 = *(byte **)(piVar25[0x16] + 8);
              pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
              goto LAB_0c2e8700;
            }
            iVar9 = *(int *)(piVar25[0x17] + 4);
            goto LAB_0c2e8954;
          }
          break;
        case 0x13:
        case 0x14:
          iVar9 = unaff_r10[2];
          if ((8 < (uint)(unaff_r10[3] - iVar9)) && ((char)piVar25[0x24] != '\0'))
          goto LAB_0c2e8862;
          *piVar30 = 0;
          *piVar31 = (int)piVar25 + 99;
          FUN_0c2e78f4(piVar25[0x17]);
          if (*(char *)(piVar25[0x13] + 0x224) != '\0') goto LAB_0c2e9c40;
          uVar5 = piVar25[0x3e] + piVar25[0x36];
          uVar20 = 0;
          if (uVar23 == 0x13) {
            if (uVar5 < 0x61) {
              uVar23 = uVar5 + 7 >> 3;
              piVar25[0x25] = uVar5;
              piVar25[0x26] = uVar23;
              *(undefined2 *)(piVar25 + 0x24) = 0x101;
              if (uVar5 != 0) {
                puVar13 = (undefined4 *)piVar25[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar23 = piVar25[0x26];
                  uVar8 = *puVar12;
                }
                else {
                  piVar17 = (int *)*puVar13;
                  uVar8 = uVar20;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                    uVar23 = piVar25[0x26];
                  }
                }
                *(undefined1 *)(piVar25 + 0x27) = uVar8;
                if (1 < uVar23) {
                  puVar13 = (undefined4 *)piVar25[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar8 = *puVar12;
                    uVar23 = piVar25[0x26];
                  }
                  else {
                    piVar17 = (int *)*puVar13;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                      uVar8 = 0;
                    }
                    else {
                      *piVar17 = 0x55;
                      uVar23 = piVar25[0x26];
                      uVar8 = 0;
                    }
                  }
                  *(undefined1 *)((int)piVar25 + 0x9d) = uVar8;
                  if (2 < uVar23) {
                    puVar13 = (undefined4 *)piVar25[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar8 = *puVar12;
                      uVar23 = piVar25[0x26];
                    }
                    else {
                      piVar17 = (int *)*puVar13;
                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                        uVar8 = 0;
                      }
                      else {
                        *piVar17 = 0x55;
                        uVar23 = piVar25[0x26];
                        uVar8 = 0;
                      }
                    }
                    *(undefined1 *)((int)piVar25 + 0x9e) = uVar8;
                    if (3 < uVar23) {
                      puVar13 = (undefined4 *)piVar25[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar8 = *puVar12;
                        uVar23 = piVar25[0x26];
                      }
                      else {
                        piVar17 = (int *)*puVar13;
                        if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                          uVar8 = 0;
                        }
                        else {
                          *piVar17 = 0x55;
                          uVar23 = piVar25[0x26];
                          uVar8 = 0;
                        }
                      }
                      *(undefined1 *)((int)piVar25 + 0x9f) = uVar8;
                      if (4 < uVar23) {
                        puVar13 = (undefined4 *)piVar25[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar8 = *puVar12;
                          uVar23 = piVar25[0x26];
                        }
                        else {
                          piVar17 = (int *)*puVar13;
                          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                            uVar8 = 0;
                          }
                          else {
                            *piVar17 = 0x55;
                            uVar23 = piVar25[0x26];
                            uVar8 = 0;
                          }
                        }
                        *(undefined1 *)(piVar25 + 0x28) = uVar8;
                        if (5 < uVar23) {
                          puVar13 = (undefined4 *)piVar25[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar8 = *puVar12;
                            uVar23 = piVar25[0x26];
                          }
                          else {
                            piVar17 = (int *)*puVar13;
                            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                              uVar8 = 0;
                            }
                            else {
                              *piVar17 = 0x55;
                              uVar23 = piVar25[0x26];
                              uVar8 = 0;
                            }
                          }
                          *(undefined1 *)((int)piVar25 + 0xa1) = uVar8;
                          if (6 < uVar23) {
                            puVar13 = (undefined4 *)piVar25[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar8 = *puVar12;
                              uVar23 = piVar25[0x26];
                            }
                            else {
                              piVar17 = (int *)*puVar13;
                              if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                uVar8 = 0;
                              }
                              else {
                                *piVar17 = 0x55;
                                uVar23 = piVar25[0x26];
                                uVar8 = 0;
                              }
                            }
                            *(undefined1 *)((int)piVar25 + 0xa2) = uVar8;
                            if (7 < uVar23) {
                              puVar13 = (undefined4 *)piVar25[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar8 = *puVar12;
                                uVar23 = piVar25[0x26];
                              }
                              else {
                                piVar17 = (int *)*puVar13;
                                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                  uVar8 = 0;
                                }
                                else {
                                  *piVar17 = 0x55;
                                  uVar23 = piVar25[0x26];
                                  uVar8 = 0;
                                }
                              }
                              *(undefined1 *)((int)piVar25 + 0xa3) = uVar8;
                              if (8 < uVar23) {
                                puVar13 = (undefined4 *)piVar25[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar8 = *puVar12;
                                  uVar23 = piVar25[0x26];
                                }
                                else {
                                  piVar17 = (int *)*puVar13;
                                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                    uVar8 = 0;
                                  }
                                  else {
                                    *piVar17 = 0x55;
                                    uVar23 = piVar25[0x26];
                                    uVar8 = 0;
                                  }
                                }
                                *(undefined1 *)(piVar25 + 0x29) = uVar8;
                                if (9 < uVar23) {
                                  puVar13 = (undefined4 *)piVar25[0x16];
                                  puVar12 = (undefined1 *)puVar13[3];
                                  if (puVar12 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar12 + 1;
                                    uVar8 = *puVar12;
                                    uVar23 = piVar25[0x26];
                                  }
                                  else {
                                    piVar17 = (int *)*puVar13;
                                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                      uVar8 = 0;
                                    }
                                    else {
                                      *piVar17 = 0x55;
                                      uVar23 = piVar25[0x26];
                                      uVar8 = 0;
                                    }
                                  }
                                  *(undefined1 *)((int)piVar25 + 0xa5) = uVar8;
                                  if (10 < uVar23) {
                                    puVar13 = (undefined4 *)piVar25[0x16];
                                    puVar12 = (undefined1 *)puVar13[3];
                                    if (puVar12 < (undefined1 *)puVar13[2]) {
                                      puVar13[3] = puVar12 + 1;
                                      uVar8 = *puVar12;
                                      uVar23 = piVar25[0x26];
                                    }
                                    else {
                                      piVar17 = (int *)*puVar13;
                                      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                                        uVar8 = 0;
                                      }
                                      else {
                                        *piVar17 = 0x55;
                                        uVar23 = piVar25[0x26];
                                        uVar8 = 0;
                                      }
                                    }
                                    *(undefined1 *)((int)piVar25 + 0xa6) = uVar8;
                                    if (0xb < uVar23) {
                                      puVar13 = (undefined4 *)piVar25[0x16];
                                      puVar12 = (undefined1 *)puVar13[3];
                                      if (puVar12 < (undefined1 *)puVar13[2]) {
                                        puVar13[3] = puVar12 + 1;
                                        uVar20 = *puVar12;
                                      }
                                      else {
                                        piVar17 = (int *)*puVar13;
                                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                          *piVar17 = 0x55;
                                        }
                                      }
                                      *(undefined1 *)((int)piVar25 + 0xa7) = uVar20;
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
              break;
            }
            piVar17 = (int *)piVar25[0x23];
            if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) break;
            *piVar17 = 0x12;
            iVar9 = unaff_r10[2];
          }
          else {
            func_0x0c596e18(piVar25 + 0x61,0,0xf1c);
            iVar9 = piVar25[0x17];
            piVar25[0x2a] = piVar25[10];
            piVar25[99] = (int)(piVar25 + 0xf7f);
            uVar8 = *(undefined1 *)(iVar9 + 0xb8);
            piVar25[0x65] = piVar25[0x10];
            piVar25[0x2c] = 0;
            piVar25[0x2d] = 0;
            piVar25[0x2e] = 0;
            piVar25[0x2f] = 0;
            piVar25[0x2b] = 0;
            piVar25[0x30] = 0;
            *(undefined1 *)((int)piVar25 + 0x191) = uVar8;
            piVar25[0x61] = iVar9;
            piVar25[0x62] = (int)(piVar25 + 3000);
            if (uVar5 < 0x61) {
              *(undefined2 *)(piVar25 + 0x2b) = 0x101;
              uVar23 = uVar5 + 7 >> 3;
              piVar25[0x2c] = uVar5;
              piVar25[0x2d] = uVar23;
              if (uVar5 != 0) {
                puVar13 = (undefined4 *)piVar25[0x16];
                puVar12 = (undefined1 *)puVar13[3];
                if (puVar12 < (undefined1 *)puVar13[2]) {
                  puVar13[3] = puVar12 + 1;
                  uVar8 = *puVar12;
                }
                else {
                  piVar17 = (int *)*puVar13;
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x55;
                  }
                  uVar8 = 0;
                }
                *(undefined1 *)(piVar25 + 0x2e) = uVar8;
                if (uVar23 != 1) {
                  puVar13 = (undefined4 *)piVar25[0x16];
                  puVar12 = (undefined1 *)puVar13[3];
                  if (puVar12 < (undefined1 *)puVar13[2]) {
                    puVar13[3] = puVar12 + 1;
                    uVar8 = *puVar12;
                  }
                  else {
                    piVar17 = (int *)*puVar13;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    uVar8 = 0;
                  }
                  *(undefined1 *)((int)piVar25 + 0xb9) = uVar8;
                  if (uVar23 != 2) {
                    puVar13 = (undefined4 *)piVar25[0x16];
                    puVar12 = (undefined1 *)puVar13[3];
                    if (puVar12 < (undefined1 *)puVar13[2]) {
                      puVar13[3] = puVar12 + 1;
                      uVar8 = *puVar12;
                    }
                    else {
                      piVar17 = (int *)*puVar13;
                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                        *piVar17 = 0x55;
                      }
                      uVar8 = 0;
                    }
                    *(undefined1 *)((int)piVar25 + 0xba) = uVar8;
                    if (uVar23 != 3) {
                      puVar13 = (undefined4 *)piVar25[0x16];
                      puVar12 = (undefined1 *)puVar13[3];
                      if (puVar12 < (undefined1 *)puVar13[2]) {
                        puVar13[3] = puVar12 + 1;
                        uVar8 = *puVar12;
                      }
                      else {
                        piVar17 = (int *)*puVar13;
                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                          *piVar17 = 0x55;
                        }
                        uVar8 = 0;
                      }
                      *(undefined1 *)((int)piVar25 + 0xbb) = uVar8;
                      if (uVar23 != 4) {
                        puVar13 = (undefined4 *)piVar25[0x16];
                        puVar12 = (undefined1 *)puVar13[3];
                        if (puVar12 < (undefined1 *)puVar13[2]) {
                          puVar13[3] = puVar12 + 1;
                          uVar8 = *puVar12;
                        }
                        else {
                          piVar17 = (int *)*puVar13;
                          if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                            *piVar17 = 0x55;
                          }
                          uVar8 = 0;
                        }
                        *(undefined1 *)(piVar25 + 0x2f) = uVar8;
                        if (uVar23 != 5) {
                          puVar13 = (undefined4 *)piVar25[0x16];
                          puVar12 = (undefined1 *)puVar13[3];
                          if (puVar12 < (undefined1 *)puVar13[2]) {
                            puVar13[3] = puVar12 + 1;
                            uVar8 = *puVar12;
                          }
                          else {
                            piVar17 = (int *)*puVar13;
                            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                              *piVar17 = 0x55;
                            }
                            uVar8 = 0;
                          }
                          *(undefined1 *)((int)piVar25 + 0xbd) = uVar8;
                          if (uVar23 != 6) {
                            puVar13 = (undefined4 *)piVar25[0x16];
                            puVar12 = (undefined1 *)puVar13[3];
                            if (puVar12 < (undefined1 *)puVar13[2]) {
                              puVar13[3] = puVar12 + 1;
                              uVar8 = *puVar12;
                            }
                            else {
                              piVar17 = (int *)*puVar13;
                              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                *piVar17 = 0x55;
                              }
                              uVar8 = 0;
                            }
                            *(undefined1 *)((int)piVar25 + 0xbe) = uVar8;
                            if (uVar23 != 7) {
                              puVar13 = (undefined4 *)piVar25[0x16];
                              puVar12 = (undefined1 *)puVar13[3];
                              if (puVar12 < (undefined1 *)puVar13[2]) {
                                puVar13[3] = puVar12 + 1;
                                uVar8 = *puVar12;
                              }
                              else {
                                piVar17 = (int *)*puVar13;
                                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                  *piVar17 = 0x55;
                                }
                                uVar8 = 0;
                              }
                              *(undefined1 *)((int)piVar25 + 0xbf) = uVar8;
                              if (uVar23 != 8) {
                                puVar13 = (undefined4 *)piVar25[0x16];
                                puVar12 = (undefined1 *)puVar13[3];
                                if (puVar12 < (undefined1 *)puVar13[2]) {
                                  puVar13[3] = puVar12 + 1;
                                  uVar8 = *puVar12;
                                }
                                else {
                                  piVar17 = (int *)*puVar13;
                                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                    *piVar17 = 0x55;
                                  }
                                  uVar8 = 0;
                                }
                                *(undefined1 *)(piVar25 + 0x30) = uVar8;
                                if (uVar23 != 9) {
                                  puVar13 = (undefined4 *)piVar25[0x16];
                                  puVar12 = (undefined1 *)puVar13[3];
                                  if (puVar12 < (undefined1 *)puVar13[2]) {
                                    puVar13[3] = puVar12 + 1;
                                    uVar8 = *puVar12;
                                  }
                                  else {
                                    piVar17 = (int *)*puVar13;
                                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                      *piVar17 = 0x55;
                                    }
                                    uVar8 = 0;
                                  }
                                  *(undefined1 *)((int)piVar25 + 0xc1) = uVar8;
                                  if (uVar23 != 10) {
                                    puVar13 = (undefined4 *)piVar25[0x16];
                                    puVar12 = (undefined1 *)puVar13[3];
                                    if (puVar12 < (undefined1 *)puVar13[2]) {
                                      puVar13[3] = puVar12 + 1;
                                      uVar8 = *puVar12;
                                    }
                                    else {
                                      piVar17 = (int *)*puVar13;
                                      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                        *piVar17 = 0x55;
                                      }
                                      uVar8 = 0;
                                    }
                                    *(undefined1 *)((int)piVar25 + 0xc2) = uVar8;
                                    if (uVar23 == 0xc) {
                                      puVar13 = (undefined4 *)piVar25[0x16];
                                      puVar12 = (undefined1 *)puVar13[3];
                                      if (puVar12 < (undefined1 *)puVar13[2]) {
                                        puVar13[3] = puVar12 + 1;
                                        uVar20 = *puVar12;
                                      }
                                      else {
                                        piVar17 = (int *)*puVar13;
                                        if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                                          *piVar17 = 0x55;
                                        }
                                      }
                                      *(undefined1 *)((int)piVar25 + 0xc3) = uVar20;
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
            else if (*(int *)(iVar9 + 4) == 0) {
              *(undefined4 *)(iVar9 + 4) = 0x12;
            }
            iVar9 = piVar25[6];
            *piVar31 = 0;
            *piVar30 = 0;
            FUN_0c2e4320(piVar25 + 0x61,piVar25 + 0x31,iVar9,piVar25 + 0x2a);
            iVar9 = unaff_r10[2];
          }
          goto LAB_0c2e8862;
        case 0x15:
          piVar17 = (int *)unaff_r10[2];
          if ((0x10 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar25 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar9 = 0;
            }
            else {
              iVar9 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar9 = iVar9 << 0x10;
              }
            }
            *(int *)piVar25[0xfb7] = iVar9 + piVar25[2];
          }
          cVar19 = *(char *)(piVar25[0x13] + 0x224);
          *(undefined1 *)((int)piVar25 + 99) = 1;
          if (cVar19 != '\0') goto LAB_0c2e9c40;
          iVar9 = unaff_r10[2];
          iVar6 = unaff_r10[3];
          if (iVar6 == iVar9) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
              iVar9 = unaff_r10[2];
              iVar26 = unaff_r10[3];
              iVar11 = 0;
              goto LAB_0c2e9206;
            }
            iVar11 = piVar25[0xfb6];
LAB_0c2ead24:
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar9 = 0;
          }
          else {
            iVar26 = iVar6 + -8;
            unaff_r10[3] = iVar26;
            if (*(char *)(iVar6 + -4) == '\x01') {
              iVar11 = *(int *)(iVar6 + -8) + 0x2000 + (*(int *)(iVar6 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar11 = *(int *)(iVar6 + -8);
              if (*(char *)(iVar6 + -4) == '\x02') {
                iVar11 = iVar11 << 0x10;
              }
            }
LAB_0c2e9206:
            iVar11 = iVar11 + piVar25[0xfb6];
            piVar25[0xfb6] = iVar11;
            if (iVar26 == iVar9) {
              piVar17 = (int *)unaff_r10[1];
              goto LAB_0c2ead24;
            }
            unaff_r10[3] = iVar26 + -8;
            if (*(char *)(iVar26 + -4) == '\x01') {
              iVar9 = *(int *)(iVar26 + -8) + 0x2000 + (*(int *)(iVar26 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar9 = *(int *)(iVar26 + -8);
              if (*(char *)(iVar26 + -4) == '\x02') {
                iVar9 = iVar9 << 0x10;
              }
            }
          }
          iVar6 = piVar25[0xfb5];
          piVar25[0xfb5] = iVar9 + iVar6;
          if (*(int *)(piVar25[0x13] + 0x1d4) != 0) break;
          FUN_0c2e7434(piVar25 + 0x428,iVar9 + iVar6,iVar11);
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x16:
          piVar17 = (int *)unaff_r10[2];
          if ((8 < (uint)((int)unaff_r10[3] - (int)piVar17)) &&
             (*(char *)((int)piVar25 + 99) == '\0')) {
            if ((int *)unaff_r10[3] == piVar17) {
              piVar17 = (int *)unaff_r10[1];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x82;
              }
              iVar9 = 0;
            }
            else {
              iVar9 = *piVar17;
              if ((char)piVar17[1] == '\x01') {
                iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
              }
              else if ((char)piVar17[1] == '\x02') {
                iVar9 = iVar9 << 0x10;
              }
            }
            *(int *)piVar25[0xfb7] = iVar9 + piVar25[2];
          }
          cVar19 = *(char *)(piVar25[0x13] + 0x224);
          *(undefined1 *)((int)piVar25 + 99) = 1;
          if (cVar19 != '\0') {
LAB_0c2e9c40:
            iVar9 = *(int *)(piVar25[0x17] + 4);
LAB_0c2e8954:
            if (iVar9 == 0) {
LAB_0c2e895a:
              *(uint *)(piVar25[0x17] + 4) = uVar5;
            }
LAB_0c2e87a8:
            piVar25[0xf82] = 0;
            piVar25[0xf84] = 0;
            piVar25[0xf85] = 0;
            FUN_0c2de558(piVar25[0xf7f],piVar25[0xf86]);
            piVar25[0xf86] = 0;
            piVar25[0x3e] = 0;
            piVar25[0x3f] = 0;
            piVar25[0x3c] = 0;
            FUN_0c2de558(piVar25[0x39],piVar25[0x40]);
            piVar25[0x36] = 0;
            piVar25[0x37] = 0;
            piVar25[0x40] = 0;
            piVar25[0x34] = 0;
            FUN_0c2de558(piVar25[0x31],piVar25[0x38]);
            piVar25[0x38] = 0;
            FUN_0c2de558(piVar25[0x14],piVar25[9]);
            if (unaff_r10 != (undefined4 *)0x0) {
              uVar18 = *unaff_r10;
              FUN_0c2de558(uVar18,unaff_r10[2]);
              unaff_r10[2] = 0;
              FUN_0c2de558(uVar18);
            }
            return;
          }
          iVar9 = unaff_r10[3];
          if (iVar9 == unaff_r10[2]) {
            piVar17 = (int *)unaff_r10[1];
            if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
              *piVar17 = 0xa1;
            }
            iVar6 = 0;
          }
          else {
            unaff_r10[3] = iVar9 + -8;
            if (*(char *)(iVar9 + -4) == '\x01') {
              iVar6 = *(int *)(iVar9 + -8) + 0x2000 + (*(int *)(iVar9 + -8) >> 0x1f) >> 0xe;
            }
            else {
              iVar6 = *(int *)(iVar9 + -8);
              if (*(char *)(iVar9 + -4) == '\x02') {
                iVar6 = iVar6 << 0x10;
              }
            }
          }
          iVar9 = piVar25[0xfb5];
          piVar25[0xfb5] = iVar6 + iVar9;
          if (*(int *)(piVar25[0x13] + 0x1d4) != 0) break;
          FUN_0c2e7434(piVar25 + 0x428,iVar6 + iVar9,piVar25[0xfb6],piVar25 + 0xfb6);
          iVar9 = unaff_r10[2];
          goto LAB_0c2e8862;
        case 0x19:
          iVar9 = unaff_r10[2];
          uVar5 = unaff_r10[3] - iVar9;
          uVar15 = 0;
          uVar23 = (int)uVar5 >> 3;
          if (0x30 < uVar5) {
            iVar11 = piVar25[0xfb5];
            iVar6 = piVar25[0xfb6];
            while( true ) {
              uVar5 = (int)uVar5 >> 3;
              if (uVar15 < uVar5) {
                cVar19 = *(char *)(iVar9 + uVar15 * 8 + 4);
                iVar26 = *(int *)(iVar9 + uVar15 * 8);
                if (cVar19 == '\x01') {
                  iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar26 = iVar26 << 0x10;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                  iVar26 = 0;
                }
                else {
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar5 = unaff_r10[3] - iVar9 >> 3;
                  iVar26 = 0;
                }
              }
              iVar11 = iVar11 + iVar26;
              uVar28 = uVar15 + 1;
              piVar25[0xfb5] = iVar11;
              if (uVar28 < uVar5) {
                iVar26 = *(int *)(iVar9 + uVar28 * 8);
                cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
                if (cVar19 == '\x01') {
                  iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar26 = iVar26 << 0x10;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
                iVar26 = 0;
              }
              iVar6 = iVar6 + iVar26;
              piVar25[0xfb6] = iVar6;
              FUN_0c2e70c4(piVar25 + 0x428,iVar11,iVar6);
              uVar5 = uVar15 + 8;
              uVar15 = uVar15 + 2;
              if (uVar23 <= uVar5) break;
              iVar9 = unaff_r10[2];
              uVar5 = unaff_r10[3] - iVar9;
            }
            iVar9 = unaff_r10[2];
          }
          if (uVar15 < uVar23) {
            iVar6 = piVar25[0xfb5];
            uVar15 = uVar15 + 5;
            piVar25[0xf] = uVar23;
            iVar11 = piVar25[0xfb6];
            do {
              uVar23 = unaff_r10[3] - iVar9 >> 3;
              if (uVar23 <= uVar15 - 5) {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  iVar26 = 0;
                  goto LAB_0c2ea054;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar23 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
                  goto LAB_0c2ea184;
                }
                if (uVar15 - 4 < uVar23) goto LAB_0c2ea060;
LAB_0c2ea2c0:
                iVar26 = iVar6;
                if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea2ca:
                iVar26 = iVar6;
                if (uVar23 <= uVar15 - 2) goto LAB_0c2ea2d4;
LAB_0c2ea0a8:
                iVar2 = uVar15 * 8 + -0x10;
                cVar19 = *(char *)(iVar9 + iVar2 + 4);
                iVar2 = *(int *)(iVar9 + iVar2);
                if (cVar19 == '\x01') {
                  iVar2 = iVar11 + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar2 = iVar11 + iVar2 * 0x10000;
                }
                else {
                  iVar2 = iVar11 + iVar2;
                }
                if (uVar23 <= uVar15 - 1) goto LAB_0c2ea1fc;
                goto LAB_0c2ea0cc;
              }
              iVar26 = uVar15 * 8 + -0x28;
              cVar19 = *(char *)(iVar9 + iVar26 + 4);
              iVar26 = *(int *)(iVar9 + iVar26);
              if (cVar19 == '\x01') {
                iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
              }
              else if (cVar19 == '\x02') {
                iVar26 = iVar26 << 0x10;
              }
LAB_0c2ea054:
              iVar6 = iVar26 + iVar6;
              if (uVar15 - 4 < uVar23) {
LAB_0c2ea060:
                iVar26 = uVar15 * 8 + -0x20;
                cVar19 = *(char *)(iVar9 + iVar26 + 4);
                iVar26 = *(int *)(iVar9 + iVar26);
                if (cVar19 == '\x01') {
                  iVar26 = iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar26 = iVar26 << 0x10;
                }
                iVar11 = iVar26 + iVar11;
                iVar26 = iVar6;
                if (uVar15 - 3 < uVar23) goto LAB_0c2ea086;
LAB_0c2ea1b0:
                piVar17 = (int *)unaff_r10[1];
                iVar26 = iVar6;
                if (piVar17 == (int *)0x0) goto LAB_0c2ea0a0;
                if (*piVar17 != 0) goto LAB_0c2ea2ca;
                *piVar17 = 0x82;
                iVar9 = unaff_r10[2];
                uVar23 = unaff_r10[3] - iVar9 >> 3;
                if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
              }
              else {
LAB_0c2ea184:
                piVar17 = (int *)unaff_r10[1];
                iVar26 = iVar6;
                if (piVar17 == (int *)0x0) {
                  if (uVar23 <= uVar15 - 3) goto LAB_0c2ea0a0;
                }
                else {
                  if (*piVar17 != 0) goto LAB_0c2ea2c0;
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar23 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar23 <= uVar15 - 3) goto LAB_0c2ea1b0;
                }
LAB_0c2ea086:
                iVar6 = uVar15 * 8 + -0x18;
                cVar19 = *(char *)(iVar9 + iVar6 + 4);
                iVar6 = *(int *)(iVar9 + iVar6);
                if (cVar19 == '\x01') {
                  iVar6 = iVar26 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                }
                else if (cVar19 == '\x02') {
                  iVar6 = iVar26 + iVar6 * 0x10000;
                }
                else {
                  iVar6 = iVar26 + iVar6;
                }
LAB_0c2ea0a0:
                if (uVar15 - 2 < uVar23) goto LAB_0c2ea0a8;
              }
              piVar17 = (int *)unaff_r10[1];
              iVar2 = iVar11;
              if (piVar17 == (int *)0x0) {
                iVar21 = iVar11;
                if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
joined_r0x0c2ea4ec:
                iVar11 = iVar2;
                iVar2 = iVar11;
                if (uVar15 < uVar23) goto LAB_0c2ea0ec;
              }
              else {
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar23 = unaff_r10[3] - iVar9 >> 3;
                  if (uVar15 - 1 < uVar23) goto LAB_0c2ea0cc;
LAB_0c2ea1fc:
                  piVar17 = (int *)unaff_r10[1];
                  iVar21 = iVar11;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto joined_r0x0c2ea4ec;
                  *piVar17 = 0x82;
                  iVar9 = unaff_r10[2];
                  uVar23 = unaff_r10[3] - iVar9 >> 3;
                  iVar11 = iVar2;
                }
                else {
LAB_0c2ea2d4:
                  iVar2 = iVar11;
                  iVar21 = iVar11;
                  if (uVar23 <= uVar15 - 1) goto joined_r0x0c2ea4ec;
LAB_0c2ea0cc:
                  iVar21 = uVar15 * 8 + -8;
                  cVar19 = *(char *)(iVar9 + iVar21 + 4);
                  iVar22 = *(int *)(iVar9 + iVar21);
                  iVar21 = iVar11;
                  iVar11 = iVar2;
                  if (cVar19 == '\x01') {
                    iVar6 = iVar6 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar6 = iVar6 + iVar22 * 0x10000;
                  }
                  else {
                    iVar6 = iVar22 + iVar6;
                  }
                }
                iVar2 = iVar11;
                if (uVar15 < uVar23) {
LAB_0c2ea0ec:
                  cVar19 = *(char *)(iVar9 + uVar15 * 8 + 4);
                  iVar11 = *(int *)(iVar9 + uVar15 * 8);
                  if (cVar19 == '\x01') {
                    iVar11 = iVar2 + (iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar11 = iVar2 + iVar11 * 0x10000;
                  }
                  else {
                    iVar11 = iVar11 + iVar2;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
                }
              }
              *piVar30 = iVar6;
              piVar24[-10] = iVar11;
              *piVar31 = iVar2;
              FUN_0c2e74e8(piVar25 + 0x428,iVar26,iVar21);
              piVar25[0xfb5] = iVar6;
              piVar25[0xfb6] = iVar11;
              uVar23 = uVar15 + 1;
              iVar9 = unaff_r10[2];
              uVar15 = uVar15 + 6;
            } while (uVar23 < (uint)piVar25[0xf]);
          }
          goto LAB_0c2e9c4c;
        case 0x1a:
          iVar6 = unaff_r10[2];
          iVar9 = unaff_r10[3] - iVar6;
          uVar5 = iVar9 >> 3 & 0xfffffffd;
          uVar23 = iVar9 >> 3 & 2;
          if (uVar23 < uVar5) {
            iVar11 = piVar25[0xfb5];
            iVar26 = piVar25[0xfb6];
            do {
              uVar15 = iVar9 >> 3;
              iVar9 = iVar11;
              if ((int)((uVar5 - uVar23) * -0x80000000) < 0) {
                if (uVar23 < uVar15) {
                  cVar19 = *(char *)(iVar6 + uVar23 * 8 + 4);
                  iVar9 = *(int *)(iVar6 + uVar23 * 8);
                  if (cVar19 == '\x01') {
                    iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar9 = iVar9 << 0x10;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    iVar9 = 0;
                  }
                  else {
                    *piVar17 = 0x82;
                    iVar6 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar6 >> 3;
                    iVar9 = 0;
                  }
                }
                iVar9 = iVar11 + iVar9;
                uVar23 = uVar23 + 1;
              }
              uVar28 = uVar23 + 1;
              iVar11 = iVar9;
              if (uVar23 < uVar15) {
                cVar19 = *(char *)(iVar6 + uVar23 * 8 + 4);
                iVar2 = *(int *)(iVar6 + uVar23 * 8);
                if (cVar19 == '\x01') {
                  iVar2 = iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar2 = iVar2 << 0x10;
                }
LAB_0c2e9aba:
                iVar26 = iVar26 + iVar2;
                if (uVar28 < uVar15) {
LAB_0c2e9ac4:
                  cVar19 = *(char *)(iVar6 + uVar28 * 8 + 4);
                  iVar11 = *(int *)(iVar6 + uVar28 * 8);
                  if (cVar19 == '\x01') {
                    iVar11 = iVar9 + (iVar11 + 0x2000 + (iVar11 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar11 = iVar9 + iVar11 * 0x10000;
                  }
                  else {
                    iVar11 = iVar11 + iVar9;
                  }
                  iVar2 = iVar26;
                  if (uVar23 + 2 < uVar15) goto LAB_0c2e9ae4;
LAB_0c2e9bc4:
                  piVar17 = (int *)unaff_r10[1];
                  iVar26 = iVar2;
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9d1a;
                  *piVar17 = 0x82;
                  iVar6 = unaff_r10[2];
                  if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c2e9b0a;
                }
                else {
LAB_0c2e9ba0:
                  piVar17 = (int *)unaff_r10[1];
                  iVar2 = iVar26;
                  if (piVar17 == (int *)0x0) {
                    if (uVar15 <= uVar23 + 2) goto LAB_0c2e9d1a;
                  }
                  else {
                    if (*piVar17 != 0) goto LAB_0c2e9d10;
                    *piVar17 = 0x82;
                    iVar6 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar6 >> 3;
                    if (uVar15 <= uVar23 + 2) goto LAB_0c2e9bc4;
                  }
LAB_0c2e9ae4:
                  cVar19 = *(char *)(iVar6 + (uVar23 + 2) * 8 + 4);
                  iVar26 = *(int *)(iVar6 + (uVar23 + 2) * 8);
                  if (cVar19 == '\x01') {
                    iVar26 = iVar2 + (iVar26 + 0x2000 + (iVar26 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar26 = iVar2 + iVar26 * 0x10000;
                  }
                  else {
                    iVar26 = iVar2 + iVar26;
                  }
                  if (uVar23 + 3 < uVar15) {
LAB_0c2e9b0a:
                    iVar22 = *(int *)(iVar6 + (uVar23 + 3) * 8);
                    cVar19 = *(char *)(iVar6 + (uVar23 + 3) * 8 + 4);
                    iVar21 = iVar26;
                    if (cVar19 != '\x01') goto LAB_0c2e9b1a;
LAB_0c2e9d32:
                    iVar26 = iVar21 + (iVar22 + 0x2000 + (iVar22 >> 0x1f) >> 0xe);
                    goto LAB_0c2e9b24;
                  }
                }
                piVar17 = (int *)unaff_r10[1];
                iVar21 = iVar26;
                if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                  *piVar17 = 0x82;
                }
              }
              else {
                piVar17 = (int *)unaff_r10[1];
                if (piVar17 == (int *)0x0) {
                  iVar2 = 0;
                  goto LAB_0c2e9aba;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar6 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar6 >> 3;
                  if (uVar28 < uVar15) goto LAB_0c2e9ac4;
                  goto LAB_0c2e9ba0;
                }
                if (uVar28 < uVar15) goto LAB_0c2e9ac4;
LAB_0c2e9d10:
                iVar2 = iVar26;
                if (uVar23 + 2 < uVar15) goto LAB_0c2e9ae4;
LAB_0c2e9d1a:
                uVar28 = uVar23 + 3;
                iVar2 = iVar26;
                iVar21 = iVar26;
                if (uVar28 < uVar15) {
                  iVar22 = *(int *)(iVar6 + uVar28 * 8);
                  cVar19 = *(char *)(iVar6 + uVar28 * 8 + 4);
                  if (cVar19 == '\x01') goto LAB_0c2e9d32;
LAB_0c2e9b1a:
                  if (cVar19 == '\x02') {
                    iVar26 = iVar21 + iVar22 * 0x10000;
                  }
                  else {
                    iVar26 = iVar22 + iVar21;
                  }
                }
              }
LAB_0c2e9b24:
              *piVar30 = iVar11;
              piVar24[-10] = iVar26;
              *piVar31 = iVar21;
              FUN_0c2e74e8(piVar25 + 0x428,iVar9,iVar2,iVar11);
              piVar25[0xfb5] = iVar11;
              uVar23 = uVar23 + 4;
              piVar25[0xfb6] = iVar26;
              if (uVar5 <= uVar23) goto LAB_0c2e9ff0;
              iVar6 = unaff_r10[2];
              iVar9 = unaff_r10[3] - iVar6;
            } while( true );
          }
          goto LAB_0c2e9ff4;
        case 0x1b:
          iVar6 = unaff_r10[2];
          iVar9 = unaff_r10[3] - iVar6;
          uVar5 = iVar9 >> 3 & 0xfffffffd;
          uVar23 = iVar9 >> 3 & 2;
          if (uVar23 < uVar5) {
            iVar11 = piVar25[0xfb6];
            iVar26 = piVar25[0xfb5];
            do {
              uVar15 = iVar9 >> 3;
              if ((int)((uVar5 - uVar23) * -0x80000000) < 0) {
                if (uVar23 < uVar15) {
                  cVar19 = *(char *)(iVar6 + uVar23 * 8 + 4);
                  iVar9 = *(int *)(iVar6 + uVar23 * 8);
                  if (cVar19 == '\x01') {
                    iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar9 = iVar9 << 0x10;
                  }
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
                    iVar9 = 0;
                  }
                  else {
                    *piVar17 = 0x82;
                    iVar6 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar6 >> 3;
                    iVar9 = 0;
                  }
                }
                iVar11 = iVar11 + iVar9;
                uVar23 = uVar23 + 1;
              }
              uVar28 = uVar23 + 1;
              if (uVar23 < uVar15) {
                cVar19 = *(char *)(iVar6 + uVar23 * 8 + 4);
                iVar9 = *(int *)(iVar6 + uVar23 * 8);
                if (cVar19 == '\x01') {
                  iVar9 = iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe;
                }
                else if (cVar19 == '\x02') {
                  iVar9 = iVar9 << 0x10;
                }
LAB_0c2e97c4:
                iVar26 = iVar9 + iVar26;
                piVar25[0xf] = iVar26;
                if (uVar28 < uVar15) {
LAB_0c2e97cc:
                  cVar19 = *(char *)(iVar6 + uVar28 * 8 + 4);
                  iVar9 = *(int *)(iVar6 + uVar28 * 8);
                  if (cVar19 == '\x01') {
                    iVar26 = iVar26 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar26 = iVar26 + iVar9 * 0x10000;
                  }
                  else {
                    iVar26 = iVar26 + iVar9;
                  }
                  if (uVar23 + 2 < uVar15) goto LAB_0c2e97f4;
LAB_0c2e98da:
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2e9cde;
                  *piVar17 = 0x82;
                  iVar6 = unaff_r10[2];
                  if (uVar23 + 3 < (uint)(unaff_r10[3] - iVar6 >> 3)) goto LAB_0c2e981c;
                }
                else {
LAB_0c2e98b0:
                  piVar17 = (int *)unaff_r10[1];
                  if (piVar17 == (int *)0x0) {
                    if (uVar15 <= uVar23 + 2) goto LAB_0c2e9cde;
                  }
                  else {
                    if (*piVar17 != 0) goto LAB_0c2e9cd4;
                    *piVar17 = 0x82;
                    iVar6 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar6 >> 3;
                    if (uVar15 <= uVar23 + 2) goto LAB_0c2e98da;
                  }
LAB_0c2e97f4:
                  cVar19 = *(char *)(iVar6 + (uVar23 + 2) * 8 + 4);
                  iVar9 = *(int *)(iVar6 + (uVar23 + 2) * 8);
                  if (cVar19 == '\x01') {
                    iVar11 = iVar11 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                  }
                  else if (cVar19 == '\x02') {
                    iVar11 = iVar11 + iVar9 * 0x10000;
                  }
                  else {
                    iVar11 = iVar9 + iVar11;
                  }
                  if (uVar23 + 3 < uVar15) {
LAB_0c2e981c:
                    cVar19 = *(char *)(iVar6 + (uVar23 + 3) * 8 + 4);
                    iVar9 = *(int *)(iVar6 + (uVar23 + 3) * 8);
                    if (cVar19 != '\x01') goto LAB_0c2e982c;
LAB_0c2e9cfa:
                    iVar26 = iVar26 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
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
                  iVar9 = 0;
                  goto LAB_0c2e97c4;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x82;
                  iVar6 = unaff_r10[2];
                  uVar15 = unaff_r10[3] - iVar6 >> 3;
                  piVar25[0xf] = iVar26;
                  if (uVar28 < uVar15) goto LAB_0c2e97cc;
                  goto LAB_0c2e98b0;
                }
                piVar25[0xf] = iVar26;
                if (uVar28 < uVar15) goto LAB_0c2e97cc;
LAB_0c2e9cd4:
                if (uVar23 + 2 < uVar15) goto LAB_0c2e97f4;
LAB_0c2e9cde:
                uVar28 = uVar23 + 3;
                if (uVar28 < uVar15) {
                  cVar19 = *(char *)(iVar6 + uVar28 * 8 + 4);
                  iVar9 = *(int *)(iVar6 + uVar28 * 8);
                  if (cVar19 == '\x01') goto LAB_0c2e9cfa;
LAB_0c2e982c:
                  if (cVar19 == '\x02') {
                    iVar26 = iVar26 + iVar9 * 0x10000;
                  }
                  else {
                    iVar26 = iVar9 + iVar26;
                  }
                }
              }
LAB_0c2e9836:
              iVar9 = piVar25[0xf];
              *piVar30 = iVar26;
              piVar24[-10] = iVar11;
              *piVar31 = iVar11;
              FUN_0c2e74e8(piVar25 + 0x428,iVar9);
              piVar25[0xfb5] = iVar26;
              uVar23 = uVar23 + 4;
              piVar25[0xfb6] = iVar11;
              if (uVar5 <= uVar23) goto LAB_0c2ea2a4;
              iVar6 = unaff_r10[2];
              iVar9 = unaff_r10[3] - iVar6;
            } while( true );
          }
          goto LAB_0c2ea2a8;
        case 0x1c:
          puVar13 = (undefined4 *)piVar25[0x16];
          pbVar16 = (byte *)puVar13[3];
          if (pbVar16 < pbVar10) {
            puVar13[3] = pbVar16 + 1;
            uVar5 = (int)(char)*pbVar16 << 8;
            pbVar16 = pbVar16 + 1;
LAB_0c2e9734:
            if (pbVar16 < (byte *)puVar13[2]) {
LAB_0c2ea5d4:
              *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
              uVar5 = *pbVar16 | uVar5;
            }
            else {
              piVar17 = *(int **)piVar25[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
          }
          else {
            piVar17 = (int *)*puVar13;
            if (piVar17 == (int *)0x0) {
              if (pbVar16 < (byte *)puVar13[2]) {
                uVar5 = 0;
                goto LAB_0c2ea5d4;
              }
            }
            else {
              if (*piVar17 == 0) {
                *piVar17 = 0x55;
                pbVar16 = (byte *)puVar13[3];
                uVar5 = 0;
                goto LAB_0c2e9734;
              }
              if (pbVar16 < (byte *)puVar13[2]) {
                uVar5 = 0;
                goto LAB_0c2ea5d4;
              }
            }
          }
          if ((uint *)unaff_r10[3] != (uint *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(uint *)unaff_r10[3] = uVar5;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
LAB_0c2e976c:
            unaff_r10[3] = unaff_r10[3] + 8;
            goto LAB_0c2e9776;
          }
          goto LAB_0c2eab92;
        case 0x1e:
        case 0x1f:
          iVar9 = unaff_r10[2];
          iVar6 = unaff_r10[3] - iVar9;
          uVar15 = iVar6 >> 3 & 0xfffffffd;
          uVar5 = iVar6 >> 3 & 2;
          if (uVar5 < uVar15) {
            iVar26 = piVar25[0xfb5];
            piVar25[0xb] = uVar15;
            piVar25[0xc] = (uint)(uVar23 == 0x1f);
            iVar11 = piVar25[0xfb6];
            do {
              uVar15 = iVar6 >> 3;
              piVar25[0xf] = iVar26;
              uVar23 = uVar5 + 1;
              if (piVar25[0xc] == 0) {
                if (uVar5 < uVar15) {
                  cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
                  iVar6 = *(int *)(iVar9 + uVar5 * 8);
                  if (cVar19 == '\x01') {
                    iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar6 = iVar6 << 0x10;
                  }
LAB_0c2e8ad0:
                  iVar11 = iVar11 + iVar6;
                  if (uVar23 < uVar15) {
                    cVar19 = *(char *)(iVar9 + uVar23 * 8 + 4);
                    iVar21 = *(int *)(iVar9 + uVar23 * 8);
                    if (cVar19 == '\x01') {
                      iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                    }
                    else if (cVar19 == '\x02') {
                      iVar21 = iVar21 << 0x10;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea34e;
                    *piVar17 = 0x82;
                    iVar9 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar9 >> 3;
                    iVar21 = 0;
                  }
                  uVar28 = uVar5 + 2;
                  iVar21 = iVar26 + iVar21;
                  piVar25[0xf] = iVar21;
                  if (uVar28 < uVar15) {
                    cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
                    iVar6 = *(int *)(iVar9 + uVar28 * 8);
                    if (cVar19 != '\x01') goto LAB_0c2e8b10;
LAB_0c2ea368:
                    iVar6 = iVar11 + (iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe);
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar2 = iVar21;
                    if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) goto LAB_0c2ea37e;
                    *piVar17 = 0x82;
                    iVar9 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar9 >> 3;
                    iVar6 = iVar11;
                  }
LAB_0c2e8b1c:
                  if (uVar15 <= uVar5 + 3) {
                    piVar17 = (int *)unaff_r10[1];
                    iVar2 = piVar25[0xf];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                    goto LAB_0c2e8b40;
                  }
LAB_0c2e8b24:
                  cVar19 = *(char *)(iVar9 + (uVar5 + 3) * 8 + 4);
                  iVar2 = *(int *)(iVar9 + (uVar5 + 3) * 8);
                  if (cVar19 == '\x01') {
                    iVar2 = piVar25[0xf] + (iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe);
                    goto LAB_0c2e8b40;
                  }
                  if (cVar19 == '\x02') {
                    iVar2 = piVar25[0xf] + iVar2 * 0x10000;
                    goto LAB_0c2e8b40;
                  }
                  iVar9 = piVar25[0xb] - uVar5;
                  iVar2 = piVar25[0xf] + iVar2;
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  iVar6 = 0;
                  if (piVar17 == (int *)0x0) goto LAB_0c2e8ad0;
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar9 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar9 >> 3;
                    goto LAB_0c2e8ad0;
                  }
LAB_0c2ea34e:
                  uVar28 = uVar5 + 2;
                  iVar2 = iVar26;
                  if (uVar28 < uVar15) {
                    cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
                    iVar6 = *(int *)(iVar9 + uVar28 * 8);
                    iVar21 = iVar26;
                    if (cVar19 == '\x01') goto LAB_0c2ea368;
LAB_0c2e8b10:
                    if (cVar19 == '\x02') {
                      iVar6 = iVar11 + iVar6 * 0x10000;
                    }
                    else {
                      iVar6 = iVar6 + iVar11;
                    }
                    goto LAB_0c2e8b1c;
                  }
LAB_0c2ea37e:
                  iVar21 = iVar2;
                  iVar6 = iVar11;
                  if (uVar5 + 3 < uVar15) goto LAB_0c2e8b24;
LAB_0c2e8b40:
                  iVar9 = piVar25[0xb] - uVar5;
                }
                iVar22 = iVar26;
                iVar26 = iVar2;
                iVar2 = iVar6;
                if (iVar9 == 5) {
                  iVar9 = unaff_r10[2];
                  uVar5 = uVar5 + 4;
                  if (uVar5 < (uint)(unaff_r10[3] - iVar9 >> 3)) {
                    cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
                    iVar9 = *(int *)(iVar9 + uVar5 * 8);
                    if (cVar19 == '\x01') {
                      iVar2 = iVar6 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                    }
                    else if (cVar19 == '\x02') {
                      iVar2 = iVar6 + iVar9 * 0x10000;
                    }
                    else {
                      iVar2 = iVar9 + iVar6;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                  }
                  piVar25[0xc] = 1;
                }
                else {
                  piVar25[0xc] = 1;
                  uVar23 = uVar5;
                }
              }
              else {
                iVar2 = iVar11;
                iVar6 = iVar11;
                if (uVar5 < uVar15) {
                  cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
                  iVar21 = *(int *)(iVar9 + uVar5 * 8);
                  if (cVar19 == '\x01') {
                    iVar21 = iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar21 = iVar21 << 0x10;
                  }
LAB_0c2e89e6:
                  iVar26 = iVar26 + iVar21;
                  piVar25[0xf] = iVar26;
                  if (uVar23 < uVar15) {
                    cVar19 = *(char *)(iVar9 + uVar23 * 8 + 4);
                    iVar21 = *(int *)(iVar9 + uVar23 * 8);
                    if (cVar19 == '\x01') {
                      iVar21 = iVar26 + (iVar21 + 0x2000 + (iVar21 >> 0x1f) >> 0xe);
                      piVar25[0xf] = iVar21;
                    }
                    else if (cVar19 == '\x02') {
                      iVar21 = iVar26 + iVar21 * 0x10000;
                      piVar25[0xf] = iVar21;
                    }
                    else {
                      piVar25[0xf] = iVar21 + iVar26;
                      iVar21 = iVar21 + iVar26;
                    }
LAB_0c2e8a0e:
                    if (uVar5 + 2 < uVar15) goto LAB_0c2e8a18;
                    piVar17 = (int *)unaff_r10[1];
                    if (piVar17 != (int *)0x0) {
                      if (*piVar17 != 0) goto LAB_0c2ea5f8;
                      *piVar17 = 0x82;
                      iVar9 = unaff_r10[2];
                      uVar15 = unaff_r10[3] - iVar9 >> 3;
                      iVar2 = 0;
                      goto LAB_0c2e8a30;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar21 = iVar26;
                    if (piVar17 != (int *)0x0) {
                      if (*piVar17 != 0) goto LAB_0c2ea5ee;
                      *piVar17 = 0x82;
                      iVar9 = unaff_r10[2];
                      uVar15 = unaff_r10[3] - iVar9 >> 3;
                      goto LAB_0c2e8a0e;
                    }
                    if (uVar5 + 2 < uVar15) goto LAB_0c2e8a18;
                  }
                  if (uVar5 + 3 < uVar15) goto LAB_0c2e8a3c;
LAB_0c2e8a56:
                  if (piVar25[0xb] - uVar5 != 5) goto LAB_0c2e8a60;
LAB_0c2e9f56:
                  iVar9 = unaff_r10[2];
                  uVar5 = uVar5 + 4;
                  if (uVar5 < (uint)(unaff_r10[3] - iVar9 >> 3)) {
                    cVar19 = *(char *)(iVar9 + uVar5 * 8 + 4);
                    iVar9 = *(int *)(iVar9 + uVar5 * 8);
                    if (cVar19 == '\x01') {
                      iVar9 = piVar25[0xf] + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                    }
                    else if (cVar19 == '\x02') {
                      iVar9 = piVar25[0xf] + iVar9 * 0x10000;
                    }
                    else {
                      iVar9 = piVar25[0xf] + iVar9;
                    }
                  }
                  else {
                    piVar17 = (int *)unaff_r10[1];
                    iVar9 = iVar21;
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x82;
                    }
                  }
                  piVar25[0xc] = 0;
                  iVar22 = iVar26;
                  iVar26 = iVar9;
                }
                else {
                  piVar17 = (int *)unaff_r10[1];
                  if (piVar17 == (int *)0x0) {
                    iVar21 = 0;
                    goto LAB_0c2e89e6;
                  }
                  if (*piVar17 == 0) {
                    *piVar17 = 0x82;
                    iVar9 = unaff_r10[2];
                    uVar15 = unaff_r10[3] - iVar9 >> 3;
                    iVar21 = 0;
                    goto LAB_0c2e89e6;
                  }
LAB_0c2ea5ee:
                  iVar21 = iVar26;
                  if (uVar15 <= uVar5 + 2) {
LAB_0c2ea5f8:
                    if (uVar15 <= uVar5 + 3) goto LAB_0c2e9f4c;
LAB_0c2e8a3c:
                    cVar19 = *(char *)(iVar9 + (uVar5 + 3) * 8 + 4);
                    iVar9 = *(int *)(iVar9 + (uVar5 + 3) * 8);
                    if (cVar19 == '\x01') {
                      iVar2 = iVar6 + (iVar9 + 0x2000 + (iVar9 >> 0x1f) >> 0xe);
                    }
                    else if (cVar19 == '\x02') {
                      iVar2 = iVar6 + iVar9 * 0x10000;
                    }
                    else {
                      iVar2 = iVar9 + iVar6;
                    }
                    goto LAB_0c2e8a56;
                  }
LAB_0c2e8a18:
                  cVar19 = *(char *)(iVar9 + (uVar5 + 2) * 8 + 4);
                  iVar2 = *(int *)(iVar9 + (uVar5 + 2) * 8);
                  if (cVar19 == '\x01') {
                    iVar2 = iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe;
                  }
                  else if (cVar19 == '\x02') {
                    iVar2 = iVar2 << 0x10;
                  }
LAB_0c2e8a30:
                  iVar2 = iVar2 + iVar11;
                  iVar6 = iVar2;
                  if (uVar5 + 3 < uVar15) goto LAB_0c2e8a3c;
                  piVar17 = (int *)unaff_r10[1];
                  if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                    *piVar17 = 0x82;
                  }
LAB_0c2e9f4c:
                  iVar6 = iVar2;
                  if (piVar25[0xb] - uVar5 == 5) goto LAB_0c2e9f56;
LAB_0c2e8a60:
                  piVar25[0xc] = 0;
                  iVar22 = iVar26;
                  uVar23 = uVar5;
                  iVar26 = iVar21;
                }
              }
              *piVar30 = iVar26;
              piVar24[-10] = iVar2;
              *piVar31 = iVar6;
              FUN_0c2e74e8(piVar25 + 0x428,iVar22,iVar11,iVar21);
              piVar25[0xfb5] = iVar26;
              piVar25[0xfb6] = iVar2;
              uVar5 = uVar23 + 4;
              if ((uint)piVar25[0xb] <= uVar5) goto LAB_0c2e9c48;
              iVar9 = unaff_r10[2];
              iVar6 = unaff_r10[3] - iVar9;
              iVar11 = iVar2;
            } while( true );
          }
          goto LAB_0c2e9c4c;
        default:
          if (uVar23 < 0xf7) {
            if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
              *(int *)unaff_r10[3] = uVar23 - 0x8b;
              *(undefined1 *)(unaff_r10[3] + 4) = 2;
              goto LAB_0c2e976c;
            }
            goto LAB_0c2eab92;
          }
          pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
          if (uVar23 < 0xfb) {
            iVar9 = (uVar23 - 0xf7) * 0x100;
            if (pbVar16 < pbVar10) {
              *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
              iVar9 = iVar9 + (uint)*pbVar16;
            }
            else {
              piVar17 = *(int **)piVar25[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
            iVar9 = iVar9 + 0x6c;
          }
          else {
            if (uVar23 == 0xff) {
              if (pbVar16 < pbVar10) {
                *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
                uVar23 = (uint)*pbVar16 << 0x18;
                pbVar16 = pbVar16 + 1;
LAB_0c2eab36:
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                if (pbVar16 < pbVar10) {
LAB_0c2ec0ea:
                  pbVar14 = pbVar16 + 1;
                  *(byte **)(piVar25[0x16] + 0xc) = pbVar14;
                  uVar5 = (uint)*pbVar16 << 0x10;
LAB_0c2eab5c:
                  if (pbVar10 <= pbVar14) {
                    piVar17 = *(int **)piVar25[0x16];
                    if (piVar17 == (int *)0x0) {
                      cVar19 = *(char *)(piVar25[0x17] + 8);
                      goto LAB_0c2eab70;
                    }
                    goto LAB_0c2ec104;
                  }
                  pbVar16 = pbVar14 + 1;
                  *(byte **)(piVar25[0x16] + 0xc) = pbVar16;
                  uVar15 = (uint)*pbVar14 << 8;
                  goto LAB_0c2ec114;
                }
                piVar17 = *(int **)piVar25[0x16];
                if (piVar17 != (int *)0x0) {
                  if (*piVar17 == 0) {
                    *piVar17 = 0x55;
                    pbVar10 = *(byte **)(piVar25[0x16] + 8);
                    pbVar14 = *(byte **)(piVar25[0x16] + 0xc);
                    uVar5 = 0;
                    goto LAB_0c2eab5c;
                  }
                  uVar5 = 0;
                  goto LAB_0c2ec174;
                }
                cVar19 = *(char *)(piVar25[0x17] + 8);
LAB_0c2ec146:
                uVar5 = 0;
LAB_0c2eab70:
                uVar15 = 0;
              }
              else {
                puVar13 = (undefined4 *)piVar25[0x16];
                piVar17 = (int *)*puVar13;
                if (piVar17 == (int *)0x0) {
                  pbVar10 = *(byte **)(piVar25[0x16] + 8);
                  if (pbVar10 <= pbVar16) {
                    uVar23 = 0;
                    goto LAB_0c2ec146;
                  }
                  uVar23 = 0;
                  goto LAB_0c2ec0ea;
                }
                if (*piVar17 == 0) {
                  *piVar17 = 0x55;
                  uVar23 = 0;
                  pbVar16 = (byte *)puVar13[3];
                  goto LAB_0c2eab36;
                }
                pbVar10 = *(byte **)(piVar25[0x16] + 8);
                if (pbVar16 < pbVar10) {
                  uVar23 = 0;
                  goto LAB_0c2ec0ea;
                }
                uVar5 = 0;
                uVar23 = 0;
LAB_0c2ec104:
                if (*piVar17 == 0) {
                  *piVar17 = 0x55;
                  pbVar10 = *(byte **)(piVar25[0x16] + 8);
                  pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
                  uVar15 = 0;
LAB_0c2ec114:
                  if (pbVar16 < pbVar10) {
                    *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
                    uVar23 = uVar23 | *pbVar16;
                    cVar19 = *(char *)(piVar25[0x17] + 8);
                  }
                  else {
                    piVar17 = *(int **)piVar25[0x16];
                    if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                      *piVar17 = 0x55;
                    }
                    cVar19 = *(char *)(piVar25[0x17] + 8);
                  }
                }
                else {
LAB_0c2ec174:
                  uVar15 = 0;
                  cVar19 = *(char *)(piVar25[0x17] + 8);
                }
              }
              uVar23 = uVar15 | uVar5 | uVar23;
              puVar3 = (uint *)(unaff_r10[2] + unaff_r10[4] * 8);
              puVar7 = (uint *)unaff_r10[3];
              if (cVar19 == '\0') {
                if (puVar7 != puVar3) {
                  *puVar7 = uVar23;
                  *(undefined1 *)(unaff_r10[3] + 4) = 0;
                  goto LAB_0c2e976c;
                }
              }
              else {
                iVar9 = piVar25[0xd];
                if (64000 < uVar23 + 32000) {
                  iVar9 = 1;
                }
                piVar25[0xd] = iVar9;
                if (puVar7 != puVar3) {
                  *puVar7 = uVar23;
                  *(undefined1 *)(unaff_r10[3] + 4) = 2;
                  goto LAB_0c2e976c;
                }
              }
              goto LAB_0c2eab92;
            }
            iVar9 = (uVar23 - 0xfb) * 0x100;
            if (pbVar16 < pbVar10) {
              *(byte **)(piVar25[0x16] + 0xc) = pbVar16 + 1;
              iVar9 = iVar9 + (uint)*pbVar16;
            }
            else {
              piVar17 = *(int **)piVar25[0x16];
              if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
                *piVar17 = 0x55;
              }
            }
            iVar9 = -0x6c - iVar9;
          }
          if ((int *)unaff_r10[3] != (int *)(unaff_r10[2] + unaff_r10[4] * 8)) {
            *(int *)unaff_r10[3] = iVar9;
            *(undefined1 *)(unaff_r10[3] + 4) = 2;
            goto LAB_0c2e976c;
          }
LAB_0c2eab92:
          piVar17 = (int *)unaff_r10[1];
          if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
LAB_0c2e9776:
            pbVar10 = *(byte **)(piVar25[0x16] + 8);
            pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
          }
          else {
            *piVar17 = 0x82;
            pbVar10 = *(byte **)(piVar25[0x16] + 8);
            pbVar16 = *(byte **)(piVar25[0x16] + 0xc);
          }
          goto LAB_0c2e8700;
        }
        goto FUN_0c2e885e;
      }
LAB_0c2eb3cc:
                    /* WARNING: Could not recover jumptable at 0x0c2eb3ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(&UNK_0c2eb3d4 + unaff_r4 * 4))();
      return;
    }
  }
  else {
    piVar24[-7] = in_lr;
    piVar24[-8] = unaff_r7;
    piVar24[-9] = unaff_r5 >> 0x10;
    piVar24[-10] = uVar23;
    piVar24[-0xb] = param_1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
LAB_0c2e9c48:
  iVar9 = unaff_r10[2];
  goto LAB_0c2e9c4c;
LAB_0c2ea2a4:
  iVar6 = unaff_r10[2];
LAB_0c2ea2a8:
  iVar9 = piVar25[0x16];
  unaff_r10[3] = iVar6;
  pbVar10 = *(byte **)(iVar9 + 8);
  pbVar16 = *(byte **)(iVar9 + 0xc);
  goto LAB_0c2e8700;
LAB_0c2e9ff0:
  iVar6 = unaff_r10[2];
LAB_0c2e9ff4:
  iVar9 = piVar25[0x16];
  unaff_r10[3] = iVar6;
  pbVar10 = *(byte **)(iVar9 + 8);
  pbVar16 = *(byte **)(iVar9 + 0xc);
  goto LAB_0c2e8700;
  do {
    while (iVar9 = iVar11 + -1, iVar6 = iVar26, 0x10 < iVar11) {
LAB_0c2e95e4:
      iVar26 = iVar26 + -0x10;
      iVar11 = iVar9;
      if (*(int *)(iVar2 + 4) == 0) {
        *(undefined4 *)(iVar2 + 4) = 0x82;
      }
    }
LAB_0c2e95fe:
    iVar26 = iVar6 + -0x10;
    bVar29 = iVar11 != 0;
    iVar11 = iVar9;
  } while (bVar29);
  piVar25[0xe] = 0;
  piVar25[0x16] = iVar6;
LAB_0c2e9606:
  *(undefined4 *)(piVar25[0x16] + 0xc) = *(undefined4 *)(piVar25[0x16] + 4);
  iVar9 = unaff_r10[2];
  piVar25[0x11] = 1;
  goto LAB_0c2e8862;
LAB_0c2ea38c:
  iVar9 = unaff_r10[2];
  uVar28 = uVar28 + 1;
LAB_0c2ea392:
  if (uVar23 == 0x18) {
    uVar23 = unaff_r10[3] - iVar9 >> 3;
    if (uVar28 < uVar23) {
      cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
      iVar6 = *(int *)(iVar9 + uVar28 * 8);
      if (cVar19 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar19 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 == (int *)0x0) || (*piVar17 != 0)) {
        iVar6 = 0;
      }
      else {
        *piVar17 = 0x82;
        iVar9 = unaff_r10[2];
        uVar23 = unaff_r10[3] - iVar9 >> 3;
        iVar6 = 0;
      }
    }
    uVar28 = uVar28 + 1;
    piVar25[0xfb5] = iVar6 + piVar25[0xfb5];
    if (uVar28 < uVar23) {
      iVar6 = *(int *)(iVar9 + uVar28 * 8);
      cVar19 = *(char *)(iVar9 + uVar28 * 8 + 4);
      if (cVar19 == '\x01') {
        iVar6 = iVar6 + 0x2000 + (iVar6 >> 0x1f) >> 0xe;
      }
      else if (cVar19 == '\x02') {
        iVar6 = iVar6 << 0x10;
      }
    }
    else {
      piVar17 = (int *)unaff_r10[1];
      if ((piVar17 != (int *)0x0) && (*piVar17 == 0)) {
        *piVar17 = 0x82;
      }
      iVar6 = 0;
    }
    piVar25[0xfb6] = iVar6 + piVar25[0xfb6];
    FUN_0c2e70c4(piVar25 + 0x428);
    iVar9 = unaff_r10[2];
  }
LAB_0c2e9c4c:
  iVar6 = piVar25[0x16];
  unaff_r10[3] = iVar9;
  pbVar10 = *(byte **)(iVar6 + 8);
  pbVar16 = *(byte **)(iVar6 + 0xc);
LAB_0c2e8700:
  if (pbVar16 < pbVar10) goto LAB_0c2e8872;
LAB_0c2e8706:
  cVar19 = *(char *)(piVar25[0x17] + 8);
  if (piVar25[0xe] == 0) {
    if (cVar19 != '\0') {
      if (piVar25[0x11] == 0) {
LAB_0c2e88ec:
        uVar23 = 0xe;
        piVar25[0x12] = piVar25[0x12] & piVar25[0x12] >> 0x1f;
        piVar25[0xd] = 0;
        goto LAB_0c2e873c;
      }
      if (0 < piVar25[0x12]) {
        uVar23 = 0xe;
        piVar25[0x12] = piVar25[0xe];
        piVar25[0xd] = piVar25[0xe];
        goto LAB_0c2e873c;
      }
      if (piVar25[0xd] != 0) {
        piVar25[0xd] = piVar25[0xe];
      }
    }
    uVar23 = 0xe;
    goto LAB_0c2e873c;
  }
  if (cVar19 != '\0') {
    if (piVar25[0x11] == 0) {
LAB_0c2e8720:
      uVar23 = 0xb;
      if (piVar25[0x12] < 1) {
LAB_0c2e9c26:
        piVar25[0xd] = 0;
        goto LAB_0c2e873c;
      }
    }
    else {
      if (piVar25[0x12] < 1) {
        if (piVar25[0xd] != 0) {
          piVar25[0xd] = 0;
        }
        goto LAB_0c2e890e;
      }
LAB_0c2e9194:
      uVar23 = 0xb;
    }
LAB_0c2e872c:
    if (piVar25[0xd] != 0) {
LAB_0c2e8730:
      piVar25[0xd] = (uint)(uVar23 == 0xc);
    }
    goto LAB_0c2e873c;
  }
LAB_0c2e890e:
  uVar23 = 0xb;
  goto LAB_0c2e873c;
}


