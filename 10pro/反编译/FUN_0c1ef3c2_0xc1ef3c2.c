// FUN_0c1ef3c2 @ 0xc1ef3c2  (thumb)

/* WARNING: Type propagation algorithm not settling */

longlong FUN_0c1ef3c2(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  code *pcVar17;
  int iVar18;
  int *unaff_r4;
  code *pcVar19;
  int unaff_r5;
  uint uVar20;
  int iVar21;
  uint *puVar22;
  uint unaff_r6;
  byte *pbVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  ushort *puVar26;
  ushort *puVar27;
  int unaff_r10;
  int iVar28;
  undefined4 *puVar29;
  int *piVar30;
  int unaff_r11;
  undefined4 *puVar31;
  int iVar32;
  uint *puVar33;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar34;
  undefined8 uVar35;
  
  do {
    *(int *)(unaff_r7 + 0x34) = param_3;
    if (!(bool)in_ZR && in_NG == in_OV) {
      param_1 = 0;
    }
    iVar14 = unaff_r9[0x49];
    if (!(bool)in_ZR && in_NG == in_OV) {
      do {
        while ((int)unaff_r6 < *(int *)(iVar14 + 0xc)) {
          *(int *)(iVar14 + 0xc) = *(int *)(iVar14 + 0xc) - unaff_r11;
          param_4 = unaff_r9[0x4b];
          param_1 = param_1 + 1;
          iVar14 = iVar14 + 0x14;
          if (param_4 <= param_1) goto LAB_0c1ef3e8;
        }
        param_1 = param_1 + 1;
        iVar14 = iVar14 + 0x14;
      } while (param_1 < param_4);
    }
LAB_0c1ef3e8:
    iVar7 = unaff_r9[0x55];
    iVar14 = unaff_r5;
    if (unaff_r5 < iVar7) {
      do {
        while ((int)unaff_r6 < unaff_r8[2]) {
          unaff_r8[2] = unaff_r8[2] - unaff_r11;
          iVar7 = unaff_r9[0x55];
          iVar14 = iVar14 + 1;
          unaff_r8 = unaff_r8 + 4;
          if (iVar7 <= iVar14) goto LAB_0c1ef414;
        }
        iVar14 = iVar14 + 1;
        unaff_r8 = unaff_r8 + 4;
      } while (iVar14 < iVar7);
LAB_0c1ef414:
      iVar14 = unaff_r9[0x58];
      if (0 < iVar14) goto LAB_0c1ef41c;
    }
    else {
      iVar14 = unaff_r9[0x58];
      if (iVar14 < 1) break;
LAB_0c1ef41c:
      iVar7 = 0;
      do {
        while (uVar15 = *(uint *)(unaff_r9[0x56] + iVar7 * 8), uVar15 <= unaff_r6) {
          iVar7 = iVar7 + 1;
          if (iVar14 <= iVar7) goto LAB_0c1ef444;
        }
        *(uint *)(unaff_r9[0x56] + iVar7 * 8) = uVar15 - unaff_r10;
        iVar14 = unaff_r9[0x58];
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar14);
LAB_0c1ef444:
      iVar7 = unaff_r9[0x55];
    }
LAB_0c1ef350:
    piVar11 = unaff_r4;
    unaff_r4 = piVar11 + 4;
    if (iVar7 <= unaff_r5) break;
    iVar14 = *piVar11;
    unaff_r5 = unaff_r5 + 1;
    if (iVar14 < 0x6c) {
      if (iVar14 < 0x69) goto LAB_0c1ef350;
      unaff_r10 = 3;
      iVar32 = 0x82;
      unaff_r11 = 3;
    }
    else {
      if (iVar14 != 0xeb) goto LAB_0c1ef350;
      unaff_r10 = 1;
      unaff_r11 = 1;
      iVar32 = 0x80;
    }
    unaff_r6 = piVar11[2];
    iVar13 = *(int *)(unaff_r9[0x49] + piVar11[3] * 0x14 + 0xc) - unaff_r6;
    if ((iVar13 + 0x80 < 0 == SCARRY4(iVar13,0x80)) && (iVar13 <= iVar32)) {
      if (iVar14 == 0xeb) {
        iVar14 = 0xea;
      }
      else {
        iVar14 = iVar14 + 0x7f;
      }
      piVar11[1] = 1;
      *piVar11 = iVar14;
      *(char *)(*(int *)(unaff_r7 + 0x30) + (unaff_r6 - 1)) = (char)iVar14;
      goto LAB_0c1ef394;
    }
    if ((iVar13 != (short)iVar13) || (iVar14 != 0x6b)) goto LAB_0c1ef350;
    unaff_r10 = 2;
    unaff_r11 = 2;
    *piVar11 = 0xeb;
    piVar11[1] = 2;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x30) + unaff_r6 + -1) = 0xeb;
LAB_0c1ef394:
    iVar14 = piVar11[1] + unaff_r6;
    param_1 = func_0x0c4c7d80(iVar14 + *(int *)(unaff_r7 + 0x30),
                              iVar14 + unaff_r10 + *(int *)(unaff_r7 + 0x30),
                              (*(int *)(unaff_r7 + 0x34) - unaff_r10) - iVar14);
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
    param_4 = unaff_r9[0x4b];
    param_3 = *(int *)(unaff_r7 + 0x34) - unaff_r10;
    in_NG = param_4 < 0;
    in_ZR = param_4 == 0;
    in_OV = '\0';
    unaff_r8 = unaff_r4;
  } while( true );
  iVar14 = unaff_r9[0x53];
  if ((*(int *)(unaff_r7 + 0x18) != 0) && (0 < iVar7)) {
    iVar32 = 0;
    do {
      iVar13 = *(int *)(iVar14 + 4);
      iVar21 = *(int *)(iVar14 + 8);
      iVar18 = *(int *)(unaff_r9[0x49] + *(int *)(iVar14 + 0xc) * 0x14 + 0xc) - iVar21;
      if (iVar13 == 2) {
        *(short *)(*(int *)(unaff_r7 + 0x30) + iVar21) = (short)iVar18;
        iVar7 = unaff_r9[0x55];
      }
      else if (iVar13 == 4) {
        *(int *)(*(int *)(unaff_r7 + 0x30) + iVar21) = iVar18;
        iVar7 = unaff_r9[0x55];
      }
      else if (iVar13 == 1) {
        *(char *)(*(int *)(unaff_r7 + 0x30) + iVar21) = (char)iVar18;
        iVar7 = unaff_r9[0x55];
      }
      iVar32 = iVar32 + 1;
      iVar14 = iVar14 + 0x10;
    } while (iVar32 < iVar7);
    iVar14 = unaff_r9[0x53];
  }
  iVar32 = *(int *)(unaff_r7 + 0x1c);
  iVar7 = *(int *)(iVar32 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar14);
  unaff_r9[0x53] = 0;
  iVar14 = *(int *)(iVar32 + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x49]);
  unaff_r9[0x49] = 0;
  uVar15 = *(byte *)((int)unaff_r9 + 0x6e) & 2;
  iVar14 = unaff_r9[0x56];
  if (((*(byte *)((int)unaff_r9 + 0x6e) & 2) == 0) && (iVar14 != 0)) {
    piVar11 = unaff_r9 + 0x5d;
    iVar7 = unaff_r9[0x5c];
    FUN_0c21a0f4(piVar11,*(undefined4 *)(*unaff_r9 + 0x10),&UNK_0c272f11);
    iVar32 = unaff_r9[0x58];
    if (iVar32 < 1) {
      iVar14 = unaff_r9[0x56];
    }
    else {
      iVar14 = unaff_r9[0x56];
      iVar13 = *(int *)(unaff_r7 + 0xc);
      do {
        piVar8 = (int *)(iVar14 + iVar13 * 8);
        iVar18 = piVar8[1];
        if ((-1 < iVar18) && (iVar21 = iVar18 - iVar7, iVar21 != 0)) {
          iVar9 = *piVar8;
          iVar28 = iVar9 - uVar15;
          *(int *)(unaff_r7 + 0x18) = iVar9;
          if (-1 < iVar28) {
            iVar7 = iVar18;
            if ((iVar21 + 1U < 5) && (iVar28 < 0x33)) {
              FUN_0c21a21c(piVar11,iVar21 + 2 + iVar28 * 5 & 0xff);
              uVar15 = *(uint *)(unaff_r7 + 0x18);
              iVar32 = unaff_r9[0x58];
              iVar14 = unaff_r9[0x56];
            }
            else {
              FUN_0c21a21c(piVar11,0);
              FUN_0c1b3df8(piVar11,iVar28);
              FUN_0c1b3df8(piVar11,iVar21 >> 0x1f ^ iVar21 * 2);
              uVar15 = *(uint *)(unaff_r7 + 0x18);
              iVar32 = unaff_r9[0x58];
              iVar14 = unaff_r9[0x56];
            }
          }
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar32);
    }
  }
  iVar7 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar14);
  unaff_r9[0x56] = 0;
  FUN_0c21a344(unaff_r9 + 0x40);
  iVar14 = *(int *)(unaff_r7 + 0x34);
  iVar7 = *(int *)(unaff_r7 + 0x38);
  iVar32 = *(int *)(unaff_r7 + 0x3c);
  unaff_r9[0x40] = *(int *)(unaff_r7 + 0x30);
  unaff_r9[0x41] = iVar14;
  unaff_r9[0x42] = iVar7;
  unaff_r9[0x43] = iVar32;
  iVar14 = *(int *)(unaff_r7 + 0x44);
  unaff_r9[0x44] = *(int *)(unaff_r7 + 0x40);
  unaff_r9[0x45] = iVar14;
  unaff_r9[0x48] = 1;
  if (unaff_r9[0x43] == 0) {
    iVar7 = unaff_r9[0x41];
    puVar10 = *(undefined4 **)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = unaff_r9[0x40];
    *(int *)(unaff_r7 + 0x48) = iVar7;
    pcVar17 = (code *)*puVar10;
    *(int *)(unaff_r7 + 0x10) = iVar14;
    iVar14 = (*pcVar17)(puVar10 + 4,iVar7 << 1);
    if (iVar14 == 0) {
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      iVar7 = *(int *)(iVar14 + 0x10);
      if (*(char *)(iVar7 + 0x88) == '\0') {
        *(undefined1 *)(iVar7 + 0x88) = 1;
        FUN_0c1cfd50(iVar14,0x2cb4f760);
        *(undefined1 *)(iVar7 + 0x88) = 0;
        if (*(code **)(iVar7 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar7 + 0xdc))(iVar14);
        }
      }
    }
    else {
      *(int *)(unaff_r7 + 0x50) = iVar14;
      if (0 < iVar7) {
        func_0x0c4c8980(iVar14,0xff,iVar7 << 1);
      }
      puVar10 = (undefined4 *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
      *(undefined4 *)(unaff_r7 + 0x4c) = 0;
      *(undefined4 *)(unaff_r7 + 0x54) = 0;
      iVar14 = FUN_0c1d2ab8(*(undefined4 *)(unaff_r7 + 0x1c),puVar10,0);
      if (iVar14 == 0) {
        iVar7 = *(int *)(unaff_r7 + 0x54);
        piVar11 = *(int **)(unaff_r7 + 0x58);
        iVar14 = *(int *)(unaff_r7 + 0x50);
        puVar29 = (undefined4 *)0x2cce9038;
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c1ef5be:
        puVar33 = (uint *)(iVar7 + (int)piVar11 * 4);
        *(int *)(unaff_r7 + 4) = iVar7;
LAB_0c1ef5c6:
        if ((int)piVar11 < 1) {
          iVar32 = *(int *)(unaff_r7 + 0x1c);
          iVar7 = *(int *)(iVar32 + 0x10);
          uVar12 = *(undefined4 *)(unaff_r7 + 4);
          (**(code **)(iVar7 + 4))(iVar7 + 0x10,iVar14);
          iVar14 = *(int *)(iVar32 + 0x10);
          (**(code **)(iVar14 + 4))(iVar14 + 0x10,uVar12);
          uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
          if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
            iVar7 = unaff_r9[0x4e] * 8 + 0x40;
            if (unaff_r9[0x11] != 0) {
              iVar14 = 0x40;
              goto LAB_0c1ef860;
            }
            iVar14 = 0x40;
            iVar32 = iVar7;
          }
          else {
            iVar14 = 0x58;
            iVar7 = unaff_r9[0x4e] * 8 + 0x58;
LAB_0c1ef860:
            iVar32 = iVar7 + (unaff_r9[0x22] + unaff_r9[0x1f]) * 0x10;
          }
          iVar13 = iVar32 + unaff_r9[0x50] * 8;
          puVar10 = (undefined4 *)
                    FUN_0c1d4020(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r9[0x41] + iVar13);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c1edfc2;
          iVar13 = (int)puVar10 + iVar13;
          puVar10[5] = iVar13;
          *puVar10 = 1;
          puVar10[6] = unaff_r9[0x41];
          func_0x0c4c8db0(iVar13,unaff_r9[0x40],unaff_r9[0x41]);
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
          (**(code **)(iVar13 + 4))(iVar13 + 0x10,unaff_r9[0x40]);
          unaff_r9[0x40] = 0;
          puVar10[7] = unaff_r9[0x1c];
          iVar13 = unaff_r9[0x1f];
          iVar18 = unaff_r9[0x22];
          if (iVar13 + iVar18 < 1) goto LAB_0c1ef972;
          if (((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) && (unaff_r9[0x11] == 0)) {
            if (iVar13 < 1) goto LAB_0c1ef8fe;
            iVar7 = 0;
            goto LAB_0c1ef8e6;
          }
          iVar7 = (int)puVar10 + iVar7;
          puVar10[8] = iVar7;
          iVar13 = unaff_r9[0x22] << 4;
          if (iVar13 != 0) {
            func_0x0c4c8db0(iVar7,unaff_r9[0x20],iVar13);
            iVar7 = puVar10[8];
            iVar13 = unaff_r9[0x22] << 4;
          }
          uVar15 = unaff_r9[0x1f];
          if ((uVar15 & 0xfffffff) == 0) goto LAB_0c1ef94a;
          func_0x0c4c8db0(iVar7 + iVar13,unaff_r9[0x1d]);
          goto LAB_0c1ef946;
        }
        puVar33 = puVar33 + -1;
        uVar15 = *puVar33;
        pcVar17 = (code *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + uVar15);
        *(uint *)(unaff_r7 + 0x18) = (uint)*(ushort *)(iVar14 + uVar15 * 2);
        piVar11 = (int *)((int)piVar11 - 1);
        uVar35 = CONCAT44(uVar15,piVar11);
        *(code **)(unaff_r7 + 8) = pcVar17;
        if (0xf2 < ((uint)(pcVar17 + -1) & 0xff)) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b838,pcVar17,uVar15);
          goto LAB_0c1ef720;
        }
        pcVar16 = pcVar17;
        if ((code *)0xb1 < pcVar17) {
          pcVar16 = pcVar17 + 0xf;
        }
        uVar20 = *(byte *)((int)pcVar16 * 4 + 0x2cce9038) + uVar15;
        if (*(int *)(unaff_r7 + 0x14) < (int)uVar20) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b1e4,pcVar17,uVar15);
          goto LAB_0c1ef720;
        }
        bVar2 = *(byte *)((int)pcVar16 * 4 + 0x2cce903b);
        pcVar19 = (code *)(uint)*(byte *)((int)pcVar16 * 4 + 0x2cce9039);
        *(code **)(unaff_r7 + 0xc) = pcVar19;
        if ((bVar2 & 0xfd) == 0xd) {
          pcVar19 = (code *)((uint)*(ushort *)(*(int *)(unaff_r7 + 0x10) + uVar15 + 1) +
                            *(int *)(unaff_r7 + 0xc));
        }
        else if (bVar2 == 0xe) {
          pcVar19 = pcVar19 + (int)(pcVar17 + -0xec);
        }
        if (*(int *)(unaff_r7 + 0x18) < (int)pcVar19) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b858,pcVar17,uVar15);
          goto LAB_0c1ef720;
        }
        piVar8 = (int *)(*(int *)(unaff_r7 + 0x18) +
                        ((uint)*(byte *)((int)pcVar16 * 4 + 0x2cce903a) - (int)pcVar19));
        if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar8) &&
           (*(int **)(unaff_r7 + 0x4c) = piVar8, 0xfffe < (int)piVar8)) {
          iVar7 = *(int *)(unaff_r7 + 4);
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b20c,pcVar17,uVar15);
          goto LAB_0c1ef720;
        }
        if (pcVar17 < (code *)0x78) {
          if ((code *)0x68 < pcVar17) {
            pcVar16 = pcVar17 + -0x69;
            bVar34 = pcVar16 == (code *)0xe;
            switch(pcVar16) {
            case (code *)0x0:
            case (code *)0x1:
            case (code *)0x3:
              goto FUN_0c2af700;
            case (code *)0x2:
              goto FUN_0c2af7c0;
            case (code *)0x4:
              goto FUN_0c2af794;
            case (code *)0x5:
              goto code_r0x0c2af5c8;
            case (code *)0x6:
            case (code *)0x7:
            case (code *)0x8:
              goto FUN_0c2af762;
            case (code *)0x9:
            case (code *)0xb:
              goto code_r0x0c2af186;
            case (code *)0xa:
              goto FUN_0c2af766;
            case (code *)0xc:
            case (code *)0xd:
            case (code *)0xe:
              goto FUN_0c2af6a8;
            }
            goto LAB_0c1ef762;
          }
          if ((0xd < ((uint)(pcVar17 + -0x23) & 0xff)) ||
             (-1 < (int)((0x3865U >> ((uint)(pcVar17 + -0x23) & 0xff)) << 0x1f))) goto LAB_0c1ef762;
          goto LAB_0c1ef5c6;
        }
        if (pcVar17 == (code *)0xea) {
          *(undefined4 *)(unaff_r7 + 8) = 0xea;
          *(int **)(unaff_r7 + 0x58) = piVar11;
          uVar20 = (int)*(char *)(*(int *)(unaff_r7 + 0x10) + uVar15 + 1) + uVar15 + 1;
          goto LAB_0c1ef6ca;
        }
        if (pcVar17 < (code *)0xeb) {
          if (((uint)(pcVar17 + 0x18) & 0xff) < 2) {
            *(int **)(unaff_r7 + 0x58) = piVar11;
            iVar14 = FUN_0c1d2ab8(*(undefined4 *)(unaff_r7 + 0x1c),puVar10,
                        (int)*(char *)(*(int *)(unaff_r7 + 0x10) + uVar15 + 1) + uVar15 + 1);
            if (iVar14 != 0) goto LAB_0c1ef71c;
            iVar14 = *(int *)(unaff_r7 + 0x50);
            *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
            goto LAB_0c1ef6ca;
          }
        }
        else if (pcVar17 == (code *)0xeb) {
          *(undefined4 *)(unaff_r7 + 8) = 0xeb;
          *(int **)(unaff_r7 + 0x58) = piVar11;
          uVar20 = (int)*(short *)(*(int *)(unaff_r7 + 0x10) + uVar15 + 1) + uVar15 + 1;
          goto LAB_0c1ef6ca;
        }
LAB_0c1ef762:
        *(int **)(unaff_r7 + 0x58) = piVar11;
LAB_0c1ef6ca:
        if (*(uint *)(unaff_r7 + 0x14) <= uVar20) {
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b1e4,*(undefined4 *)(unaff_r7 + 8),
                       uVar20);
          iVar7 = *(int *)(unaff_r7 + 0x54);
          goto LAB_0c1ef720;
        }
        if ((*(int *)(unaff_r7 + 0x4c) < (int)piVar8) &&
           (*(int **)(unaff_r7 + 0x4c) = piVar8, 0xfffe < (int)piVar8)) {
          FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b20c,*(undefined4 *)(unaff_r7 + 8),
                       uVar20);
          iVar7 = *(int *)(unaff_r7 + 0x54);
          goto LAB_0c1ef720;
        }
        piVar11 = (int *)(uint)*(ushort *)(iVar14 + uVar20 * 2);
        if (piVar11 == (int *)0xffff) {
          *(short *)(iVar14 + uVar20 * 2) = (short)piVar8;
          iVar32 = *(int *)(unaff_r7 + 0x58);
          piVar11 = (int *)(iVar32 + 1);
          if (*(int *)(unaff_r7 + 0x5c) < (int)piVar11) {
            iVar14 = FUN_0c1d05bc(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 0x54,4,unaff_r7 + 0x5c
                                 );
            if (iVar14 != 0) goto LAB_0c1ef71c;
            iVar32 = *(int *)(unaff_r7 + 0x58);
            iVar14 = *(int *)(unaff_r7 + 0x50);
            *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x48);
            piVar11 = (int *)(iVar32 + 1);
          }
          iVar7 = *(int *)(unaff_r7 + 0x54);
          *(int **)(unaff_r7 + 0x58) = piVar11;
          *(uint *)(iVar7 + iVar32 * 4) = uVar20;
          goto LAB_0c1ef5be;
        }
        iVar7 = *(int *)(unaff_r7 + 0x54);
        if (piVar8 == piVar11) {
          piVar11 = *(int **)(unaff_r7 + 0x58);
          goto LAB_0c1ef5be;
        }
        FUN_0c1cfd50(*(undefined4 *)(unaff_r7 + 0x1c),0x2cb3b22c,piVar11,piVar8);
      }
      else {
LAB_0c1ef71c:
        iVar14 = *(int *)(unaff_r7 + 0x50);
        iVar7 = *(int *)(unaff_r7 + 0x54);
      }
LAB_0c1ef720:
      iVar13 = *(int *)(unaff_r7 + 0x1c);
      iVar32 = *(int *)(iVar13 + 0x10);
      (**(code **)(iVar32 + 4))(iVar32 + 0x10,iVar14);
      iVar14 = *(int *)(iVar13 + 0x10);
      (**(code **)(iVar14 + 4))(iVar14 + 0x10,iVar7);
    }
  }
  else {
    FUN_0c1cfe3c(*(undefined4 *)(unaff_r7 + 0x1c));
  }
LAB_0c1edfc2:
  FUN_0c1b8534(*(undefined4 *)(unaff_r7 + 0x1c));
  puVar10 = (undefined4 *)0x0;
  uVar12 = 6;
  goto LAB_0c1edfce;
FUN_0c2af700:
  piVar8[0x3f] = uVar15;
  piVar8[0x40] = uVar15;
  piVar8[0x48] = iVar14;
  piVar8[0x45] = (int)pcVar17;
  uVar1 = SUB41(pcVar17,0);
  *(undefined1 *)(piVar8 + 10) = uVar1;
  piVar8[0x4b] = (int)pcVar17;
  piVar8[0x46] = (int)pcVar17;
  *(short *)(piVar8 + 0x47) = (short)uVar20;
  *(undefined1 *)((int)piVar8 + 0x11e) = uVar1;
  piVar8[0x49] = (int)pcVar17;
  *(undefined1 *)(piVar8 + 0x4a) = uVar1;
  piVar11[3] = (int)pcVar16;
code_r0x0c2af0f4:
  while (piVar8[0x68] = 0, *(int *)(piVar8[0x6e] + 0xc) == 0) {
    puVar10 = (undefined4 *)piVar8[6];
    pbVar23 = (byte *)*puVar10;
    iVar14 = puVar10[1];
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      pbVar23 = (byte *)*puVar10;
      iVar14 = puVar10[1];
    }
    uVar20 = (uint)*pbVar23;
    if (iVar14 == 1) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      pbVar24 = (byte *)*puVar10 + 1;
      uVar15 = (uint)*(byte *)*puVar10;
      iVar14 = puVar10[1] + -1;
      if (uVar20 == 0xff) goto code_r0x0c2af1ce;
code_r0x0c2af136:
      *(undefined4 *)(*piVar8 + 0x14) = 0x35;
      *(uint *)(*piVar8 + 0x18) = uVar20;
      *(uint *)(*piVar8 + 0x1c) = uVar15;
      (**(code **)*piVar8)(piVar8);
    }
    else {
      pbVar24 = pbVar23 + 2;
      uVar15 = (uint)pbVar23[1];
      iVar14 = iVar14 + -2;
      if (uVar20 != 0xff) goto code_r0x0c2af136;
code_r0x0c2af1ce:
      if (uVar15 != 0xd8) goto code_r0x0c2af136;
    }
    piVar8[0x68] = uVar15;
    *puVar10 = pbVar24;
    puVar10[1] = iVar14;
    iVar14 = piVar8[0x68];
    if (iVar14 != 1) goto code_r0x0c2af050;
code_r0x0c2af162:
    *(undefined4 *)(*piVar8 + 0x14) = 0x5c;
    *(int *)(*piVar8 + 0x18) = piVar8[0x68];
    (**(code **)(*piVar8 + 4))(piVar8,1);
  }
  uVar35 = FUN_0c2aec10(piVar8);
  uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
  if ((int)uVar35 == 0) goto code_r0x0c2af186;
  iVar14 = piVar8[0x68];
  if (iVar14 == 1) goto code_r0x0c2af162;
code_r0x0c2af050:
  switch(iVar14) {
  case 0xc0:
  case 0xc1:
    uVar35 = FUN_0c2ae760(piVar8,0);
    break;
  case 0xc2:
    uVar35 = FUN_0c2ae760(piVar8,1,0);
    break;
  case 0xc3:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xcb:
  case 0xcd:
  case 0xce:
  case 0xcf:
    uVar12 = 0x3c;
    goto code_r0x0c2af1a2;
  case 0xc4:
    uVar35 = FUN_0c2aed7c(piVar8);
    break;
  case 0xc9:
    uVar35 = FUN_0c2ae760(piVar8,0,1);
    break;
  case 0xca:
    uVar35 = FUN_0c2ae760(piVar8,1);
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    bVar34 = (int)uVar35 == 0;
FUN_0c2af6a8:
    if (bVar34) goto code_r0x0c2af186;
    goto code_r0x0c2af0f4;
  case 0xcc:
code_r0x0c2af5c8:
    puVar29 = (undefined4 *)piVar8[6];
    puVar25 = (undefined1 *)*puVar29;
    iVar14 = puVar29[1];
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar29[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      puVar25 = (undefined1 *)*puVar29;
      iVar14 = puVar29[1];
    }
    uVar1 = *puVar25;
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar29[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      puVar25 = (undefined1 *)*puVar29;
      iVar14 = puVar29[1];
    }
    else {
      puVar25 = puVar25 + 1;
    }
    pbVar23 = puVar25 + 1;
    iVar14 = iVar14 + -1;
    uVar15 = (uint)CONCAT11(uVar1,*puVar25);
    puVar31 = (undefined4 *)(uVar15 - 2);
    if (0 < (int)puVar31) {
      *(uint *)(unaff_r7 + 0xc) = (uVar15 - 4) - (uVar15 - 3 & 0xfffffffe);
      puVar10 = puVar31;
      do {
        if (iVar14 == 0) {
          uVar35 = (*(code *)puVar29[3])(piVar8);
          uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) goto code_r0x0c2af186;
          pbVar23 = (byte *)*puVar29;
          iVar14 = puVar29[1];
        }
        iVar14 = iVar14 + -1;
        uVar20 = (uint)*pbVar23;
        if (iVar14 == 0) {
          uVar35 = (*(code *)puVar29[3])(piVar8);
FUN_0c2af7c0:
          uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) goto code_r0x0c2af186;
          pbVar24 = (byte *)*puVar29;
          iVar14 = puVar29[1];
        }
        else {
          pbVar24 = pbVar23 + 1;
        }
        pbVar23 = pbVar24 + 1;
        bVar2 = *pbVar24;
        uVar15 = (uint)bVar2;
        *(undefined4 *)(*piVar8 + 0x14) = 0x4f;
        *(uint *)(*piVar8 + 0x18) = uVar20;
        *(uint *)(*piVar8 + 0x1c) = uVar15;
        iVar14 = iVar14 + -1;
        (**(code **)(*piVar8 + 4))(piVar8,1);
        puVar10 = (undefined4 *)((int)puVar10 + -2);
        if (uVar20 < 0x20) {
          if (0xf < (int)uVar20) goto code_r0x0c2af674;
          *(char *)((int)piVar8 + uVar20 + 0xe4) = (char)(uVar15 & 0xf);
          *(byte *)((int)piVar8 + uVar20 + 0xf4) = bVar2 >> 4;
          if ((uint)(bVar2 >> 4) < (uVar15 & 0xf)) {
            *(undefined4 *)(*piVar8 + 0x14) = 0x1d;
            *(uint *)(*piVar8 + 0x18) = uVar15;
            (**(code **)*piVar8)(piVar8);
          }
        }
        else {
          *(undefined4 *)(*piVar8 + 0x14) = 0x1c;
          *(uint *)(*piVar8 + 0x18) = uVar20;
          (**(code **)*piVar8)(piVar8);
code_r0x0c2af674:
          *(byte *)((int)piVar8 + uVar20 + 0xf4) = bVar2;
        }
        puVar31 = *(undefined4 **)(unaff_r7 + 0xc);
      } while (puVar10 != puVar31);
    }
    if (puVar31 != (undefined4 *)0x0) {
      *(undefined4 *)(*piVar8 + 0x14) = 0xb;
      (**(code **)*piVar8)(piVar8);
    }
    *puVar29 = pbVar23;
    puVar29[1] = iVar14;
    goto code_r0x0c2af0f4;
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
    goto code_r0x0c2af162;
  case 0xd8:
    goto code_r0x0c2af6ae;
  case 0xd9:
    *(undefined4 *)(*piVar8 + 0x14) = 0x55;
    (**(code **)(*piVar8 + 4))(piVar8,1);
    piVar8[0x68] = 0;
    return CONCAT44(extraout_r1,2);
  case 0xda:
    puVar10 = (undefined4 *)piVar8[6];
    pbVar23 = (byte *)*puVar10;
    iVar7 = puVar10[1];
    if (*(int *)(piVar8[0x6e] + 0x10) == 0) {
      *(undefined4 *)(*piVar8 + 0x14) = 0x3e;
      (**(code **)*piVar8)(piVar8);
    }
    if (iVar7 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      pbVar23 = (byte *)*puVar10;
      iVar7 = puVar10[1];
    }
    iVar14 = (uint)*pbVar23 * 0x100;
    if (iVar7 == 1) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 != 0) goto FUN_0c2af794;
      goto code_r0x0c2af186;
    }
    iVar7 = iVar7 + -2;
    pbVar24 = pbVar23 + 1;
    iVar14 = (uint)pbVar23[1] + iVar14;
    goto joined_r0x0c2af3f0;
  case 0xdb:
    pcVar19 = (code *)piVar8[6];
    pbVar23 = *(byte **)pcVar19;
    iVar14 = *(int *)(pcVar19 + 4);
    if (iVar14 == 0) {
      uVar35 = (**(code **)(pcVar19 + 0xc))(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      pbVar23 = *(byte **)pcVar19;
      iVar14 = *(int *)(pcVar19 + 4);
    }
    iVar14 = iVar14 + -1;
    unaff_r9 = (int *)((uint)*pbVar23 << 8);
    piVar11 = piVar8;
    if (iVar14 == 0) {
FUN_0c2af762:
      pcVar17 = *(code **)(pcVar19 + 0xc);
FUN_0c2af766:
      uVar35 = (*pcVar17)(piVar11);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      pbVar23 = *(byte **)pcVar19;
      iVar14 = *(int *)(pcVar19 + 4);
    }
    else {
      pbVar23 = pbVar23 + 1;
    }
    pbVar24 = pbVar23 + 1;
    iVar14 = iVar14 + -1;
    iVar7 = (int)unaff_r9 + (*pbVar23 - 2);
    if (0 < iVar7) {
      *(int *)(unaff_r7 + 8) = iVar7;
      do {
        pbVar23 = pbVar24;
        if (iVar14 == 0) {
          uVar35 = (**(code **)(pcVar19 + 0xc))(piVar8);
          uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) goto code_r0x0c2af186;
          pbVar23 = *(byte **)pcVar19;
          iVar14 = *(int *)(pcVar19 + 4);
        }
        pbVar24 = pbVar23 + 1;
        bVar2 = *pbVar23;
        *(undefined4 *)(*piVar8 + 0x14) = 0x51;
        uVar15 = bVar2 & 0xf;
        *(uint *)(*piVar8 + 0x18) = uVar15;
        iVar7 = (int)(uint)bVar2 >> 4;
        *(int *)(*piVar8 + 0x1c) = iVar7;
        pcVar17 = *(code **)(*piVar8 + 4);
        *(int *)(unaff_r7 + 0xc) = iVar7;
        (*pcVar17)(piVar8,1);
        iVar14 = iVar14 + -1;
        if ((bVar2 & 0xc) != 0) {
          *(undefined4 *)(*piVar8 + 0x14) = 0x1f;
          *(uint *)(*piVar8 + 0x18) = uVar15;
          (**(code **)*piVar8)(piVar8);
        }
        puVar26 = (ushort *)piVar8[uVar15 + 0x29];
        if (puVar26 == (ushort *)0x0) {
          puVar26 = (ushort *)FUN_0c2a6404(piVar8);
          piVar8[uVar15 + 0x29] = (int)puVar26;
        }
        piVar11 = (int *)0x2ccfd1d0;
        pbVar23 = pbVar24;
        if (*(int *)(unaff_r7 + 0xc) == 0) {
          do {
            if (iVar14 == 0) {
              uVar35 = (**(code **)(pcVar19 + 0xc))(piVar8);
              uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
              if ((int)uVar35 == 0) goto code_r0x0c2af186;
              pbVar23 = *(byte **)pcVar19;
              iVar14 = *(int *)(pcVar19 + 4);
            }
            piVar30 = piVar11 + 1;
            pbVar24 = pbVar23 + 1;
            iVar14 = iVar14 + -1;
            puVar26[*piVar11] = (ushort)*pbVar23;
            pbVar23 = pbVar24;
            piVar11 = piVar30;
          } while (piVar30 != (int *)0x2ccfd2d0);
          iVar7 = *piVar8;
          if (1 < *(int *)(iVar7 + 0x68)) {
code_r0x0c2af95c:
            puVar27 = puVar26;
            while( true ) {
              *(uint *)(iVar7 + 0x18) = (uint)*puVar27;
              *(uint *)(iVar7 + 0x1c) = (uint)puVar27[1];
              *(uint *)(iVar7 + 0x20) = (uint)puVar27[2];
              *(uint *)(iVar7 + 0x24) = (uint)puVar27[3];
              *(uint *)(iVar7 + 0x28) = (uint)puVar27[4];
              *(uint *)(iVar7 + 0x2c) = (uint)puVar27[5];
              *(uint *)(iVar7 + 0x30) = (uint)puVar27[6];
              *(uint *)(iVar7 + 0x34) = (uint)puVar27[7];
              *(undefined4 *)(*piVar8 + 0x14) = 0x5d;
              (**(code **)(*piVar8 + 4))(piVar8,2);
              if (puVar27 + 8 == puVar26 + 0x40) break;
              iVar7 = *piVar8;
              puVar27 = puVar27 + 8;
            }
            if (*(int *)(unaff_r7 + 0xc) != 0) goto code_r0x0c2af902;
          }
          iVar7 = *(int *)(unaff_r7 + 8) + -0x41;
          *(int *)(unaff_r7 + 8) = iVar7;
        }
        else {
          do {
            if (iVar14 == 0) {
              uVar35 = (**(code **)(pcVar19 + 0xc))(piVar8);
              uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
              if ((int)uVar35 == 0) goto code_r0x0c2af186;
              pbVar24 = *(byte **)pcVar19;
              iVar14 = *(int *)(pcVar19 + 4);
            }
            bVar2 = *pbVar24;
            iVar14 = iVar14 + -1;
            pbVar23 = pbVar24 + 1;
            if (iVar14 == 0) {
              uVar35 = (**(code **)(pcVar19 + 0xc))(piVar8);
              uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
              if ((int)uVar35 == 0) goto code_r0x0c2af186;
              pbVar23 = *(byte **)pcVar19;
              iVar14 = *(int *)(pcVar19 + 4);
            }
            piVar30 = piVar11 + 1;
            pbVar24 = pbVar23 + 1;
            iVar14 = iVar14 + -1;
            puVar26[*piVar11] = CONCAT11(bVar2,*pbVar23);
            piVar11 = piVar30;
          } while (piVar30 != (int *)0x2ccfd2d0);
          iVar7 = *piVar8;
          if (1 < *(int *)(iVar7 + 0x68)) goto code_r0x0c2af95c;
code_r0x0c2af902:
          iVar7 = *(int *)(unaff_r7 + 8) + -0x81;
          *(int *)(unaff_r7 + 8) = iVar7;
        }
      } while (0 < iVar7);
    }
    if (iVar7 != 0) {
      *(undefined4 *)(*piVar8 + 0x14) = 0xb;
      (**(code **)*piVar8)(piVar8);
    }
    *(byte **)pcVar19 = pbVar24;
    *(int *)(pcVar19 + 4) = iVar14;
    goto code_r0x0c2af0f4;
  case 0xdc:
    uVar35 = FUN_0c2aeb8c(piVar8);
    break;
  case 0xdd:
    puVar10 = (undefined4 *)piVar8[6];
    puVar25 = (undefined1 *)*puVar10;
    iVar14 = puVar10[1];
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      puVar25 = (undefined1 *)*puVar10;
      iVar14 = puVar10[1];
    }
    uVar1 = *puVar25;
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      puVar25 = (undefined1 *)*puVar10;
      iVar14 = puVar10[1];
    }
    else {
      puVar25 = puVar25 + 1;
    }
    iVar14 = iVar14 + -1;
    if (CONCAT11(uVar1,*puVar25) != 4) {
      *(undefined4 *)(*piVar8 + 0x14) = 0xb;
      (**(code **)*piVar8)(piVar8);
    }
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 == 0) goto code_r0x0c2af186;
      puVar25 = (undefined1 *)*puVar10;
      iVar14 = puVar10[1];
    }
    else {
      puVar25 = puVar25 + 1;
    }
    uVar1 = *puVar25;
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      uVar35 = (*(code *)puVar10[3])(piVar8);
      uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
      if ((int)uVar35 != 0) {
        puVar25 = (undefined1 *)*puVar10;
        iVar14 = puVar10[1];
        goto code_r0x0c2af266;
      }
      goto code_r0x0c2af186;
    }
    puVar25 = puVar25 + 1;
code_r0x0c2af266:
    uVar3 = *puVar25;
    *(undefined4 *)(*piVar8 + 0x14) = 0x52;
    *(uint *)(*piVar8 + 0x18) = (uint)CONCAT11(uVar1,uVar3);
    (**(code **)(*piVar8 + 4))(piVar8,1);
    piVar8[0x45] = (uint)CONCAT11(uVar1,uVar3);
    *puVar10 = puVar25 + 1;
    puVar10[1] = iVar14 + -1;
    goto code_r0x0c2af0f4;
  default:
    uVar12 = 0x44;
code_r0x0c2af1a2:
    *(undefined4 *)(*piVar8 + 0x14) = uVar12;
    *(int *)(*piVar8 + 0x18) = piVar8[0x68];
    (**(code **)*piVar8)(piVar8);
    goto code_r0x0c2af0f4;
  case 0xe0:
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
    uVar35 = (**(code **)(piVar8[0x6e] + (iVar14 + -0xd8) * 4))(piVar8);
    break;
  case 0xfe:
    uVar35 = (**(code **)(piVar8[0x6e] + 0x1c))(piVar8);
  }
  uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
  if ((int)uVar35 == 0) goto code_r0x0c2af186;
  goto code_r0x0c2af0f4;
code_r0x0c2af6ae:
  *(undefined4 *)(*piVar8 + 0x14) = 0x66;
  (**(code **)(*piVar8 + 4))(piVar8,1);
  piVar11 = (int *)piVar8[0x6e];
  if (piVar11[3] != 0) {
    *(undefined4 *)(*piVar8 + 0x14) = 0x3d;
    (**(code **)*piVar8)(piVar8);
    piVar11 = (int *)piVar8[0x6e];
  }
  pcVar17 = (code *)0x0;
  uVar15 = 0x1010101;
  piVar8[0x41] = 0x5050505;
  piVar8[0x42] = 0x5050505;
  piVar8[0x43] = 0x5050505;
  piVar8[0x44] = 0x5050505;
  uVar20 = 0x101;
  iVar14 = 0x10001;
  pcVar16 = (code *)0x1;
  piVar8[0x39] = 0;
  piVar8[0x3a] = 0;
  piVar8[0x3b] = 0;
  piVar8[0x3c] = 0;
  piVar8[0x3d] = 0x1010101;
  piVar8[0x3e] = 0x1010101;
  goto FUN_0c2af700;
FUN_0c2af794:
  pbVar24 = (byte *)*puVar10;
  iVar7 = puVar10[1] + -1;
  iVar14 = (uint)*pbVar24 + iVar14;
joined_r0x0c2af3f0:
  if (iVar7 == 0) {
    uVar35 = (*(code *)puVar10[3])(piVar8);
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    if ((int)uVar35 == 0) goto code_r0x0c2af186;
    pbVar24 = (byte *)*puVar10;
    iVar7 = puVar10[1];
  }
  else {
    pbVar24 = pbVar24 + 1;
  }
  iVar7 = iVar7 + -1;
  pbVar23 = pbVar24 + 1;
  uVar15 = (uint)*pbVar24;
  *(undefined4 *)(*piVar8 + 0x14) = 0x67;
  *(uint *)(*piVar8 + 0x18) = uVar15;
  pcVar17 = *(code **)(*piVar8 + 4);
  *(uint *)(unaff_r7 + 4) = uVar15;
  (*pcVar17)(piVar8,1);
  if (iVar14 == (uVar15 + 3) * 2) {
    iVar14 = *(int *)(unaff_r7 + 4);
    if (iVar14 != 0) {
      if (4 < iVar14) {
        *(undefined4 *)(*piVar8 + 0x14) = 0xb;
        (**(code **)*piVar8)(piVar8);
        iVar14 = *(int *)(unaff_r7 + 4);
      }
      piVar8[0x52] = iVar14;
      piVar8[0x53] = 0;
      piVar8[0x54] = 0;
      piVar8[0x55] = 0;
      piVar8[0x56] = 0;
      goto code_r0x0c2af442;
    }
    *(undefined4 *)(*piVar8 + 0x14) = 0xb;
    (**(code **)*piVar8)(piVar8);
    iVar14 = *(int *)(unaff_r7 + 4);
    piVar8[0x52] = iVar14;
    piVar8[0x53] = iVar14;
    piVar8[0x54] = iVar14;
    piVar8[0x55] = iVar14;
    piVar8[0x56] = iVar14;
  }
  else {
    *(undefined4 *)(*piVar8 + 0x14) = 0xb;
    (**(code **)*piVar8)(piVar8);
    iVar14 = *(int *)(unaff_r7 + 4);
    piVar8[0x54] = 0;
    piVar8[0x55] = 0;
    piVar8[0x52] = iVar14;
    piVar8[0x53] = 0;
    piVar8[0x56] = 0;
    if (iVar14 != 0) {
code_r0x0c2af442:
      iVar14 = 0;
      *(int **)(unaff_r7 + 0xc) = piVar8 + 0x52;
      do {
        if (iVar7 == 0) {
          uVar35 = (*(code *)puVar10[3])(piVar8);
          uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) goto code_r0x0c2af186;
          pbVar23 = (byte *)*puVar10;
          iVar7 = puVar10[1];
        }
        iVar7 = iVar7 + -1;
        uVar20 = (uint)*pbVar23;
        if (iVar7 == 0) {
          uVar35 = (*(code *)puVar10[3])(piVar8);
          uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
          if ((int)uVar35 == 0) goto code_r0x0c2af186;
          pbVar24 = (byte *)*puVar10;
          iVar7 = puVar10[1];
        }
        else {
          pbVar24 = pbVar23 + 1;
        }
        iVar7 = iVar7 + -1;
        iVar32 = piVar8[9];
        puVar22 = (uint *)piVar8[0x36];
        pbVar23 = pbVar24 + 1;
        uVar15 = (uint)*pbVar24;
        puVar33 = puVar22;
        if (iVar32 < 1) {
code_r0x0c2af4ce:
          *(undefined4 *)(*piVar8 + 0x14) = 5;
          iVar32 = *piVar8;
          *(uint *)(unaff_r7 + 8) = uVar15;
          *(uint *)(iVar32 + 0x18) = uVar20;
          (**(code **)*piVar8)(piVar8);
          uVar15 = *(uint *)(unaff_r7 + 8);
        }
        else {
          if (uVar20 == *puVar22) {
            if (piVar8[0x53] == 0) goto code_r0x0c2af4e4;
            puVar33 = puVar22 + 0x15;
            if (iVar32 != 1) goto code_r0x0c2af49a;
            goto code_r0x0c2af4ce;
          }
          puVar33 = puVar22 + 0x15;
          if (iVar32 == 1) goto code_r0x0c2af4ce;
code_r0x0c2af49a:
          puVar33 = puVar22 + 0x15;
          if ((uVar20 != *puVar33) || (piVar8[0x54] != 0)) {
            puVar33 = puVar22 + 0x2a;
            if (iVar32 != 2) {
              if ((uVar20 == puVar22[0x2a]) && (piVar8[0x55] == 0)) goto code_r0x0c2af4e4;
              puVar33 = puVar22 + 0x3f;
              if (iVar32 != 3) {
                if ((uVar20 == puVar22[0x3f]) && (piVar8[0x56] == 0)) goto code_r0x0c2af4e4;
                puVar33 = puVar22 + 0x54;
              }
            }
            goto code_r0x0c2af4ce;
          }
        }
code_r0x0c2af4e4:
        puVar29 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 4);
        *puVar29 = puVar33;
        *(undefined4 **)(unaff_r7 + 0xc) = puVar29;
        puVar33[6] = uVar15 & 0xf;
        puVar33[5] = (int)uVar15 >> 4;
        iVar32 = *piVar8;
        *(uint *)(iVar32 + 0x18) = uVar20;
        *(uint *)(iVar32 + 0x1c) = puVar33[5];
        *(uint *)(iVar32 + 0x20) = puVar33[6];
        *(undefined4 *)(*piVar8 + 0x14) = 0x68;
        (**(code **)(*piVar8 + 4))(piVar8,1);
        if (iVar14 != 0) {
          if (puVar33 == (uint *)piVar8[0x53]) {
            *(undefined4 *)(*piVar8 + 0x14) = 5;
            *(uint *)(*piVar8 + 0x18) = uVar20;
            (**(code **)*piVar8)(piVar8);
          }
          if (iVar14 != 1) {
            if (puVar33 == (uint *)piVar8[0x54]) {
              *(undefined4 *)(*piVar8 + 0x14) = 5;
              *(uint *)(*piVar8 + 0x18) = uVar20;
              (**(code **)*piVar8)(piVar8);
            }
            if (iVar14 != 2) {
              if (puVar33 == (uint *)piVar8[0x55]) {
                *(undefined4 *)(*piVar8 + 0x14) = 5;
                *(uint *)(*piVar8 + 0x18) = uVar20;
                (**(code **)*piVar8)(piVar8);
              }
              if ((iVar14 == 4) && (puVar33 == (uint *)piVar8[0x56])) {
                *(undefined4 *)(*piVar8 + 0x14) = 5;
                *(uint *)(*piVar8 + 0x18) = uVar20;
                (**(code **)*piVar8)(piVar8);
              }
            }
          }
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < *(int *)(unaff_r7 + 4));
    }
  }
  if (iVar7 == 0) {
    uVar35 = (*(code *)puVar10[3])(piVar8);
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    if ((int)uVar35 == 0) goto code_r0x0c2af186;
    pbVar23 = (byte *)*puVar10;
    iVar7 = puVar10[1];
  }
  piVar8[100] = (uint)*pbVar23;
  iVar7 = iVar7 + -1;
  if (iVar7 == 0) {
    uVar35 = (*(code *)puVar10[3])(piVar8);
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    if ((int)uVar35 == 0) goto code_r0x0c2af186;
    pbVar23 = (byte *)*puVar10;
    iVar7 = puVar10[1];
  }
  else {
    pbVar23 = pbVar23 + 1;
  }
  iVar7 = iVar7 + -1;
  piVar8[0x65] = (uint)*pbVar23;
  if (iVar7 == 0) {
    uVar35 = (*(code *)puVar10[3])(piVar8);
    uVar15 = (uint)((ulonglong)uVar35 >> 0x20);
    if ((int)uVar35 == 0) {
code_r0x0c2af186:
      return (ulonglong)uVar15 << 0x20;
    }
    pbVar23 = (byte *)*puVar10;
    iVar7 = puVar10[1];
  }
  else {
    pbVar23 = pbVar23 + 1;
  }
  bVar2 = *pbVar23;
  iVar14 = *piVar8;
  piVar8[0x66] = (int)(uint)bVar2 >> 4;
  piVar8[0x67] = bVar2 & 0xf;
  *(int *)(iVar14 + 0x18) = piVar8[100];
  *(int *)(iVar14 + 0x1c) = piVar8[0x65];
  *(int *)(iVar14 + 0x20) = piVar8[0x66];
  *(int *)(iVar14 + 0x24) = piVar8[0x67];
  *(undefined4 *)(*piVar8 + 0x14) = 0x69;
  (**(code **)(*piVar8 + 4))(piVar8,1);
  *(undefined4 *)(piVar8[0x6e] + 0x14) = 0;
  piVar8[0x24] = piVar8[0x24] + 1;
  *puVar10 = pbVar23 + 1;
  puVar10[1] = iVar7 + -1;
  piVar8[0x68] = 0;
  return CONCAT44(extraout_r1_00,1);
LAB_0c1ef8e6:
  do {
    while (*(int *)(unaff_r9[0x1d] + iVar7 * 0x10) < 0xd4) {
      iVar7 = iVar7 + 1;
      if (iVar13 <= iVar7) goto LAB_0c1ef8fa;
    }
    iVar7 = iVar7 + 1;
    FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    iVar13 = unaff_r9[0x1f];
  } while (iVar7 < iVar13);
LAB_0c1ef8fa:
  iVar18 = unaff_r9[0x22];
LAB_0c1ef8fe:
  if (0 < iVar18) {
    iVar7 = 0;
    do {
      while (*(int *)(unaff_r9[0x20] + iVar7 * 0x10) < 0xd4) {
        iVar7 = iVar7 + 1;
        if (iVar18 <= iVar7) goto LAB_0c1ef91a;
      }
      iVar7 = iVar7 + 1;
      FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar18 = unaff_r9[0x22];
    } while (iVar7 < iVar18);
  }
LAB_0c1ef91a:
  if (0 < unaff_r9[0x50]) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar13 = unaff_r9[0x52] + iVar7 * 8;
        if (0xd3 < *(int *)(iVar13 + 4)) break;
        *(undefined4 *)(iVar13 + 4) = 0;
        iVar7 = iVar7 + 1;
        if (unaff_r9[0x50] <= iVar7) goto LAB_0c1ef946;
      }
      *(int *)(unaff_r7 + 0x18) = iVar7 << 3;
      FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
      iVar7 = iVar7 + 1;
      *(undefined4 *)(unaff_r9[0x52] + *(int *)(unaff_r7 + 0x18) + 4) = 0;
    } while (iVar7 < unaff_r9[0x50]);
  }
LAB_0c1ef946:
  uVar15 = unaff_r9[0x1f];
LAB_0c1ef94a:
  *(short *)((int)puVar10 + 0x2a) = (short)uVar15;
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  *(short *)(puVar10 + 10) = (short)unaff_r9[0x22];
  *(short *)(puVar10 + 0xb) = (short)unaff_r9[0x23];
  iVar7 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x20]);
  iVar7 = *(int *)(iVar13 + 0x10);
  (**(code **)(iVar7 + 4))(iVar7 + 0x10,unaff_r9[0x1d]);
LAB_0c1ef972:
  iVar7 = unaff_r9[0x4e];
  puVar10[0xe] = iVar7;
  if (iVar7 != 0) {
    puVar10[0xd] = (int)puVar10 + iVar14;
    func_0x0c4c8db0((int)puVar10 + iVar14,unaff_r9[0x4d],iVar7 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x4d]);
  unaff_r9[0x4d] = 0;
  *(short *)((int)puVar10 + 0x2e) = (short)uVar12;
  if ((int)((uint)*(byte *)((int)unaff_r9 + 0x6e) << 0x1e) < 0) {
    if (0xd3 < unaff_r9[0x5b]) {
      FUN_0c1b64b4(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10));
    }
    FUN_0c21a344(unaff_r9 + 0x5d);
  }
  else {
    *(byte *)((int)puVar10 + 0x12) = *(byte *)((int)puVar10 + 0x12) | 4;
    puVar10[0x10] = unaff_r9[0x5b];
    puVar10[0x11] = unaff_r9[0x5c];
    iVar7 = unaff_r9[0x5e];
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    iVar14 = (**(code **)(iVar14 + 8))(iVar14 + 0x10,unaff_r9[0x5d],iVar7);
    if (iVar14 == 0) {
      if (iVar7 != 0) {
        FUN_0c1cfe3c(*(undefined4 *)(unaff_r7 + 0x1c));
      }
      puVar10[0x14] = 0;
      iVar14 = unaff_r9[0x5d];
    }
    puVar10[0x14] = iVar14;
    puVar10[0x13] = unaff_r9[0x5e];
    puVar10[0x15] = unaff_r9[99];
    puVar10[0x12] = unaff_r9[100];
  }
  if ((int *)unaff_r9[0x33] != unaff_r9 + 0x34) {
    iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
    (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  }
  iVar14 = unaff_r9[0x50];
  puVar10[0xf] = iVar14;
  if (iVar14 != 0) {
    puVar10[9] = (int)puVar10 + iVar32;
    func_0x0c4c8db0((int)puVar10 + iVar32,unaff_r9[0x52],iVar14 << 3);
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10,unaff_r9[0x52]);
  unaff_r9[0x52] = 0;
  bVar2 = *(byte *)((int)puVar10 + 0x11);
  bVar4 = (byte)unaff_r9[0xd] & 1;
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0xfe | bVar4;
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0xfc | bVar4 | (byte)((unaff_r9[0xe] & 1U) << 1);
  bVar2 = *(byte *)((int)puVar10 + 0x11);
  *(undefined1 *)(puVar10 + 4) = *(undefined1 *)((int)unaff_r9 + 0x6e);
  bVar4 = (byte)((unaff_r9[0x18] & 1U) << 2);
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0xfb | bVar4;
  *(byte *)((int)puVar10 + 0x11) =
       bVar2 & 0xcb | bVar4 | (byte)((*(byte *)(unaff_r9 + 0x1b) & 3) << 4);
  if (unaff_r9[0x2d] < 0) {
    uVar15 = unaff_r9[0x2e];
    if (uVar15 != 0) {
      uVar15 = 1;
    }
  }
  else {
    uVar15 = 1;
  }
  bVar2 = *(byte *)((int)puVar10 + 0x11);
  bVar5 = (byte)((uVar15 & 1) << 3);
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0xf7 | bVar5;
  bVar4 = *(byte *)((int)puVar10 + 0x12);
  bVar6 = (byte)((unaff_r9[0x14] & 1U) << 6);
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0xb7 | bVar5 | bVar6;
  *(byte *)((int)puVar10 + 0x11) = bVar2 & 0x37 | bVar5 | bVar6 | (byte)((unaff_r9[0x15] & 1U) << 7)
  ;
  bVar6 = (byte)unaff_r9[0x16] & 1;
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xfe | bVar6;
  bVar2 = (byte)((unaff_r9[0x17] & 1U) << 1);
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xfc | bVar6 | bVar2;
  *(byte *)((int)puVar10 + 0x12) = bVar4 & 0xf4 | bVar6 | bVar2 | (byte)((unaff_r9[0x1a] & 1U) << 3)
  ;
  piVar11 = *(int **)(unaff_r7 + 0x1c);
  *piVar11 = *piVar11 + 1;
  puVar10[0xc] = piVar11;
  iVar14 = piVar11[4];
  *(undefined1 *)(puVar10 + 1) = 1;
  piVar11 = (int *)(iVar14 + 0x50);
  iVar7 = *piVar11;
  *(undefined4 **)(iVar7 + 4) = puVar10 + 2;
  puVar10[2] = iVar7;
  puVar10[3] = piVar11;
  *(undefined4 **)(iVar14 + 0x50) = puVar10 + 2;
  if (unaff_r9[1] != 0) {
    iVar14 = unaff_r9[6];
    piVar11 = (int *)unaff_r9[7];
    *(int **)(iVar14 + 4) = piVar11;
    *piVar11 = iVar14;
    unaff_r9[6] = 0;
    unaff_r9[7] = 0;
  }
  iVar14 = *(int *)(*(int *)(unaff_r7 + 0x1c) + 0x10);
  (**(code **)(iVar14 + 4))(iVar14 + 0x10);
  uVar12 = 0xfffffffe;
LAB_0c1edfce:
  return CONCAT44(uVar12,puVar10);
}


