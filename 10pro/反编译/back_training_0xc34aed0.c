// back_training @ 0xc34aed0  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c34addc) overlaps instruction at (ram,0x0c34adda)
    */

void back_training(int param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  ushort uVar20;
  undefined1 *puVar21;
  code *pcVar22;
  code *unaff_r4;
  int unaff_r5;
  uint uVar23;
  int unaff_r6;
  int *unaff_r7;
  undefined2 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte bVar24;
  uint uVar25;
  int *piVar26;
  uint *puVar27;
  int in_lr;
  code *in_pc;
  char in_NG;
  char in_OV;
  bool bVar28;
  bool bVar29;
  int *piVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 unaff_d8;
  float fVar34;
  undefined8 unaff_d9;
  float fVar35;
  ulonglong unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar36;
  undefined8 uVar37;
  
  piVar30 = (int *)register0x00000054;
  do {
    piVar26 = piVar30;
    piVar26[-1] = in_lr;
    piVar30 = piVar26 + -2;
    *piVar30 = (int)unaff_r7;
    if (param_1 != 0) {
      func_0x0c34a2d4(param_1,1);
      return;
    }
    iVar9 = 0x12a4;
    unaff_r7 = piVar30;
    do {
      in_lr = 0xc34aeeb;
      uVar37 = func_0x0c124180(0x2cb6d4e0,iVar9);
      iVar9 = (int)((ulonglong)uVar37 >> 0x20);
      iVar16 = (int)uVar37;
      if (in_NG == '\0') {
        piVar26[-3] = in_lr;
        piVar26[-4] = (int)unaff_r7;
        piVar26[-5] = (int)unaff_r4;
        cVar13 = *(char *)(iVar16 + 0x1e1);
        if (cVar13 == '\x01') {
          bVar24 = *(byte *)(iVar16 + 0x1e2) & 0xef;
          *(byte *)(iVar16 + 0x1e2) = bVar24;
          *(byte *)((int)piVar26 + -0x19) = bVar24;
          func_0x0c349adc(iVar16,0x1f,(int)piVar26 + -0x19);
          cVar13 = *(char *)(iVar16 + 0x1e1);
        }
        *(char *)(iVar16 + 0x1e1) = cVar13 + -1;
        return;
      }
      if (in_OV != '\0') {
        unaff_r5 = unaff_r7[0x13];
        in_OV = SBORROW4(iVar9,0x3a);
        unaff_r7 = (int *)(int)*(short *)(iVar9 + -0x3a + unaff_r6);
        iVar9 = iVar16;
      }
      unaff_r4[3] = SUB41(unaff_r4,0);
      param_1 = 0x10;
      uVar37 = CONCAT44(iVar9,0x10);
      in_NG = '\0';
    } while (in_OV == '\0');
    if (!SBORROW4((int)unaff_r4,0xb6)) {
LAB_0c34ae68:
      uVar23 = (uint)unaff_d10;
      *(byte *)(unaff_r7 + 0xc) = (byte)param_4 & 0xef;
      bobby_jump();
LAB_0c34ab12:
      *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
      puVar6 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
      (**(code **)*puVar6)(puVar6,0);
      if (unaff_r9 != 0) {
        uVar15 = *(uint *)(unaff_r10 + 0x158);
        iVar9 = *(int *)(unaff_r10 + 0x15c);
        uVar17 = *(uint *)(unaff_r10 + 0x160);
        iVar16 = *(int *)(unaff_r10 + 0x164);
        unaff_r7[6] = uVar17;
        if (uVar15 == 0 && iVar9 == 0) {
          unaff_r7[7] = *(int *)(unaff_r10 + 0x50);
          func_0x0c130d20(6,0x2cb6d788);
          iVar16 = *(int *)(unaff_r10 + 0x164);
          unaff_r7[6] = *(int *)(unaff_r10 + 0x160);
        }
        else {
          iVar9 = func_0x0c67e7f8(uVar17 - uVar15,(iVar16 - iVar9) - (uint)(uVar17 < uVar15),
                                  unaff_r9,0);
          unaff_r7[7] = iVar9;
        }
        iVar10 = unaff_r7[7];
        unaff_r7[4] = unaff_r9 * 0x18;
        uVar17 = iVar10 * (unaff_r9 + -1);
        unaff_r7[5] = unaff_r6;
        uVar15 = unaff_r7[6];
        iVar9 = unaff_r10;
        while( true ) {
          uVar11 = uVar15 - uVar17;
          uVar18 = iVar16 - (uint)(uVar15 < uVar17);
          bVar29 = uVar11 <= uRam201070d8;
          uVar15 = uRam201070dc - uVar18;
          bVar28 = uVar18 < uRam201070dc;
          *(uint *)(iVar9 + 0x214) = uVar23;
          *(uint *)(iVar9 + 0x200) = uVar11;
          *(uint *)(iVar9 + 0x204) = uVar18;
          if (bVar28 || uVar15 < bVar29) {
            func_0x0c130d20(3,0x2cb6d7a4);
            uVar11 = *(uint *)(iVar9 + 0x200);
            uVar18 = *(uint *)(iVar9 + 0x204);
          }
          uRam201070dc = uVar18;
          uRam201070d8 = uVar11;
          if (unaff_r10 + unaff_r9 * 0x18 == iVar9 + 0x18) break;
          uVar17 = uVar17 - iVar10;
          iVar9 = iVar9 + 0x18;
          uVar15 = *(uint *)(unaff_r10 + 0x160);
          iVar16 = *(int *)(unaff_r10 + 0x164);
        }
        unaff_r6 = unaff_r7[5];
        if (unaff_r7[2] != 0) {
          uVar17 = *(uint *)(unaff_r10 + 0x50);
          uVar15 = unaff_r7[7];
          if (uVar17 < uVar15) {
            uVar15 = uVar15 - uVar17;
          }
          else {
            uVar15 = uVar17 - uVar15;
          }
          if (uVar17 >> 3 < uVar15) {
            uVar15 = *(uint *)(unaff_r10 + 0x160);
            iVar9 = *(int *)(unaff_r10 + 0x164);
            uVar11 = *(uint *)(unaff_r10 + 0x1880);
            if ((uVar11 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
               ((uint)(uVar15 - uVar11 < 0xd693a401) <=
                -((iVar9 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar15 < uVar11)))) {
              piVar26[2] = uVar15;
              piVar26[3] = iVar9;
              piVar26[6] = uVar17;
              uVar15 = unaff_r7[7];
              piVar26[4] = unaff_r9;
              piVar26[5] = unaff_r9;
              piVar26[8] = uVar15;
              piVar26[9] = uVar15;
              piVar26[7] = uVar15;
              uVar17 = *(uint *)(unaff_r10 + 0x158);
              *piVar26 = uVar15 + uVar17;
              *piVar30 = 0x2cb6d704;
              piVar26[1] = *(int *)(unaff_r10 + 0x15c) + (uint)CARRY4(uVar15,uVar17);
              FUN_unresolved(0x393a6cfd,0x2cb6cac8,1,0);
              *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
              *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
            }
          }
          (**(code **)(unaff_r10 + 0x10))
                    (*(undefined4 *)(unaff_r10 + 0x1c),unaff_r10 + 0x200,unaff_r7[4]);
        }
      }
      uVar15 = *(uint *)(unaff_r10 + 0x160);
      iVar9 = *(int *)(unaff_r10 + 0x164);
      if (unaff_r6 != 0) {
        uVar17 = *(uint *)(unaff_r10 + 0x158);
        if (uVar17 == 0 && *(int *)(unaff_r10 + 0x15c) == 0) {
          uVar17 = *(uint *)(unaff_r10 + 0xc0);
          func_0x0c130d20(6,0x2cb6d7d0);
          uVar15 = *(uint *)(unaff_r10 + 0x160);
          iVar9 = *(int *)(unaff_r10 + 0x164);
        }
        else {
          uVar17 = func_0x0c67e7f8(uVar15 - uVar17,
                                   (iVar9 - *(int *)(unaff_r10 + 0x15c)) - (uint)(uVar15 < uVar17),
                                   unaff_r6,0);
        }
        uVar18 = *(uint *)(unaff_r10 + 0x1d8);
        uVar25 = *(uint *)(unaff_r10 + 0x1dc);
        uVar11 = uVar17 * (unaff_r6 + -1);
        unaff_r7[7] = 0;
        puVar19 = (uint *)(unaff_r10 + 0xd40);
        puVar27 = puVar19 + unaff_r6 * 6;
        unaff_r7[6] = unaff_r6;
        do {
          uVar8 = uVar15 - uVar11;
          uVar12 = iVar9 - (uint)(uVar15 < uVar11);
          puVar19[5] = uVar23;
          *puVar19 = uVar8;
          puVar19[1] = uVar12;
          uVar11 = uVar11 - uVar17;
          puVar19 = puVar19 + 6;
          if ((uVar25 <= uVar12 && (uint)(uVar8 <= uVar18) <= uVar25 - uVar12) &&
             (-((uVar12 - uVar25) - (uint)(uVar8 < uVar18)) < (uint)(uVar8 - uVar18 < 90000))) {
            unaff_r7[7] = unaff_r7[7] + 1U & 0xff;
          }
        } while (puVar19 != puVar27);
        uVar23 = unaff_r7[6];
        if ((unaff_r7[2] != 0) && ((uint)unaff_r7[7] < uVar23)) {
          uVar11 = *(uint *)(unaff_r10 + 0xc0);
          if (uVar11 < uVar17) {
            uVar18 = uVar17 - uVar11;
          }
          else {
            uVar18 = uVar11 - uVar17;
          }
          if (uVar11 >> 3 < uVar18) {
            uVar18 = *(uint *)(unaff_r10 + 0x1880);
            if ((uVar18 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
               ((uint)(uVar15 - uVar18 < 0xd693a401) <=
                -((iVar9 - *(int *)(unaff_r10 + 0x1884)) - (uint)(uVar15 < uVar18)))) {
              piVar26[8] = uVar17;
              piVar26[9] = uVar17;
              piVar26[4] = uVar23;
              piVar26[5] = uVar23;
              piVar26[6] = uVar11;
              piVar26[2] = uVar15;
              piVar26[7] = uVar17;
              piVar26[3] = iVar9;
              uVar15 = *(uint *)(unaff_r10 + 0x158);
              *piVar26 = uVar17 + uVar15;
              *piVar30 = 0x2cb6d704;
              piVar26[1] = *(int *)(unaff_r10 + 0x15c) + (uint)CARRY4(uVar17,uVar15);
              FUN_unresolved(0x393a6cfd,0x2cb6cac8,4,0);
              *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
              *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
            }
          }
          (**(code **)(unaff_r10 + 0x80))
                    (*(undefined4 *)(unaff_r10 + 0x8c),unaff_r7[7] * 0x18 + unaff_r10 + 0xd40,
                     (uVar23 - unaff_r7[7]) * 0x18);
          uVar15 = *(uint *)(unaff_r10 + 0x160);
          iVar9 = *(int *)(unaff_r10 + 0x164);
        }
      }
      *(uint *)(unaff_r10 + 0x158) = uVar15;
      *(int *)(unaff_r10 + 0x15c) = iVar9;
      return;
    }
    if (!SBORROW4((int)unaff_r4,0xb6)) {
      *in_pc = SUB41(unaff_r4,0);
      goto code_r0x0c34ade0;
    }
    in_OV = SBORROW4((int)unaff_r4,0xb6);
    in_NG = (int)(unaff_r4 + -0xb6) < 0;
    unaff_r4 = back_training;
  } while (!(bool)in_OV);
LAB_0c34adf8:
  uVar37 = func_0x0c67ddfc((int)(unaff_d10 >> 0x20));
  *(undefined8 *)piVar30 = uVar37;
  func_0x0c130d20(6,0x2cb6d710,*unaff_r7,unaff_r7[1]);
  *unaff_r8 = 0;
LAB_0c34a60a:
  unaff_r7[7] = unaff_r7[7] + 1;
  do {
    uVar15 = (uint)*(byte *)unaff_r7[6];
    pcVar22 = (code *)((uint)(unaff_r4 + 7) & 0xffff);
    do {
      unaff_r4 = pcVar22;
      if ((int)(uVar15 << 0x1a) < 0) {
        iVar9 = *(int *)(unaff_r10 + 0x1cc);
        uVar2 = *(undefined2 *)(pcVar22 + iVar9 + 2);
        uVar3 = *(undefined2 *)(pcVar22 + iVar9 + 4);
        if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
          uVar7 = CONCAT11(pcVar22[iVar9],pcVar22[iVar9 + 1]);
          uVar2 = CONCAT11(pcVar22[iVar9 + 2],pcVar22[iVar9 + 3]);
          uVar3 = CONCAT11(pcVar22[iVar9 + 4],pcVar22[iVar9 + 5]);
        }
        else {
          uVar7 = CONCAT11(pcVar22[iVar9 + 1],pcVar22[iVar9]);
        }
        *(undefined2 *)(unaff_r7 + 10) = uVar7;
        *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar2;
        *(undefined2 *)(unaff_r7 + 0xb) = uVar3;
        func_0x0c349d7c(unaff_r7 + 10);
        iVar9 = unaff_r7[0xb];
        sVar1 = *(short *)((int)unaff_r7 + 0x2a);
        fVar32 = (float)unaff_d9 / *(float *)(unaff_r10 + 0xcc);
        fVar35 = (float)unaff_d8;
        fVar33 = ((float)(longlong)(int)(short)unaff_r7[10] / fVar32) / fVar35 +
                 *(float *)(unaff_r10 + 0xd4);
        iVar16 = unaff_r10 + unaff_r6 * 0x18;
        *(float *)(iVar16 + 0xd48) = fVar33;
        fVar31 = ((float)(longlong)(int)sVar1 / fVar32) / fVar35 + *(float *)(unaff_r10 + 0xd8);
        *(float *)(iVar16 + 0xd4c) = fVar31;
        fVar34 = (float)((ulonglong)unaff_d9 >> 0x20);
        fVar32 = ((float)(longlong)(int)(short)iVar9 / fVar32) / fVar35 +
                 *(float *)(unaff_r10 + 0xdc);
        *(float *)(iVar16 + 0xd50) = fVar32;
        if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
          fVar35 = (float)unaff_d10;
          if ((int)((uint)(fVar33 < fVar35) << 0x1f) < 0) {
            iVar9 = 4;
            iVar16 = 8;
            goto LAB_0c34a750;
          }
          if (fVar31 != fVar34 && fVar31 < fVar34 == (NAN(fVar31) || NAN(fVar34))) {
            iVar9 = 3;
            iVar16 = 0xc;
            goto LAB_0c34a750;
          }
          if ((int)((uint)(fVar31 < fVar35) << 0x1f) < 0) {
            iVar9 = 4;
            iVar16 = 0xc;
            goto LAB_0c34a750;
          }
          if (fVar32 != fVar34 && fVar32 < fVar34 == (NAN(fVar32) || NAN(fVar34))) {
            iVar9 = 3;
            iVar16 = 0x10;
            goto LAB_0c34a750;
          }
          if ((int)((uint)(fVar32 < fVar35) << 0x1f) < 0) {
            iVar9 = 4;
            iVar16 = 0x10;
            goto LAB_0c34a750;
          }
        }
        else {
          iVar9 = 3;
          iVar16 = 8;
LAB_0c34a750:
          piVar26[2] = iVar16;
          piVar26[3] = iVar9;
          *piVar30 = 0x2cb6d704;
          *(undefined8 *)piVar26 = *(undefined8 *)(unaff_r10 + 0x160);
          FUN_unresolved(0x393a6cff,0x2cb6c994,4,0);
        }
        sRam201070e0 = sRam201070e0 + 1;
        if (sRam201070e0 == 3000) {
          iVar9 = unaff_r10 + unaff_r6 * 0x18;
          uVar37 = func_0x0c67ddfc(*(undefined4 *)(iVar9 + 0xd48));
          uVar5 = *(undefined4 *)(iVar9 + 0xd50);
          *(undefined8 *)unaff_r7 = uVar37;
          uVar37 = func_0x0c67ddfc(uVar5);
          *(undefined8 *)piVar26 = uVar37;
          uVar37 = func_0x0c67ddfc(*(undefined4 *)(iVar9 + 0xd4c));
          *(undefined8 *)piVar30 = uVar37;
          func_0x0c130d20(6,0x2cb6d754,*unaff_r7,unaff_r7[1]);
          sRam201070e0 = 0;
        }
        uVar15 = (uint)*(byte *)unaff_r7[6];
        unaff_r6 = unaff_r6 + 1;
        unaff_r4 = (code *)((uint)(pcVar22 + 6) & 0xffff);
      }
      if ((uVar15 & 0x60) != 0) {
        bVar28 = (int)(uVar15 << 0x1b) < 0;
        if (bVar28) {
          unaff_r4 = unaff_r4 + 2;
        }
        uVar20 = (ushort)unaff_r4;
        if (!bVar28) {
          uVar20 = uVar20 + 1;
        }
        unaff_r4 = (code *)(uint)uVar20;
      }
      if ((uVar15 & 0xc) != 0) {
        uVar15 = (uint)(byte)unaff_r4[*(int *)(unaff_r10 + 0x1cc)];
        bVar28 = *(char *)(unaff_r10 + 0x1e0) != '\x10';
        if (bVar28) {
          uVar15 = (uint)CONCAT11(unaff_r4[*(int *)(unaff_r10 + 0x1cc) + 1],
                                  unaff_r4[*(int *)(unaff_r10 + 0x1cc)]);
        }
        uVar20 = (ushort)uVar15;
        if (!bVar28) {
          uVar20 = (ushort)(byte)unaff_r4[*(int *)(unaff_r10 + 0x1cc) + 1] | (ushort)(uVar15 << 8);
        }
        *(ushort *)(unaff_r7 + 10) = uVar20;
        unaff_r4 = (code *)((uint)(unaff_r4 + 2) & 0xffff);
      }
      uVar23 = (uint)((ulonglong)unaff_d11 >> 0x20);
      if (unaff_r7[5] == unaff_r5) goto LAB_0c34a97a;
      unaff_r9 = unaff_r7[7];
      if (unaff_r9 == 0x78) goto LAB_0c34a97a;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r6 == 0x78) {
LAB_0c34aafc:
        unaff_d10 = (ulonglong)uVar23;
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          func_0x0c349a7c();
          param_4 = (ushort *)(uint)*(byte *)(unaff_r7 + 0xc);
          goto LAB_0c34ae68;
        }
        func_0x0c349a7c();
        goto LAB_0c34ab12;
      }
      iVar9 = *(int *)(unaff_r10 + 0x1cc);
      while( true ) {
        unaff_r7[6] = (int)(unaff_r4 + iVar9);
        uVar15 = (uint)(byte)unaff_r4[iVar9];
        pcVar22 = (code *)((uint)(unaff_r4 + 1) & 0xffff);
        if (uVar15 != 0x80) break;
        if ((((((pcVar22[iVar9] == (code)0x0) && (pcVar22[iVar9 + 1] == (code)0x0)) &&
              (pcVar22[iVar9 + 2] == (code)0x0)) &&
             ((pcVar22[iVar9 + 3] == (code)0x0 && (pcVar22[iVar9 + 4] == (code)0x0)))) &&
            ((pcVar22[iVar9 + 5] == (code)0x0 &&
             ((pcVar22[iVar9 + 6] == (code)0x0 && (pcVar22[iVar9 + 7] == (code)0x0)))))) &&
           ((pcVar22[iVar9 + 8] == (code)0x0 &&
            ((((pcVar22[iVar9 + 9] == (code)0x0 && (pcVar22[iVar9 + 10] == (code)0x0)) &&
              (pcVar22[iVar9 + 0xb] == (code)0x0)) &&
             ((pcVar22[iVar9 + 0xc] == (code)0x0 && (pcVar22[iVar9 + 0xd] == (code)0x0)))))))) {
          uVar20 = (ushort)unaff_r7[4];
          if (pcVar22[iVar9 + 0xe] == (code)0x0) {
            uVar20 = uVar20 + 1;
          }
          unaff_r7[4] = (uint)uVar20;
        }
        unaff_r4 = (code *)((uint)(unaff_r4 + 0x10) & 0xffff);
        if (unaff_r7[5] == unaff_r5) {
LAB_0c34a97a:
          if (((unaff_r7[4] == 0) || (unaff_r7[7] == 0x78)) || (unaff_r6 == 0x78)) {
            unaff_r9 = unaff_r7[7];
            goto LAB_0c34aafc;
          }
          puVar21 = *(undefined1 **)(unaff_r10 + 0x1cc);
          *puVar21 = 0xbf;
          unaff_d10 = 0xc53b8000;
          piVar4 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          unaff_d8 = CONCAT44(0x411ce80a,(int)unaff_d8);
          (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),1);
          piVar4 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar4 + 0x1c))(piVar4,puVar21,puVar21,unaff_r7[4] * 0x10 + 2);
          unaff_r5 = 0;
          unaff_r4 = (code *)0x1;
          piVar4 = *(int **)(*(int *)(unaff_r10 + 0x150) + 0xc);
          (**(code **)(*piVar4 + 4))(piVar4,*(undefined4 *)(*(int *)(unaff_r10 + 0x150) + 8),0);
          iVar16 = unaff_r7[4];
          iVar9 = *(int *)(unaff_r10 + 0x1cc);
          unaff_r7[4] = 0;
          unaff_r7[5] = iVar16 - 1U & 0xffff;
        }
        else {
          unaff_r5 = unaff_r5 + 1;
        }
      }
      if ((int)(uVar15 << 0x18) < 0) {
        if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
          func_0x0c349a7c();
          *(byte *)(unaff_r7 + 0xc) = *(byte *)(unaff_r7 + 0xc) & 0xef;
          bobby_jump();
        }
        else {
          func_0x0c349a7c();
        }
        *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
        puVar6 = *(undefined4 **)(*(int *)(unaff_r10 + 0x150) + 0xc);
        (**(code **)*puVar6)(puVar6,0);
        return;
      }
    } while (-1 < (int)(uVar15 << 0x19));
    uVar2 = *(undefined2 *)(pcVar22 + iVar9 + 2);
    uVar3 = *(undefined2 *)(pcVar22 + iVar9 + 4);
    if (*(char *)(unaff_r10 + 0x1e0) == '\x10') {
      uVar7 = CONCAT11(pcVar22[iVar9],pcVar22[iVar9 + 1]);
      uVar2 = CONCAT11(pcVar22[iVar9 + 2],pcVar22[iVar9 + 3]);
      uVar3 = CONCAT11(pcVar22[iVar9 + 4],pcVar22[iVar9 + 5]);
    }
    else {
      uVar7 = CONCAT11(pcVar22[iVar9 + 1],pcVar22[iVar9]);
    }
    *(undefined2 *)(unaff_r7 + 10) = uVar7;
    *(undefined2 *)((int)unaff_r7 + 0x2a) = uVar2;
    *(undefined2 *)(unaff_r7 + 0xb) = uVar3;
    func_0x0c349d7c(unaff_r7 + 10);
    iVar16 = unaff_r7[0xb];
    sVar1 = *(short *)((int)unaff_r7 + 0x2a);
    fVar32 = (float)unaff_d9 / *(float *)(unaff_r10 + 0x5c);
    fVar33 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar31 = ((float)(longlong)(int)(short)unaff_r7[10] * fVar33) / fVar32 +
             *(float *)(unaff_r10 + 100);
    iVar10 = unaff_r7[7];
    iVar14 = unaff_r10 + iVar10 * 0x18;
    *(float *)(iVar14 + 0x208) = fVar31;
    iVar9 = (int)fVar31;
    fVar35 = ((float)(longlong)(int)sVar1 * fVar33) / fVar32 + *(float *)(unaff_r10 + 0x68);
    unaff_d10 = CONCAT44(fVar35,(int)unaff_d10);
    *(float *)(iVar14 + 0x20c) = fVar35;
    fVar32 = ((float)(longlong)(int)(short)iVar16 * fVar33) / fVar32 + *(float *)(unaff_r10 + 0x6c);
    unaff_d11 = CONCAT44(uVar23,fVar32);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    *(float *)(iVar14 + 0x210) = fVar32;
    if (iVar9 < 0xc9) {
      iVar9 = (int)fVar35;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 0xc9) {
        iVar9 = (int)fVar32;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 0xc9) break;
      }
    }
    uRam201070e4 = uRam201070e4 + 1;
    uVar15 = (uint)uRam201070e4;
    uVar37 = func_0x0c67ddfc(fVar31);
    piVar26[2] = uVar15;
    uVar36 = func_0x0c67ddfc(fVar32);
    *(undefined8 *)piVar26 = uVar36;
    uVar36 = func_0x0c67ddfc(fVar35);
    *(undefined8 *)piVar30 = uVar36;
    func_0x0c130d20(3,0x2cb6d6bc,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    iVar9 = unaff_r10 + (iVar10 * 2 + unaff_r7[7]) * 8;
    fVar32 = *(float *)(iVar9 + 0x208);
    if (fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) {
      if ((int)((uint)(fVar32 < -200.0) << 0x1f) < 0) {
        iVar16 = 4;
        iVar9 = 8;
      }
      else {
        fVar32 = *(float *)(iVar9 + 0x20c);
        if (fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) {
          if ((int)((uint)(fVar32 < -200.0) << 0x1f) < 0) {
            iVar16 = 4;
            iVar9 = 0xc;
          }
          else {
            fVar32 = *(float *)(iVar9 + 0x210);
            iVar9 = 0x10;
            if (fVar32 == 200.0 || fVar32 < 200.0 != NAN(fVar32)) {
              iVar16 = 4;
            }
            else {
              iVar16 = 3;
            }
          }
        }
        else {
          iVar16 = 3;
          iVar9 = 0xc;
        }
      }
    }
    else {
      iVar16 = 3;
      iVar9 = 8;
    }
    piVar26[2] = iVar9;
    piVar26[3] = iVar16;
    *piVar30 = 0x2cb6d704;
    iVar9 = *(int *)(unaff_r10 + 0x164);
    *piVar26 = *(undefined4 *)(unaff_r10 + 0x160);
    piVar26[1] = iVar9;
    FUN_unresolved(0x393a6cff,0x2cb6c994,1,0);
  } while( true );
  unaff_r8 = (undefined2 *)0x201070e2;
  sRam201070e2 = sRam201070e2 + 1;
  if (sRam201070e2 == 3000) goto LAB_0c34add6;
  goto LAB_0c34a60a;
LAB_0c34add6:
  uVar37 = func_0x0c67ddfc(fVar31);
  param_4 = (ushort *)0x201070e4;
code_r0x0c34ade0:
  piVar26[2] = (uint)*param_4;
  *(undefined8 *)unaff_r7 = uVar37;
  uVar37 = func_0x0c67ddfc((int)unaff_d11);
  *(undefined8 *)piVar26 = uVar37;
  goto LAB_0c34adf8;
}


