// FUN_0c250ff8 @ 0xc250ff8  (thumb)

undefined8 FUN_0c250ff8(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint extraout_r1;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  code *pcVar17;
  int iVar18;
  int *unaff_r4;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined2 uVar22;
  uint unaff_r5;
  uint uVar23;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int iVar24;
  int iVar25;
  int unaff_r11;
  bool bVar26;
  undefined8 uVar27;
  
code_r0x0c250ff8:
  iVar15 = unaff_r8;
LAB_0c250f14:
  if ((((unaff_r9[0x56] != 0) && (unaff_r9[0x58] < unaff_r9[0x57])) &&
      (uVar11 = *(uint *)(unaff_r7 + 0x34), (uint)unaff_r9[0x5a] <= uVar11)) &&
     (unaff_r4 = *(int **)(unaff_r7 + 0x28), unaff_r4 != (int *)unaff_r9[0x59])) {
    *(uint *)(unaff_r9[0x56] + unaff_r9[0x58] * 8) = uVar11;
    *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r4;
    unaff_r9[0x59] = (int)unaff_r4;
    unaff_r9[0x5a] = uVar11;
    unaff_r9[0x58] = unaff_r9[0x58] + 1;
  }
  FUN_0c276d7c(unaff_r7 + 0x30,unaff_r6,unaff_r5);
  piVar12 = unaff_r4;
LAB_0c250f62:
  iVar21 = iVar15;
  if (iVar21 < *(int *)(unaff_r7 + 0x18)) {
    unaff_r4 = (int *)(uint)*(byte *)(unaff_r11 + iVar21);
    unaff_r5 = (uint)*(byte *)((int)unaff_r4 * 4 + 0x2cd89ff0);
    unaff_r6 = (int *)(unaff_r11 + iVar21);
    unaff_r8 = unaff_r5 + iVar21;
    piVar12 = unaff_r4;
    iVar15 = unaff_r8;
    if ((int *)0x5f < unaff_r4) {
      if (0x57 < ((int)unaff_r4 - 0x69U & 0xff)) goto code_r0x0c250ff8;
      switch((int)unaff_r4 - 0x69U) {
      case 0:
      case 1:
        unaff_r5 = FUN_0c212040();
        unaff_r6 = *(int **)(unaff_r7 + 0x48);
        if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
          puVar16 = (uint *)(unaff_r8 + 1 + (int)unaff_r6);
          iVar13 = unaff_r8;
          do {
            iVar13 = iVar13 + 5;
            cVar2 = *(char *)((int)puVar16 + -1);
            if (cVar2 != -0x40) {
              if (cVar2 == -0x4c) {
                if (unaff_r5 != *puVar16) goto code_r0x0c2514ba;
              }
              else if ((cVar2 != 'k') ||
                      (unaff_r6 = (int *)((int)unaff_r6 + iVar13),
                      unaff_r5 != *(uint *)((int)unaff_r6 - 4))) break;
              FUN_0c210cc8();
              FUN_0c276e3c(unaff_r7 + 0x30,0xe);
              goto LAB_0c250f62;
            }
code_r0x0c2514ba:
            puVar16 = (uint *)((int)puVar16 + 5);
          } while (iVar13 < *(int *)(unaff_r7 + 0x4c));
        }
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x6b,0xffffffff);
        if (iVar15 != 0) {
          iVar15 = *(int *)(unaff_r7 + 0x50);
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          *(int *)(unaff_r7 + 0x14) = iVar15;
          if (iVar15 < *(int *)(unaff_r7 + 0x4c)) {
            puVar16 = (uint *)(iVar15 + 1 + *(int *)(unaff_r7 + 0x48));
            do {
              iVar15 = iVar15 + 5;
              uVar27 = CONCAT44(iVar15,*(int *)(unaff_r7 + 0x48));
              uVar11 = (uint)*(byte *)((int)puVar16 + -1);
              if (uVar11 != 0xc0) {
                if (uVar11 != 0xb4) goto code_r0x0c252b76;
                if (unaff_r5 == *puVar16) goto code_r0x0c252b88;
              }
              puVar16 = (uint *)((int)puVar16 + 5);
            } while (iVar15 < *(int *)(unaff_r7 + 0x4c));
          }
        }
        goto code_r0x0c2514de;
      case 2:
        goto LAB_0c25162a;
      case 3:
        iVar13 = unaff_r9[0x56];
        unaff_r4 = (int *)0x6c;
        unaff_r5 = *(uint *)((int)unaff_r6 + 1);
        break;
      case 4:
        iVar13 = unaff_r9[0x56];
        unaff_r4 = (int *)0x6d;
        unaff_r5 = *(uint *)((int)unaff_r6 + 1);
        break;
      default:
        goto code_r0x0c250ff8;
      case 7:
      case 8:
        unaff_r4 = (int *)0xffffffff;
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar21 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5e5b58,0xffffffff);
        piVar12 = (int *)0xffffffff;
        if (((iVar21 == 0) &&
            (iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x40201,0x49),
            piVar12 = unaff_r4, iVar21 == 0)) &&
           (iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x90a0706,0x49),
           iVar21 == 0)) goto code_r0x0c250ff8;
        goto LAB_0c250f62;
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)((int)unaff_r6 + 1);
        *(uint *)(unaff_r7 + 8) = (uint)*(byte *)((int)unaff_r6 + 9);
        unaff_r5 = FUN_0c212040();
        if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) {
LAB_0c252802:
          iVar15 = FUN_0ca3dfe4(0x2cbe1774,0x7d0a,0);
          goto LAB_0c25280e;
        }
        unaff_r6 = (int *)0x4;
        iVar18 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
        FUN_0c20f908();
        iVar13 = unaff_r9[0x55];
        unaff_r9[0x55] = iVar13 + 1;
        iVar21 = unaff_r9[0x53] + iVar13 * 0x10;
        *(int **)(unaff_r9[0x53] + iVar13 * 0x10) = unaff_r4;
        *(undefined4 *)(iVar21 + 4) = 4;
        *(int *)(iVar21 + 8) = *(int *)(unaff_r7 + 0x34) + 5;
        *(uint *)(iVar21 + 0xc) = unaff_r5;
        FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x14);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(iVar18 + 0xc) - *(int *)(unaff_r7 + 0x34);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
        if (*(int *)(iVar18 + 0xc) == -1) {
          unaff_r4 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
          puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
          if (puVar9 != (undefined4 *)0x0) {
            puVar9[1] = unaff_r4;
            puVar9[2] = 4;
            *puVar9 = *(undefined4 *)(iVar18 + 0x10);
            *(undefined4 **)(iVar18 + 0x10) = puVar9;
            goto LAB_0c251422;
          }
          goto LAB_0c252976;
        }
LAB_0c251422:
        FUN_0c276e3c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 8));
        piVar12 = unaff_r4;
        goto LAB_0c250f62;
      case 0x27:
      case 0x28:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59,0xffffffff);
        if (iVar15 == 0) {
          iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x18,0x3b43);
          if (iVar15 != 0) {
            iVar15 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar15 < 0;
            if (bVar26) {
              iVar15 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar15;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
            goto code_r0x0c25114e;
          }
          goto code_r0x0c252a60;
        }
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        iVar15 = *(int *)(unaff_r7 + 0x50);
        iVar13 = *(int *)(unaff_r7 + 0x58);
        unaff_r6 = *(int **)(unaff_r7 + 0x5c);
        iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,iVar13 + -1,unaff_r6);
        if (iVar21 != 0) {
          iVar21 = *(int *)(unaff_r7 + 0x54);
          iVar15 = *(int *)(unaff_r7 + 0x50);
          bVar26 = iVar21 < 0;
          if (bVar26) {
            iVar21 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar21;
          }
          iVar13 = iVar13 + 1;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
        FUN_0c2105a0(unaff_r7 + 0x30,iVar13,unaff_r6);
        goto LAB_0c250f62;
      case 0x2e:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,4,0xaaa9acab);
        if (iVar15 == 0) goto code_r0x0c250ff8;
        iVar15 = *(int *)(unaff_r7 + 0x68);
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        if ((*(uint *)(unaff_r7 + 0x58) & 0xfffffffd) == 0xa9) {
          if (iVar15 == 0x1b) {
            unaff_r4 = (int *)0xf3;
          }
          else {
            if (iVar15 != 0x47) goto code_r0x0c250ff8;
            unaff_r4 = (int *)0xf2;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
          goto LAB_0c251118;
        }
        if (iVar15 == 0x1b) {
          unaff_r4 = (int *)0xf3;
        }
        else {
          if (iVar15 != 0x47) goto code_r0x0c250ff8;
          unaff_r4 = (int *)0xf2;
        }
        iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),0x69
                              ,0xffffffff);
        if (iVar15 != 0) {
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)unaff_r6 < 0;
          if (bVar26) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          FUN_0c276e3c(unaff_r7 + 0x30,unaff_r4);
          if (0xd3 < *(int *)(unaff_r7 + 0x68)) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
          }
          iVar13 = unaff_r9[0x56];
          unaff_r4 = (int *)0x6a;
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          unaff_r5 = *(uint *)(unaff_r7 + 0x60);
joined_r0x0c251730:
          if (iVar13 != 0) {
            uVar11 = *(uint *)(unaff_r7 + 0x34);
            goto code_r0x0c2514e8;
          }
          goto LAB_0c251500;
        }
        goto code_r0x0c250ff8;
      case 0x4b:
        unaff_r5 = *(uint *)((int)unaff_r6 + 1);
        piVar12 = unaff_r6;
        if (((int)unaff_r5 < 0) || (unaff_r9[0x4b] <= (int)unaff_r5)) {
code_r0x0c2527f6:
          FUN_0ca3dfe4(0x2cbe1774,0x7c41,0);
          unaff_r6 = piVar12;
          goto LAB_0c252802;
        }
        unaff_r5 = *(int *)(unaff_r7 + 0x10) + unaff_r5 * 0x14;
        if (*(int *)(unaff_r5 + 0xc) == -1) {
          iVar13 = *(int *)(unaff_r7 + 0x34);
          piVar12 = *(int **)(unaff_r5 + 0x10);
          *(int *)(unaff_r5 + 0xc) = iVar13;
          if (piVar12 != (int *)0x0) {
            unaff_r4 = *(int **)(unaff_r7 + 0x1c);
            while( true ) {
              iVar24 = piVar12[2];
              iVar18 = piVar12[1];
              piVar12 = (int *)*piVar12;
              iVar13 = iVar13 - iVar18;
              if (iVar24 == 2) {
                if (iVar13 != (short)iVar13) {
                  FUN_0ca3dfe4(0x2cbe1774,0x7c4e,0);
                  goto LAB_0c251fe8;
                }
                *(short *)(*(int *)(unaff_r7 + 0x30) + iVar18) = (short)iVar13;
              }
              else if (iVar24 == 4) {
                *(int *)(*(int *)(unaff_r7 + 0x30) + iVar18) = iVar13;
              }
              else if (iVar24 == 1) {
                if (iVar13 != (char)iVar13) {
                  FUN_0ca3dfe4(0x2cbe1774,0x7c52,0);
                  goto code_r0x0c2527f6;
                }
                *(char *)(*(int *)(unaff_r7 + 0x30) + iVar18) = (char)iVar13;
              }
              (**(code **)(unaff_r4[4] + 4))(unaff_r4[4] + 0x10);
              unaff_r6 = piVar12;
              if (piVar12 == (int *)0x0) break;
              iVar13 = *(int *)(unaff_r5 + 0xc);
            }
          }
          *(undefined4 *)(unaff_r5 + 0x10) = 0;
          piVar12 = unaff_r4;
          goto LAB_0c250f62;
        }
        uVar11 = 0;
        uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7c43);
code_r0x0c252b76:
        if ((uVar11 == 0x6b) &&
           (unaff_r5 == *(uint *)((int)uVar27 + (int)((ulonglong)uVar27 >> 0x20) + -4))) {
code_r0x0c252b88:
          bVar26 = (int)unaff_r6 < 0;
          if (bVar26) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c210cc8();
          iVar13 = unaff_r9[0x56];
          unaff_r4 = (int *)((uint)unaff_r4 ^ 3);
          unaff_r5 = *(uint *)(unaff_r7 + 0x60);
          unaff_r8 = *(int *)(unaff_r7 + 0x14);
          goto joined_r0x0c251730;
        }
code_r0x0c2514de:
        iVar13 = unaff_r9[0x56];
        break;
      case 0x57:
        goto FUN_0c251738;
      }
      if (iVar13 != 0) {
        uVar11 = *(uint *)(unaff_r7 + 0x34);
        unaff_r6 = *(int **)(unaff_r7 + 0x28);
code_r0x0c2514e8:
        iVar15 = unaff_r9[0x58];
        if (iVar15 < unaff_r9[0x57]) {
LAB_0c2514f0:
          if ((uint)unaff_r9[0x5a] <= uVar11) {
LAB_0c251b68:
            if (unaff_r6 != (int *)unaff_r9[0x59]) {
              *(uint *)(iVar13 + iVar15 * 8) = uVar11;
              *(int **)(unaff_r9[0x56] + unaff_r9[0x58] * 8 + 4) = unaff_r6;
              unaff_r9[0x59] = (int)unaff_r6;
              unaff_r9[0x5a] = uVar11;
              iVar13 = unaff_r9[0x58] + 1;
              unaff_r9[0x58] = iVar13;
            }
          }
LAB_0c2514fa:
          if (unaff_r4 == (int *)0x6b) {
LAB_0c251e38:
            iVar13 = unaff_r8;
            unaff_r8 = FUN_0c211df0();
            unaff_r4 = (int *)0x6b;
          }
        }
      }
LAB_0c251500:
      iVar15 = unaff_r8;
      if (((int)unaff_r5 < 0) || (iVar13 = unaff_r9[0x4b], iVar13 <= (int)unaff_r5)) {
        uVar27 = FUN_0ca3dfe4(0x2cbe1774,0x7cc3,0);
LAB_0c251e5e:
        if ((int)unaff_r4 - 0x69U < 3) {
          piVar12 = (int *)((int)unaff_r4 + 0x7f);
          *(undefined4 *)((int)uVar27 + 4) = 1;
          *(int **)((int)((ulonglong)uVar27 >> 0x20) + iVar13) = piVar12;
          FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar12 & 0xff);
          FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r6 & 0xff);
          goto LAB_0c250f62;
        }
LAB_0c25155a:
        FUN_0c276e3c(unaff_r7 + 0x30,(uint)unaff_r4 & 0xff);
        *(int *)(unaff_r7 + 0x2c) = *(int *)(unaff_r5 + 0xc) - *(int *)(unaff_r7 + 0x34);
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
        piVar12 = unaff_r4;
        if (*(int *)(unaff_r5 + 0xc) != -1) goto LAB_0c250f62;
        piVar12 = (int *)(*(int *)(unaff_r7 + 0x34) + -4);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = piVar12;
          puVar9[2] = 4;
          *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
          *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
          goto LAB_0c250f62;
        }
      }
      else {
        iVar13 = unaff_r9[0x55];
        iVar24 = unaff_r9[0x53];
        unaff_r9[0x55] = iVar13 + 1;
        iVar18 = iVar24 + iVar13 * 0x10;
        uVar27 = CONCAT44(iVar24,iVar18);
        iVar13 = iVar13 * 0x10;
        *(int **)(iVar24 + iVar13) = unaff_r4;
        *(undefined4 *)(iVar18 + 4) = 4;
        unaff_r6 = *(int **)(unaff_r7 + 0x34);
        iVar14 = *(int *)(unaff_r7 + 0x10);
        *(uint *)(iVar18 + 0xc) = unaff_r5;
        unaff_r5 = iVar14 + unaff_r5 * 0x14;
        *(uint *)(iVar18 + 8) = (int)unaff_r6 + 1;
        if (*(int *)(unaff_r5 + 0xc) != -1) {
          unaff_r6 = (int *)((*(int *)(unaff_r5 + 0xc) - (int)unaff_r6) - 1);
          if (unaff_r6 == (int *)(int)(char)unaff_r6) goto LAB_0c251e5e;
          if ((unaff_r6 != (int *)(int)(short)unaff_r6) || (unaff_r4 != (int *)0x6b))
          goto LAB_0c25155a;
          *(undefined4 *)(iVar24 + iVar13) = 0xeb;
          *(undefined4 *)(iVar18 + 4) = 2;
          FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r6;
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
          piVar12 = (int *)0x2;
          goto LAB_0c250f62;
        }
        iVar21 = (*(int *)(unaff_r5 + 8) - iVar21) + -1;
        if (iVar21 < 0x80) {
          if (2 < (int)unaff_r4 - 0x69U) goto LAB_0c25155a;
          unaff_r6 = (int *)0x1;
          *(undefined4 *)(iVar18 + 4) = 1;
          *(uint *)(iVar24 + iVar13) = (int)unaff_r4 + 0x7fU;
          FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 + 0x7fU & 0xff);
          FUN_0c276e3c(unaff_r7 + 0x30,0);
          piVar12 = (int *)(*(int *)(unaff_r7 + 0x34) + -1);
          puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c252976;
          puVar9[1] = piVar12;
          puVar9[2] = 1;
          *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
          *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
          goto LAB_0c250f62;
        }
        if ((0x7fff < iVar21) || (unaff_r4 != (int *)0x6b)) goto LAB_0c25155a;
        *(undefined4 *)(iVar24 + iVar13) = 0xeb;
        *(undefined4 *)(iVar18 + 4) = 2;
        FUN_0c276e3c(unaff_r7 + 0x30,0xeb);
        *(undefined2 *)(unaff_r7 + 0x2c) = 0;
        FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,2);
        unaff_r6 = (int *)(*(int *)(unaff_r7 + 0x34) - 2);
        puVar9 = (undefined4 *)FUN_0c23011c(*(undefined4 *)(unaff_r7 + 0x1c),0xc);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = unaff_r6;
          puVar9[2] = 2;
          *puVar9 = *(undefined4 *)(unaff_r5 + 0x10);
          *(undefined4 **)(unaff_r5 + 0x10) = puVar9;
          piVar12 = (int *)0x2;
          goto LAB_0c250f62;
        }
      }
LAB_0c252976:
      FUN_0c276f60(unaff_r7 + 0x30);
      goto LAB_0c250caa;
    }
    if (unaff_r4 < (int *)0x58) {
      if (0x40 < ((int)unaff_r4 - 1U & 0xff)) goto code_r0x0c250ff8;
      switch((int)unaff_r4 - 1U) {
      case 0:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar13 = unaff_r7 + 0x48;
        if ((unaff_r4 == (int *)0x80000000) || (unaff_r4 == (int *)0x0)) {
          *(int *)(unaff_r7 + 0x14) = iVar13;
        }
        else {
          *(int *)(unaff_r7 + 0x14) = iVar13;
          iVar13 = FUN_0c2103e0(iVar13,unaff_r8,0x8c,0xffffffff);
          if (iVar13 != 0) {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x50),
                                  0xe,0xffffffff);
            if (iVar15 == 0) {
              FUN_0c20f908();
              FUN_0c210d7c(unaff_r7 + 0x30,-(int)unaff_r4);
              goto LAB_0c251118;
            }
            goto LAB_0c251110;
          }
        }
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xe,0xffffffff);
        if (iVar13 != 0) goto LAB_0c251110;
        iVar13 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar13 == 0) {
          FUN_0c20f908();
          FUN_0c210d7c(unaff_r7 + 0x30,unaff_r4);
          piVar12 = unaff_r4;
          goto LAB_0c250f62;
        }
        if (unaff_r4 != (int *)0x0) {
          unaff_r4 = (int *)0x1;
        }
        break;
      case 1:
      case 2:
        uVar11 = *(uint *)((int)unaff_r6 + 1);
        if (0xff < (int)uVar11) goto code_r0x0c250ff8;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 0x45U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,uVar11 & 0xff);
        goto LAB_0c250f62;
      case 3:
        unaff_r4 = *(int **)((int)unaff_r6 + 1);
        iVar21 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar21 != 0) {
          if (0xd3 < (int)unaff_r4) {
            FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),unaff_r4);
          }
          goto LAB_0c251110;
        }
        if (unaff_r4 != (int *)0x31) goto code_r0x0c250ff8;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
        piVar12 = unaff_r4;
        goto LAB_0c250f62;
      default:
        goto code_r0x0c250ff8;
      case 5:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xe,0xffffffff);
        if (iVar15 == 0) {
          unaff_r4 = (int *)FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x28,0xffffffff);
          piVar12 = unaff_r4;
          if (unaff_r4 == (int *)0x0) {
            iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
            if (iVar15 != 0) break;
            iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xab,0xffffffff);
            if (iVar15 == 0) {
              iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
              if (iVar15 != 0) {
                if (-1 < *(int *)(unaff_r7 + 0x54)) {
                  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
                }
                unaff_r6 = *(int **)(unaff_r7 + 0x28);
                FUN_0c20f908();
                uVar10 = 0xf0;
                goto LAB_0c251cfc;
              }
              goto code_r0x0c250ff8;
            }
            iVar15 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar15 < 0;
            if (bVar26) {
              iVar15 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar15;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0xf0);
            iVar15 = *(int *)(unaff_r7 + 0x50);
          }
          else {
            iVar15 = *(int *)(unaff_r7 + 0x54);
            bVar26 = iVar15 < 0;
            if (bVar26) {
              iVar15 = *(int *)(unaff_r7 + 0x28);
            }
            if (!bVar26) {
              *(int *)(unaff_r7 + 0x28) = iVar15;
            }
            FUN_0c20f908();
            FUN_0c276e3c(unaff_r7 + 0x30,0x29);
            iVar15 = *(int *)(unaff_r7 + 0x50);
          }
        }
        else {
LAB_0c251110:
          if (-1 < *(int *)(unaff_r7 + 0x54)) {
            *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
          }
LAB_0c251118:
          piVar12 = unaff_r4;
          iVar15 = *(int *)(unaff_r7 + 0x50);
        }
        goto LAB_0c250f62;
      case 6:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0xab,0xffffffff);
        if (iVar15 == 0) {
          iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0xac,0x6a69);
          if (iVar15 == 0) goto LAB_0c251afc;
          unaff_r6 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)unaff_r6 < 0;
          if (bVar26) {
            unaff_r6 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = unaff_r6;
          }
          FUN_0c20f908();
          uVar10 = 0xf1;
LAB_0c251cfc:
          FUN_0c276e3c(unaff_r7 + 0x30,uVar10);
          iVar13 = unaff_r9[0x56];
          unaff_r8 = *(int *)(unaff_r7 + 0x50);
          unaff_r5 = *(uint *)(unaff_r7 + 0x60);
          unaff_r4 = (int *)(*(uint *)(unaff_r7 + 0x58) ^ 3);
          if ((iVar13 != 0) && (iVar15 = unaff_r9[0x58], iVar15 < unaff_r9[0x57])) {
            uVar11 = *(uint *)(unaff_r7 + 0x34);
            goto LAB_0c2514f0;
          }
          goto LAB_0c2514fa;
        }
        iVar15 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar15 < 0;
        if (bVar26) {
          iVar15 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar15;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xf1);
        iVar15 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c250f62;
      case 8:
      case 9:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
LAB_0c251afc:
        iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x6a69,0xffffffff);
        if (iVar15 == 0) goto code_r0x0c250ff8;
        unaff_r4 = (int *)(uint)(unaff_r4 == (int *)0xa);
        break;
      case 0xd:
        iVar21 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x29,0xffffffff);
        if (iVar21 == 0) goto code_r0x0c250ff8;
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        goto LAB_0c250f62;
      case 0x10:
        *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x5f5c59);
        if (iVar15 == 0) goto code_r0x0c250ff8;
        iVar15 = *(int *)(unaff_r7 + 0x50);
        uVar11 = *(uint *)(unaff_r7 + 0x58);
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        unaff_r6 = (int *)(uVar11 + 1);
        iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,0xe,0xffffffff);
        if (iVar21 == 0) {
          piVar12 = *(int **)(unaff_r7 + 0x28);
          uVar11 = (uint)unaff_r6;
        }
        else {
          piVar12 = *(int **)(unaff_r7 + 0x54);
          bVar26 = (int)piVar12 < 0;
          if (bVar26) {
            piVar12 = *(int **)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int **)(unaff_r7 + 0x28) = piVar12;
          }
          iVar15 = *(int *)(unaff_r7 + 0x50);
          iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),iVar15,uVar11 - 1,
                                *(undefined4 *)(unaff_r7 + 0x5c));
          if (iVar21 != 0) {
            iVar15 = *(int *)(unaff_r7 + 0x50);
            piVar12 = *(int **)(unaff_r7 + 0x54);
            FUN_0c20f908();
            FUN_0c2105a0(unaff_r7 + 0x30,unaff_r6,*(undefined4 *)(unaff_r7 + 0x5c));
            if (-1 < (int)piVar12) {
              *(int **)(unaff_r7 + 0x28) = piVar12;
            }
            goto LAB_0c250f62;
          }
        }
        FUN_0c20f908();
        FUN_0c2105a0(unaff_r7 + 0x30,uVar11,*(undefined4 *)(unaff_r7 + 0x5c));
        unaff_r6 = (int *)uVar11;
        goto LAB_0c250f62;
      case 0x14:
        iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x3b43,0xe);
        if (iVar15 != 0) {
          iVar15 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar15 < 0;
          if (bVar26) {
            iVar15 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar15;
          }
          FUN_0c20f908();
code_r0x0c25114e:
          FUN_0c276e3c(unaff_r7 + 0x30,*(undefined1 *)(unaff_r7 + 0x58));
          *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x68);
          FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
          goto LAB_0c251118;
        }
        goto code_r0x0c250ff8;
      case 0x21:
      case 0x23:
        goto code_r0x0c250f9c;
      case 0x27:
      case 0x28:
      case 0x2d:
      case 0x2e:
      case 0x2f:
        goto code_r0x0c250f00;
      case 0x40:
        if (*(int *)((int)unaff_r6 + 1) != 0x32) goto code_r0x0c250ff8;
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,0xe7);
        goto LAB_0c250f62;
      }
      unaff_r8 = *(int *)(unaff_r7 + 0x50);
      if (-1 < *(int *)(unaff_r7 + 0x54)) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
      }
      iVar15 = *(int *)(unaff_r7 + 0x60);
      if ((int *)(*(int *)(unaff_r7 + 0x58) + -0x69) == unaff_r4) {
LAB_0c25162a:
        *(undefined4 *)(unaff_r7 + 0x2c) = 0xffffffff;
        unaff_r5 = FUN_0c212040();
        piVar12 = *(int **)(unaff_r7 + 0x48);
        if (unaff_r8 < *(int *)(unaff_r7 + 0x4c)) {
          puVar16 = (uint *)(unaff_r8 + 1 + (int)piVar12);
          iVar15 = unaff_r8;
          do {
            iVar15 = iVar15 + 5;
            cVar2 = *(char *)((int)puVar16 + -1);
            if (cVar2 != -0x40) {
              if (cVar2 == -0x4c) {
                if (unaff_r5 != *puVar16) goto LAB_0c251668;
              }
              else if ((cVar2 != 'k') ||
                      (piVar12 = (int *)((int)piVar12 + iVar15), unaff_r5 != piVar12[-1])) break;
              FUN_0c210cc8();
              iVar15 = unaff_r8;
              goto LAB_0c250f62;
            }
LAB_0c251668:
            puVar16 = (uint *)((int)puVar16 + 5);
          } while (iVar15 < *(int *)(unaff_r7 + 0x4c));
        }
        piVar12 = *(int **)(unaff_r7 + 0x24);
        unaff_r6 = *(int **)(unaff_r7 + 0x28);
        if (((int *)0x1 < piVar12 + -10) && (piVar12 != (int *)0x2f)) {
          iVar13 = unaff_r9[0x56];
          uVar11 = *(uint *)(unaff_r7 + 0x34);
          if ((iVar13 != 0) && (iVar15 = unaff_r9[0x58], iVar15 < unaff_r9[0x57])) {
            unaff_r4 = (int *)0x6b;
            goto LAB_0c2514f0;
          }
          goto LAB_0c251e38;
        }
        FUN_0c210cc8();
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(uint)piVar12 & 0xff);
        iVar15 = FUN_0c211df0();
      }
      else if ((iVar15 < 0) || (unaff_r9[0x4b] <= iVar15)) {
        FUN_0ca3dfe4(0x2cbe1774,0x554d,0);
code_r0x0c252a60:
        iVar15 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x19,0x49);
        if (iVar15 == 0) goto code_r0x0c250ff8;
        iVar15 = *(int *)(unaff_r7 + 0x54);
        bVar26 = iVar15 < 0;
        if (bVar26) {
          iVar15 = *(int *)(unaff_r7 + 0x28);
        }
        if (!bVar26) {
          *(int *)(unaff_r7 + 0x28) = iVar15;
        }
        FUN_0c20f908();
        FUN_0c276e3c(unaff_r7 + 0x30,(int)unaff_r4 - 2U & 0xff);
        FUN_0c276e3c(unaff_r7 + 0x30,0x49);
        piVar12 = unaff_r4;
        iVar15 = *(int *)(unaff_r7 + 0x50);
      }
      else {
        iVar13 = *(int *)(unaff_r9[0x49] + iVar15 * 0x14) + -1;
        *(int *)(unaff_r9[0x49] + iVar15 * 0x14) = iVar13;
        piVar12 = unaff_r4;
        iVar15 = unaff_r8;
        if (iVar13 < 0) {
          iVar15 = 0;
          FUN_0ca3dfe4(0x2cbe1774,0x5550);
          uVar11 = extraout_r1;
          goto LAB_0c251b68;
        }
      }
      goto LAB_0c250f62;
    }
    uVar11 = 1 << ((uint)(unaff_r4 + -0x16) & 0xff);
    if ((uVar11 & 0x92) == 0) {
      if ((uVar11 & 0x48) != 0) {
        uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
        goto LAB_0c251000;
      }
      if (-1 < (int)(uVar11 << 0x1f)) goto code_r0x0c250ff8;
      uVar3 = *(ushort *)((int)unaff_r6 + 1);
      unaff_r4 = (int *)(uint)uVar3;
      if ((int *)0xff < unaff_r4) goto code_r0x0c250ff8;
      *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
      iVar21 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x9190,0x59);
      piVar12 = unaff_r4;
      unaff_r6 = (int *)0xe;
      if ((iVar21 == 0) &&
         (iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x8f8e,0x11), iVar21 == 0)
         ) {
        iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,4,0x9d);
        if (iVar21 == 0) {
          iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,1,0x9d);
          if (iVar21 == 0) {
            iVar21 = FUN_0c2103e0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r8,0x5e5b58);
            if (iVar21 == 0) {
              FUN_0c20f908();
              FUN_0c2105a0(unaff_r7 + 0x30,0x58,unaff_r4);
              goto LAB_0c250f62;
            }
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            FUN_0c20f908();
            FUN_0c2105a0(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x58),
                         *(undefined4 *)(unaff_r7 + 0x5c));
          }
          else {
            if (-1 < *(int *)(unaff_r7 + 0x54)) {
              *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
            }
            FUN_0c20f908();
            FUN_0c210d7c(unaff_r7 + 0x30,*(undefined4 *)(unaff_r7 + 0x60));
          }
        }
        else {
          iVar15 = *(int *)(unaff_r7 + 0x54);
          bVar26 = iVar15 < 0;
          if (bVar26) {
            iVar15 = *(int *)(unaff_r7 + 0x28);
          }
          if (!bVar26) {
            *(int *)(unaff_r7 + 0x28) = iVar15;
          }
          FUN_0c20f908();
          iVar15 = *(int *)(unaff_r7 + 0x68);
          if (iVar15 == 0x31) {
            FUN_0c276e3c(unaff_r7 + 0x30,0xbf);
          }
          else {
            FUN_0c276e3c(unaff_r7 + 0x30,4);
            *(int *)(unaff_r7 + 0x2c) = iVar15;
            FUN_0c276d7c(unaff_r7 + 0x30,unaff_r7 + 0x2c,4);
          }
        }
        uVar10 = 0x94;
      }
      else {
        if (-1 < *(int *)(unaff_r7 + 0x54)) {
          *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x54);
        }
        FUN_0c20f908();
        if (*(int *)(unaff_r7 + 0x58) == 0x8f) {
          uVar10 = 0x93;
        }
        else if (*(int *)(unaff_r7 + 0x58) == 0x91) {
          uVar10 = 0x93;
        }
        else {
          uVar10 = 0x92;
        }
      }
      FUN_0c276e3c(unaff_r7 + 0x30,uVar10);
      FUN_0c276e3c(unaff_r7 + 0x30,(char)uVar3);
      iVar15 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
    uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,(int)unaff_r4 + -1,uVar22);
    if (iVar15 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar15 < 0;
      if (bVar26) {
        iVar15 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar15;
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar22);
      iVar15 = *(int *)(unaff_r7 + 0x50);
      goto LAB_0c250f62;
    }
  }
  else {
    if (unaff_r9[0x4b] < 1) {
LAB_0c251fe8:
      iVar15 = unaff_r9[0x55];
      piVar12 = (int *)unaff_r9[0x53];
      if (0 < iVar15) {
        unaff_r5 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        goto LAB_0c252042;
      }
      goto LAB_0c252158;
    }
    iVar15 = 0;
    while (*(int *)(*(int *)(unaff_r7 + 0x10) + 0x10 + iVar15 * 4) == 0) {
      iVar15 = iVar15 + 5;
      if (unaff_r9[0x4b] * 5 == iVar15) goto LAB_0c251fe8;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x7edb,0);
    unaff_r4 = piVar12;
code_r0x0c250f9c:
    uVar22 = *(undefined2 *)((int)unaff_r6 + 1);
    iVar15 = FUN_0c2103e0(unaff_r7 + 0x48,unaff_r8,0x28,0xffffffff);
    if (iVar15 != 0) {
      iVar15 = *(int *)(unaff_r7 + 0x54);
      bVar26 = iVar15 < 0;
      if (bVar26) {
        iVar15 = *(int *)(unaff_r7 + 0x28);
      }
      if (!bVar26) {
        *(int *)(unaff_r7 + 0x28) = iVar15;
      }
      FUN_0c20f908();
      FUN_0c2105a0(unaff_r7 + 0x30,(int)unaff_r4 + 1,uVar22);
      iVar15 = FUN_0c211df0();
      piVar12 = unaff_r4;
      goto LAB_0c250f62;
    }
  }
LAB_0c251000:
  FUN_0c20f908();
  FUN_0c2105a0(unaff_r7 + 0x30,unaff_r4,uVar22);
  piVar12 = unaff_r4;
  iVar15 = unaff_r8;
  goto LAB_0c250f62;
FUN_0c251738:
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)((int)unaff_r6 + 1);
  goto LAB_0c250f62;
LAB_0c25280e:
  iVar13 = unaff_r9[0x58];
  if (0 < iVar13) {
    do {
      iVar15 = 0;
      do {
        while (uVar11 = *(uint *)(unaff_r9[0x56] + iVar15 * 8), uVar11 <= unaff_r6) {
          iVar15 = iVar15 + 1;
          if (iVar13 <= iVar15) goto LAB_0c25212c;
        }
        *(uint *)(unaff_r9[0x56] + iVar15 * 8) = uVar11 - iVar21;
        iVar13 = unaff_r9[0x58];
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
LAB_0c25212c:
      iVar15 = unaff_r9[0x55];
LAB_0c252038:
      piVar12 = unaff_r4;
      if (iVar15 <= (int)unaff_r5) break;
LAB_0c252042:
      unaff_r4 = piVar12 + 4;
      iVar13 = *piVar12;
      unaff_r5 = unaff_r5 + 1;
      if (iVar13 < 0x6c) {
        if (iVar13 < 0x69) goto LAB_0c252038;
        iVar21 = 3;
        iVar18 = 0x82;
        iVar24 = 3;
      }
      else {
        if (iVar13 != 0xeb) goto LAB_0c252038;
        iVar21 = 1;
        iVar24 = 1;
        iVar18 = 0x80;
      }
      unaff_r6 = (int *)piVar12[2];
      iVar14 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - (int)unaff_r6;
      if ((iVar14 + 0x80 < 0 == SCARRY4(iVar14,0x80)) && (iVar14 <= iVar18)) {
        if (iVar13 == 0xeb) {
          iVar13 = 0xea;
        }
        else {
          iVar13 = iVar13 + 0x7f;
        }
        piVar12[1] = 1;
        *piVar12 = iVar13;
        *(char *)(*(int *)(unaff_r7 + 0x30) + ((int)unaff_r6 - 1U)) = (char)iVar13;
      }
      else {
        if ((iVar14 != (short)iVar14) || (iVar13 != 0x6b)) goto LAB_0c252038;
        iVar21 = 2;
        iVar24 = 2;
        *piVar12 = 0xeb;
        piVar12[1] = 2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + (int)unaff_r6 + -1) = 0xeb;
      }
      iVar15 = piVar12[1] + (int)unaff_r6;
      iVar15 = func_0x0c595c58(iVar15 + *(int *)(unaff_r7 + 0x30),
                               iVar15 + iVar21 + *(int *)(unaff_r7 + 0x30),
                               (*(int *)(unaff_r7 + 0x34) - iVar21) - iVar15);
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      iVar13 = unaff_r9[0x4b];
      *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) - iVar21;
      if (0 < iVar13) {
        iVar15 = 0;
      }
      iVar18 = unaff_r9[0x49];
      if (0 < iVar13) {
        do {
          while (*(int *)(iVar18 + 0xc) <= (int)unaff_r6) {
            iVar15 = iVar15 + 1;
            iVar18 = iVar18 + 0x14;
            if (iVar13 <= iVar15) goto LAB_0c2520d0;
          }
          *(int *)(iVar18 + 0xc) = *(int *)(iVar18 + 0xc) - iVar24;
          iVar13 = unaff_r9[0x4b];
          iVar15 = iVar15 + 1;
          iVar18 = iVar18 + 0x14;
        } while (iVar15 < iVar13);
      }
LAB_0c2520d0:
      iVar15 = unaff_r9[0x55];
      uVar11 = unaff_r5;
      piVar12 = unaff_r4;
      if (iVar15 <= (int)unaff_r5) goto LAB_0c25280e;
      do {
        while (piVar12[2] <= (int)unaff_r6) {
          uVar11 = uVar11 + 1;
          piVar12 = piVar12 + 4;
          if (iVar15 <= (int)uVar11) goto LAB_0c2520fc;
        }
        piVar12[2] = piVar12[2] - iVar24;
        iVar15 = unaff_r9[0x55];
        uVar11 = uVar11 + 1;
        piVar12 = piVar12 + 4;
      } while ((int)uVar11 < iVar15);
LAB_0c2520fc:
      iVar13 = unaff_r9[0x58];
      if (iVar13 < 1) goto LAB_0c252038;
    } while( true );
  }
  piVar12 = (int *)unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar15)) {
    iVar21 = 0;
    do {
      iVar13 = piVar12[1];
      iVar24 = piVar12[2];
      iVar18 = *(int *)(unaff_r9[0x49] + piVar12[3] * 0x14 + 0xc) - iVar24;
      if (iVar13 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar24) = (short)iVar18;
        iVar15 = unaff_r9[0x55];
      }
      else if (iVar13 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar24) = iVar18;
        iVar15 = unaff_r9[0x55];
      }
      else if (iVar13 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar24) = (char)iVar18;
        iVar15 = unaff_r9[0x55];
      }
      iVar21 = iVar21 + 1;
      piVar12 = piVar12 + 4;
    } while (iVar21 < iVar15);
    piVar12 = (int *)unaff_r9[0x53];
  }
LAB_0c252158:
  iVar21 = *(int *)(unaff_r7 + 0x1c);
  iVar15 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,piVar12);
  unaff_r9[0x53] = 0;
  iVar15 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar11 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar15 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar15 != 0)) {
    piVar12 = unaff_r9 + 0x5d;
    iVar21 = unaff_r9[0x5c];
    FUN_0c276d18(piVar12,*(undefined4 *)(*unaff_r9 + 0x10),0xc20f5f5);
    iVar13 = unaff_r9[0x58];
    if (iVar13 < 1) {
      iVar15 = unaff_r9[0x56];
    }
    else {
      iVar15 = unaff_r9[0x56];
      iVar18 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar7 = (int *)(iVar15 + iVar18 * 8);
        iVar24 = piVar7[1];
        if ((-1 < iVar24) && (iVar14 = iVar24 - iVar21, iVar14 != 0)) {
          iVar8 = *piVar7;
          iVar25 = iVar8 - uVar11;
          *(int *)(unaff_r7 + 0x18) = iVar8;
          if (-1 < iVar25) {
            iVar21 = iVar24;
            if ((iVar14 + 1U < 5) && (iVar25 < 0x33)) {
              FUN_0c276e3c(piVar12,iVar14 + 2 + iVar25 * 5 & 0xff);
              uVar11 = *(uint *)(unaff_r7 + 0x18);
              iVar13 = unaff_r9[0x58];
              iVar15 = unaff_r9[0x56];
            }
            else {
              FUN_0c276e3c(piVar12,0);
              FUN_0c210570(piVar12,iVar25);
              FUN_0c210570(piVar12,iVar14 >> 0x1f ^ iVar14 * 2);
              uVar11 = *(uint *)(unaff_r7 + 0x18);
              iVar13 = unaff_r9[0x58];
              iVar15 = unaff_r9[0x56];
            }
          }
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < iVar13);
    }
  }
  iVar21 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar21 + 4))(iVar21 + 0x10,iVar15);
  unaff_r9[0x56] = 0;
  FUN_0c276f60(unaff_r9 + 0x40);
  iVar15 = *(int *)(unaff_r7 + 0x34);
  iVar21 = *(int *)(unaff_r7 + 0x38);
  iVar13 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar15;
  unaff_r9[0x42] = iVar21;
  unaff_r9[0x43] = iVar13;
  iVar15 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar15;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar21 = unaff_r9[0x41];
    puVar9 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar15 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar21;
    pcVar17 = (code *)*puVar9;
    *(int *)(unaff_r7 + 0x10) = iVar15;
    iVar15 = (*pcVar17)(puVar9 + 4,iVar21 << 1);
    if (iVar15 != 0) {
      *(int *)(unaff_r7 + 0x50) = iVar15;
      if (0 < iVar21) {
        func_0x0c596e18(iVar15,0xff,iVar21 << 1);
      }
      iVar21 = unaff_r7 + 0x48;
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar15 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar21,0);
      if (iVar15 == 0) {
        iVar18 = *(int *)(unaff_r7 + 0x54);
        iVar15 = *(int *)(unaff_r7 + 0x58);
        iVar13 = *(int *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2522a6:
        piVar12 = (int *)(iVar18 + iVar15 * 4);
        *(int *)(unaff_r7 + 4) = iVar18;
FUN_0c2522ae:
        if (iVar15 < 1) {
          iVar21 = *(int *)(unaff_r7 + 0x1c);
          iVar15 = *(int *)(iVar21 + 0x10);
          uVar10 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar13);
          iVar15 = *(int *)(iVar21 + 0x10);
          (**(code **)(iVar15 + 4))(iVar15 + 0x10,uVar10);
          uVar10 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar13 = unaff_r9[0x4e] * 8 + 0x40;
            iVar15 = iVar13;
            if (unaff_r9[0x11] != 0) {
              iVar21 = 0x40;
              goto LAB_0c252546;
            }
            iVar21 = 0x40;
          }
          else {
            iVar21 = 0x58;
            iVar15 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c252546:
            iVar13 = iVar15 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar18 = iVar13 + unaff_r9[0x50] * 8;
          puVar9 = (undefined4 *)
                   FUN_0c2361d0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar18);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c250caa;
          iVar18 = (int)puVar9 + iVar18;
          puVar9[5] = iVar18;
          *puVar9 = 1;
          puVar9[6] = unaff_r9[0x41];
          func_0x0c595e30(iVar18,unaff_r9[0x40],unaff_r9[0x41]);
          iVar18 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar18 + 4))(iVar18 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar9[7] = unaff_r9[0x1c];
          iVar18 = unaff_r9[0x1f];
          iVar24 = unaff_r9[0x22];
          if (iVar18 + iVar24 < 1) goto LAB_0c252666;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar18 < 1) goto LAB_0c2525ec;
            iVar15 = 0;
            goto LAB_0c2525d4;
          }
          puVar9[8] = (int)puVar9 + iVar15;
          if (unaff_r9[0x20] != 0) {
            func_0x0c595e30((int)puVar9 + iVar15,unaff_r9[0x20],unaff_r9[0x22] << 4);
          }
          iVar15 = unaff_r9[0x1f];
          if (unaff_r9[0x1d] == 0) goto LAB_0c252638;
          func_0x0c595e30(puVar9[8] + unaff_r9[0x22] * 0x10,unaff_r9[0x1d],iVar15 << 4);
          goto LAB_0c252634;
        }
        piVar12 = piVar12 + -1;
        iVar24 = *piVar12;
        uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + iVar24);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar13 + iVar24 * 2);
        iVar15 = iVar15 + -1;
        *(uint *)(unaff_r7 + 8) = uVar11;
        if (0xf2 < (uVar11 - 1 & 0xff)) {
          iVar18 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c78,uVar11,iVar24);
          goto LAB_0c252408;
        }
        uVar20 = uVar11;
        if (0xb1 < uVar11) {
          uVar20 = uVar11 + 0xf;
        }
        uVar23 = (uint)*(byte *)(uVar20 * 4 + 0x2cd89ff0) + iVar24;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar23) {
          iVar18 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,uVar11,iVar24);
          goto LAB_0c252408;
        }
        bVar1 = *(byte *)(uVar20 * 4 + 0x2cd89ff3);
        uVar19 = (uint)*(byte *)(uVar20 * 4 + 0x2cd89ff1);
        *(uint *)(unaff_r7 + 0xc) = uVar19;
        if ((bVar1 & 0xfd) == 0xd) {
          uVar19 = (uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) +
                   *(int *)(unaff_r7 + 0xc);
        }
        else if (bVar1 == 0xe) {
          uVar19 = uVar19 + (uVar11 - 0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)uVar19) {
          iVar18 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe2c98,uVar11,iVar24);
          goto LAB_0c252408;
        }
        uVar20 = *(int *)(unaff_r7 + 0x18) + (*(byte *)(uVar20 * 4 + 0x2cd89ff2) - uVar19);
        if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar20) &&
           (*(uint *)(unaff_r7 + 0x4c) = uVar20, 0xfffe < (int)uVar20)) {
          iVar18 = *(int *)(unaff_r7 + 4);
          FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,uVar11,iVar24);
          goto LAB_0c252408;
        }
        if (uVar11 < 0x78) {
          if (0x68 < uVar11) goto code_r0x0c25234c;
          uVar11 = uVar11 - 0x23 & 0xff;
          if ((0xd < uVar11) || (-1 < (int)((0x3865U >> uVar11) << 0x1f))) goto FUN_0c25244a;
          goto FUN_0c2522ae;
        }
        if (uVar11 == 0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int *)(unaff_r7 + 0x58) = iVar15;
          uVar23 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
          goto LAB_0c2523b2;
        }
        if (uVar11 < 0xeb) {
          if (1 < (uVar11 + 0x18 & 0xff)) goto FUN_0c25244a;
          *(int *)(unaff_r7 + 0x58) = iVar15;
          iVar15 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1);
          goto LAB_0c2523f2;
        }
        if (uVar11 == 0xeb) {
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int *)(unaff_r7 + 0x58) = iVar15;
          uVar23 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
          goto LAB_0c2523b2;
        }
        goto FUN_0c25244a;
      }
LAB_0c252404:
      iVar13 = *(int *)(unaff_r7 + 0x50);
      iVar18 = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c252408;
    }
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    iVar21 = *(int *)(iVar15 + 0x10);
    if (*(char *)(iVar21 + 0x88) == '\0') {
      *(undefined1 *)(iVar21 + 0x88) = 1;
      FUN_0c22c384(iVar15,0x2cbf6e20);
      *(undefined1 *)(iVar21 + 0x88) = 0;
      if (*(code **)(iVar21 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar21 + 0xdc))(iVar15);
      }
    }
  }
  else {
    FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  goto LAB_0c250caa;
LAB_0c2525d4:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar15 * 0x10) < 0xd4) {
      iVar15 = iVar15 + 1;
      if (iVar18 <= iVar15) goto LAB_0c2525e8;
    }
    iVar15 = iVar15 + 1;
    FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar18 = unaff_r9[0x1f];
  } while (iVar15 < iVar18);
LAB_0c2525e8:
  iVar24 = unaff_r9[0x22];
LAB_0c2525ec:
  if (0 < iVar24) {
    iVar15 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar15 * 0x10) < 0xd4) {
        iVar15 = iVar15 + 1;
        if (iVar24 <= iVar15) goto LAB_0c252608;
      }
      iVar15 = iVar15 + 1;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar24 = unaff_r9[0x22];
    } while (iVar15 < iVar24);
  }
LAB_0c252608:
  if (0 < unaff_r9[0x50]) {
    iVar15 = 0;
    do {
      while( true ) {
        iVar18 = unaff_r9[0x52] + iVar15 * 8;
        if (0xd3 < *(int *)(iVar18 + 4)) break;
        *(undefined4 *)(iVar18 + 4) = 0;
        iVar15 = iVar15 + 1;
        if (unaff_r9[0x50] <= iVar15) goto LAB_0c252634;
      }
      *(int *)(unaff_r7 + 0x18) = iVar15 << 3;
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar15 = iVar15 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar15 < unaff_r9[0x50]);
  }
LAB_0c252634:
  iVar15 = unaff_r9[0x1f];
LAB_0c252638:
  *(short *)((int)puVar9 + 0x2a) = (short)iVar15;
  iVar18 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar9 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar9 + 0xb) = (short)unaff_r9[0x23];
  iVar15 = *(int *)(iVar18 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,unaff_r9[0x20]);
  iVar15 = *(int *)(iVar18 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,unaff_r9[0x1d]);
LAB_0c252666:
  iVar15 = unaff_r9[0x4e];
  puVar9[0xe] = iVar15;
  if (iVar15 != 0) {
    puVar9[0xd] = (int)puVar9 + iVar21;
    func_0x0c595e30((int)puVar9 + iVar21,unaff_r9[0x4d],iVar15 << 3);
  }
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar9 + 0x2e) = (short)uVar10;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c212368(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c276f60(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar9 + 0x12) = *(byte *)((int)puVar9 + 0x12) | 4;
    puVar9[0x10] = unaff_r9[0x5b];
    puVar9[0x11] = unaff_r9[0x5c];
    iVar21 = unaff_r9[0x5e];
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar15 = (**(code **)(iVar15 + 8))(iVar15 + 0x10,unaff_r9[0x5d],iVar21);
    if (iVar15 == 0) {
      if (iVar21 != 0) {
        FUN_0c22c470(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar9[0x14] = 0;
      iVar15 = unaff_r9[0x5d];
    }
    puVar9[0x14] = iVar15;
    puVar9[0x13] = unaff_r9[0x5e];
    puVar9[0x15] = unaff_r9[99];
    puVar9[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar15 + 4))(iVar15 + 0x10);
  }
  iVar15 = unaff_r9[0x50];
  puVar9[0xf] = iVar15;
  if (iVar15 != 0) {
    puVar9[9] = (int)puVar9 + iVar13;
    func_0x0c595e30((int)puVar9 + iVar13,unaff_r9[0x52],iVar15 << 3);
  }
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfe | bVar4;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  *(undefined1 *)(puVar9 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xfb | bVar4;
  *(byte *)((int)puVar9 + 0x11) =
       bVar1 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar11 = unaff_r9[0x2e];
    if (uVar11 != 0) {
      uVar11 = 1;
    }
  }
  else {
    uVar11 = 1;
  }
  bVar1 = *(byte *)((int)puVar9 + 0x11);
  bVar5 = (byte)((uVar11 & 1) << 3);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar9 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar9 + 0x11) = bVar1 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7);
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar1 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xfc | bVar6 | bVar1;
  *(byte *)((int)puVar9 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar1 | (byte)((unaff_r9[0x1a] & 1U) << 3);
  piVar12 = *(int **)(unaff_r7 + 0x1c);
  *piVar12 = *piVar12 + 1;
  puVar9[0xc] = piVar12;
  iVar15 = piVar12[4];
  *(undefined1 *)(puVar9 + 1) = 1;
  piVar12 = (int *)(iVar15 + 0x50);
  iVar21 = *piVar12;
  *(undefined4 **)(iVar21 + 4) = puVar9 + 2;
  puVar9[2] = iVar21;
  puVar9[3] = piVar12;
  *(undefined4 **)(iVar15 + 0x50) = puVar9 + 2;
  if (unaff_r9[1] != 0) {
    iVar15 = unaff_r9[6];
    piVar12 = (int *)unaff_r9[7];
    *(int **)(iVar15 + 4) = piVar12;
    *piVar12 = iVar15;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10);
  uVar10 = 0xfffffffe;
  goto LAB_0c250cb6;
code_r0x0c25234c:
  switch(uVar11) {
  case 0x69:
  case 0x6a:
  case 0x6c:
    goto FUN_0c2523e8;
  case 0x6b:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    uVar23 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1;
    *(undefined4 *)(unaff_r7 + 8) = 0x6b;
    goto LAB_0c2523b2;
  case 0x6d:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    iVar15 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar21,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1) + iVar24 + 1,0x6d);
    if (iVar15 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x6d;
    iVar13 = *(int *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
    goto LAB_0c2523b2;
  case 0x6e:
    goto FUN_0c2522ae;
  default:
FUN_0c25244a:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    goto LAB_0c2523b2;
  case 0x72:
  case 0x74:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5;
    break;
  case 0x73:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    iVar15 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar21,
                          *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5,0x73);
    if (iVar15 != 0) goto LAB_0c252404;
    *(undefined4 *)(unaff_r7 + 8) = 0x73;
    goto LAB_0c2523ac;
  case 0x75:
  case 0x76:
  case 0x77:
    *(int *)(unaff_r7 + 0x58) = iVar15;
    iVar15 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 5) + iVar24 + 5;
  }
  iVar15 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar21,iVar15);
  goto joined_r0x0c2523aa;
code_r0x0c250f00:
  iVar15 = FUN_0c211df0();
  goto LAB_0c250f14;
FUN_0c2523e8:
  *(int *)(unaff_r7 + 0x58) = iVar15;
  iVar15 = *(int *)(*(int *)(unaff_r7 + 0x10) + iVar24 + 1);
LAB_0c2523f2:
  iVar15 = FUN_0c22f094(*(undefined4 *)(unaff_r7 + 0x1c),iVar21,iVar15 + iVar24 + 1);
joined_r0x0c2523aa:
  if (iVar15 != 0) goto LAB_0c252404;
LAB_0c2523ac:
  iVar13 = *(int *)(unaff_r7 + 0x50);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c2523b2:
  if (*(uint *)(unaff_r7 + 0x14) <= uVar23) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe257c,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar18 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  if ((*(int *)(unaff_r7 + 0x4c) < (int)uVar20) &&
     (*(uint *)(unaff_r7 + 0x4c) = uVar20, 0xfffe < (int)uVar20)) {
    FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25a4,*(undefined4 *)(unaff_r7 + 8),uVar23);
    iVar18 = *(int *)(unaff_r7 + 0x54);
    goto LAB_0c252408;
  }
  uVar11 = (uint)*(ushort *)(iVar13 + uVar23 * 2);
  if (uVar11 == 0xffff) {
    *(short *)(iVar13 + uVar23 * 2) = (short)uVar20;
    iVar24 = *(int *)(unaff_r7 + 0x58);
    iVar15 = iVar24 + 1;
    if (*(int *)(unaff_r7 + 0x5c) < iVar15) {
      iVar15 = FUN_0c22cbf0(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c);
      if (iVar15 != 0) goto LAB_0c252404;
      iVar24 = *(int *)(unaff_r7 + 0x58);
      iVar13 = *(int *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
      iVar15 = iVar24 + 1;
    }
    iVar18 = *(int *)(unaff_r7 + 0x54);
    *(int *)(unaff_r7 + 0x58) = iVar15;
    *(uint *)(iVar18 + iVar24 * 4) = uVar23;
    goto LAB_0c2522a6;
  }
  iVar18 = *(int *)(unaff_r7 + 0x54);
  if (uVar20 == uVar11) {
    iVar15 = *(int *)(unaff_r7 + 0x58);
    goto LAB_0c2522a6;
  }
  FUN_0c22c384(*(undefined4 *)(unaff_r7 + 0x1c),0x2cbe25c4,uVar11,uVar20);
LAB_0c252408:
  iVar21 = *(int *)(unaff_r7 + 0x1c);
  iVar15 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar13);
  iVar15 = *(int *)(iVar21 + 0x10);
  (**(code **)(iVar15 + 4))(iVar15 + 0x10,iVar18);
LAB_0c250caa:
  FUN_0c214d20(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar9 = (undefined4 *)0x0;
  uVar10 = 6;
LAB_0c250cb6:
  return CONCAT44(uVar10,puVar9);
}


