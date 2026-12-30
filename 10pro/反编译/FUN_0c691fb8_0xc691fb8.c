// FUN_0c691fb8 @ 0xc691fb8  (thumb)

undefined4
FUN_0c691fb8(int *param_1,int *param_2,uint param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  int unaff_r4;
  int unaff_r5;
  short *psVar16;
  short *psVar17;
  int iVar18;
  uint *puVar19;
  int unaff_r9;
  int unaff_r10;
  int iVar20;
  int iVar21;
  int unaff_r11;
  uint uVar22;
  uint uStack00000014;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000002c;
  int in_stack_00000030;
  
  do {
    piVar3 = param_1;
    piVar5 = param_2;
    if ((int)(param_3 + 0x40) >> 7 <= *param_1) goto LAB_0c691ff6;
    do {
      uVar13 = unaff_r10 * ((*param_1 << 7) >> 0xf) +
               ((int)(unaff_r10 * ((uint)(*param_1 << 0x18) >> 0x11)) >> 0xf) +
               unaff_r11 * ((int)param_3 >> 0xf) + (unaff_r11 * (param_3 & 0x7fff) >> 0xf);
      param_1[0x210] = uVar13 & ~((int)uVar13 >> 0x1f);
      piVar3 = param_1;
      piVar5 = param_2;
LAB_0c691ff6:
      unaff_r5 = unaff_r5 + 1;
      param_1 = piVar3 + 1;
      if (unaff_r9 <= unaff_r5) {
        iVar11 = unaff_r4 + 0x44;
        param_6 = unaff_r9 << 2;
        uStack00000014 = unaff_r4 + 0x1530 + unaff_r9 * 4;
        FUN_0c6904aa(iVar11,unaff_r4 + 0x1530,uStack00000014);
        if (*(int *)(unaff_r4 + 0x35d0) == 1) {
          puVar7 = (undefined4 *)(unaff_r4 + 0xcec);
          for (iVar12 = 0; iVar12 < param_5; iVar12 = iVar12 + 1) {
            puVar7[0x381] = puVar7[1];
            puVar7 = puVar7 + 1;
          }
        }
        puVar19 = (uint *)(unaff_r4 + 0xcec);
        psVar16 = (short *)(unaff_r4 + 8000);
        for (iVar12 = 0; iVar12 < param_5; iVar12 = iVar12 + 1) {
          uVar13 = puVar19[1];
          iVar8 = ((int)(puVar19[0x211] + 0x40) >> 7) + 1 + puVar19[0x829] + puVar19[0x2c9];
          if ((int)uVar13 >> 7 < iVar8) {
            sVar2 = FUN_0c69198c(uVar13,iVar8);
          }
          else {
            sVar2 = 0x7fff;
          }
          uVar6 = sVar2 - 0x100;
          if (0x63ff < (short)uVar6) {
            uVar6 = 0x6400;
          }
          psVar16[0xb8] = uVar6;
          uVar13 = puVar19[0x381];
          uVar6 = uVar6 & ~((short)uVar6 >> 0x1f);
          iVar14 = FUN_0c6919c8(uVar13,uVar13 + iVar8);
          sVar2 = (short)((short)(iVar14 * iVar14 >> 0xf) * 0x71ec >> 0xf) + 0xccd;
          iVar14 = (int)(short)uVar6 * (int)sVar2;
          if ((int)uVar13 >> 7 < iVar8) {
            iVar8 = FUN_0c69198c(uVar13,iVar8);
          }
          else {
            iVar8 = 0x7fff;
          }
          iVar8 = ((short)(0x7fff - sVar2) * iVar8 + iVar14 + 0x4000) * 2 >> 0x10;
          if (0x63ff < iVar8) {
            iVar8 = 0x6400;
          }
          *psVar16 = (short)iVar8;
          puVar19 = puVar19 + 1;
          psVar16 = psVar16 + 1;
        }
        *(short *)(unaff_r4 + 0x2c20) =
             (short)(*(short *)(unaff_r4 + 0x2c20) * 0x599a + *(short *)(unaff_r4 + 8000) * 0x2666 +
                     0x4000 >> 0xf);
        iVar12 = unaff_r9 + -1;
        psVar16 = (short *)(unaff_r4 + 8000);
        for (iVar8 = 1; iVar8 < iVar12; iVar8 = iVar8 + 1) {
          psVar16[0x671] =
               (short)(psVar16[2] * 0x99a +
                       *psVar16 * 0x99a + psVar16[0x671] * 0x599a + psVar16[1] * 0x1333 + 0x4000 >>
                      0xf);
          psVar16 = psVar16 + 1;
        }
        iVar8 = (unaff_r9 + 3999) * 2;
        psVar16 = (short *)(unaff_r4 + (unaff_r9 + 3999) * 2);
        for (; iVar12 < param_5; iVar12 = iVar12 + 1) {
          psVar16[0x670] = (short)(psVar16[0x670] * 0x599a + *psVar16 * 0x2666 + 0x4000 >> 0xf);
          psVar16 = psVar16 + 1;
        }
        iVar14 = 0;
        for (iVar12 = unaff_r9; iVar12 < param_5; iVar12 = iVar12 + 1) {
          iVar14 = iVar14 + *(short *)(unaff_r4 + 0x2c20 + iVar12 * 2);
        }
        uVar13 = (uint)(short)(iVar14 / (int)*(short *)(unaff_r4 + 0x40));
        if ((int)uVar13 < 1) {
          uVar13 = 1;
        }
        uVar13 = ((int)((0xfffe00 / (((int)((0x7fff / uVar13) * 0x4ccd) >> 0xf) + 0x200U)) * 0x7312)
                 >> 0xf) + 0xccdU & 0xffff;
        in_stack_00000020 = in_stack_00000020 + param_6;
        param_6 = iVar8 + -0x1f3e;
        iVar12 = (int)*(short *)(unaff_r4 + 0x7e4) * (0x7fff - uVar13 & 0xffff) +
                 uVar13 * (int)*(short *)(unaff_r4 + 0x7e8) + 0x4000;
        iVar14 = unaff_r4 + 0x1140 + param_6;
        sVar1 = (short)*(int *)(unaff_r4 + 0x7e0);
        sVar2 = (short)((uint)(iVar12 * 2) >> 0x10);
        if (iVar12 * 2 >> 0x10 < *(int *)(unaff_r4 + 0x7e0)) {
          iVar12 = FUN_0c691a0c((int)(short)(sVar1 * 0xec));
          iVar12 = iVar12 >> 1;
          if (0x7ffe < iVar12) {
            iVar12 = 0x7fff;
          }
          iVar4 = FUN_0c691a0c((int)(short)((sVar2 - sVar1) * 0x1d8));
          iVar4 = iVar4 >> 1;
          if (0x7ffe < iVar4) {
            iVar4 = 0x7fff;
          }
          for (iVar20 = 0; iVar20 < in_stack_00000024; iVar20 = iVar20 + 1) {
            uVar22 = *(uint *)(in_stack_00000020 + iVar20 * 4);
            iVar18 = *(int *)(uStack00000014 + iVar20 * 4) + 0x40 >> 7;
            iVar18 = FUN_0c6919c8((int)(short)iVar4 * ((int)uVar22 >> 0xf) +
                                  ((int)((int)(short)iVar4 * (uVar22 & 0x7fff)) >> 0xf) + iVar18,
                                  iVar18 + 1 + uVar22);
            iVar18 = FUN_0c69185a(iVar18 << 0xf);
            *(short *)(iVar14 + iVar20 * 2) = (short)((short)iVar12 * iVar18 >> 0xf);
          }
        }
        else {
          iVar12 = FUN_0c691a0c((int)(short)(sVar2 * 0xec));
          iVar12 = iVar12 >> 1;
          if (0x7ffe < iVar12) {
            iVar12 = 0x7fff;
          }
          iVar4 = FUN_0c691a0c((int)(short)((sVar1 - sVar2) * 0x1d8));
          iVar4 = iVar4 >> 1;
          if (0x7ffe < iVar4) {
            iVar4 = 0x7fff;
          }
          for (iVar20 = 0; iVar20 < in_stack_00000024; iVar20 = iVar20 + 1) {
            iVar18 = *(int *)(in_stack_00000020 + iVar20 * 4);
            iVar21 = *(int *)(uStack00000014 + iVar20 * 4) + 0x40;
            uVar22 = iVar21 >> 7;
            iVar18 = FUN_0c6919c8(iVar18 + (int)(short)iVar4 * (iVar21 >> 0x16) +
                                           ((int)((int)(short)iVar4 * (uVar22 & 0x7fff)) >> 0xf),
                                  uVar22 + 1 + iVar18);
            iVar18 = FUN_0c69185a(iVar18 << 0xf);
            *(short *)(iVar14 + iVar20 * 2) = (short)((short)iVar12 * iVar18 >> 0xf);
          }
        }
        psVar16 = (short *)(iVar8 + 0x172 + unaff_r4);
        puVar19 = (uint *)(unaff_r4 + (unaff_r9 + 0x4000033b) * 4);
        puVar9 = (undefined2 *)(iVar8 + -0xf6e + unaff_r4);
        for (iVar12 = unaff_r9; iVar12 < param_5; iVar12 = iVar12 + 1) {
          iVar8 = (short)puVar9[0x7b8] + 0x100;
          iVar21 = (int)(short)iVar8;
          uVar22 = *psVar16 * 8 + 0x800;
          sVar2 = (short)(((iVar8 * 0x10000 >> 0x11) + (short)puVar9[0x7b8] * 0x8000) / iVar21);
          uStack00000014 = (uint)sVar2;
          iVar18 = uStack00000014 * ((int)uVar22 >> 0xf) +
                   ((int)(uStack00000014 * (uVar22 & 0x7fff) + 0x4000) >> 0xf);
          uVar22 = FUN_0c691924(iVar18);
          iVar8 = (int)uVar22 >> 0xf;
          iVar4 = (int)(uStack00000014 * (uVar22 & 0x7fff)) >> 0xf;
          iVar20 = iVar8 * uStack00000014 + iVar4;
          if (0x7fff < iVar20) {
            iVar8 = 0x7fff;
          }
          if (iVar20 < 0x8000) {
            iVar8 = (int)(short)((short)iVar8 * sVar2 + (short)iVar4);
          }
          puVar9[0x700] = (short)iVar8;
          uVar22 = puVar19[1];
          iVar8 = (short)(iVar8 * iVar8 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
          puVar19[0x381] =
               ((int)puVar19[0x381] >> 0xf) * 0x199a +
               ((int)((puVar19[0x381] & 0x7fff) * 0x199a + 0x4000) >> 0xf) +
               iVar8 * ((int)uVar22 >> 0xf) + ((int)(iVar8 * (uVar22 & 0x7fff) + 0x4000) >> 0xf);
          uVar22 = (uint)psVar16[0x5b8];
          if ((int)uVar22 < 1) {
            uVar22 = 1;
          }
          if (0x7ffe < iVar18) {
            iVar18 = 0x7fff;
          }
          uStack00000014 =
               (int)(uVar13 * (((int)((0xfffe00 /
                                      (((int)((0x7fff / uVar22) * 0x4ccd) >> 0xf) + 0x200U)) *
                                     0x6666) >> 0xf) + 0x1979U & 0xffff)) >> 0xf;
          uVar22 = 0x7fff - uStack00000014;
          iVar8 = FUN_0c691a0c((int)(short)-(short)iVar18);
          if (iVar8 < 0x10000) {
            iVar8 = (int)(short)(iVar8 >> 1);
          }
          else {
            iVar8 = 0x7fff;
          }
          iVar8 = iVar8 * iVar21 * 2 >> 0x10;
          if (0x2ff < iVar8) {
            iVar8 = 0x300;
          }
          *puVar9 = (short)(0x7fff00 /
                           (int)(short)((short)(((((int)(uStack00000014 << 0x10) >> 0x11) +
                                                 (uVar22 & 0xffff) * 0x100) / uStack00000014) *
                                                iVar8 + 0x80 >> 8) + 0x100));
          psVar16 = psVar16 + 1;
          puVar19 = puVar19 + 1;
          puVar9 = puVar9 + 1;
        }
        psVar16 = (short *)(unaff_r4 + 0xfd0);
        __brightness_keepscreenon(iVar11,(int)psVar16 + param_6,psVar16);
        __brightness_keepscreenon(iVar11,unaff_r4 + 0x1dd0 + param_6);
        __brightness_keepscreenon(iVar11,iVar14,unaff_r4 + 0x1140);
        iVar11 = 0;
        param_8 = (uint *)(unaff_r4 + 0xcec);
        while (iVar11 < unaff_r9) {
          iVar11 = iVar11 + 1;
          iVar12 = psVar16[0x7b8] + 0x100;
          sVar2 = (short)(((iVar12 * 0x10000 >> 0x11) + psVar16[0x7b8] * 0x8000) /
                         (int)(short)iVar12);
          iVar14 = (int)sVar2;
          uVar13 = psVar16[0x870] * 8 + 0x800;
          uVar13 = FUN_0c691924(iVar14 * ((int)uVar13 >> 0xf) +
                                ((int)(iVar14 * (uVar13 & 0x7fff) + 0x4000) >> 0xf));
          iVar8 = (int)uVar13 >> 0xf;
          iVar12 = (int)(iVar14 * (uVar13 & 0x7fff)) >> 0xf;
          iVar14 = iVar8 * iVar14 + iVar12;
          if (0x7fff < iVar14) {
            iVar8 = 0x7fff;
          }
          if (iVar14 < 0x8000) {
            iVar8 = (int)(short)((short)iVar8 * sVar2 + (short)iVar12);
          }
          param_6 = (int)*psVar16;
          if ((int)psVar16[0x700] < (short)iVar8 * 0x2aa0 >> 0xf) {
            iVar8 = (int)(short)(psVar16[0x700] * 3);
          }
          psVar16[0x700] = (short)iVar8;
          uVar13 = param_8[1];
          iVar12 = (short)(iVar8 * iVar8 >> 0xf) * 0x6666 + 0x4000 >> 0xf;
          param_8[0x381] =
               ((int)param_8[0x381] >> 0xf) * 0x199a +
               ((param_8[0x381] & 0x7fff) * 0x199a + 0x4000 >> 0xf) +
               iVar12 * ((int)uVar13 >> 0xf) + ((int)(iVar12 * (uVar13 & 0x7fff) + 0x4000) >> 0xf);
          sVar2 = psVar16[0xb8];
          if (iVar8 < sVar2) {
            psVar16[0x700] = sVar2;
          }
          iVar12 = FUN_0c69185a((int)psVar16[0x700] << 0xf);
          sVar2 = FUN_0c69185a((int)sVar2 << 0xf);
          sVar2 = (short)(param_6 * iVar12 + 0x4000 >> 0xf) +
                  (short)((int)(short)(0x7fff - (short)param_6) * (int)sVar2 + 0x4000 >> 0xf);
          *psVar16 = (short)((int)sVar2 * (int)sVar2 >> 0xf);
          psVar16 = psVar16 + 1;
          param_8 = param_8 + 1;
        }
        psVar16 = (short *)(unaff_r4 + 0xa70);
        psVar17 = (short *)(unaff_r4 + 0xfd2);
        for (iVar11 = 1; iVar11 < unaff_r9; iVar11 = iVar11 + 1) {
          sVar2 = *psVar17;
          *psVar16 = (short)((int)sVar2 * (int)*psVar16 + 0x4000 >> 0xf);
          psVar16[1] = (short)((int)sVar2 * (int)psVar16[1] + 0x4000 >> 0xf);
          psVar16 = psVar16 + 2;
          psVar17 = psVar17 + 1;
        }
        psVar17 = (short *)(unaff_r4 + 0x7ee);
        *(short *)(unaff_r4 + 0xa6e) =
             (short)((int)*(short *)(unaff_r4 + 0xfd0) * (int)*(short *)(unaff_r4 + 0xa6e) + 0x4000
                    >> 0xf);
        iVar11 = unaff_r4 + param_9 * 2;
        *(short *)(iVar11 + 0xa6c) =
             (short)((int)*(short *)(unaff_r4 + (unaff_r9 + 0x7e7) * 2) *
                     (int)*(short *)(iVar11 + 0xa6c) + 0x4000 >> 0xf);
        FUN_0c6905e8(unaff_r4 + 0x35e0,unaff_r4 + 0xa6e,psVar17);
        psVar16 = psVar17;
        for (iVar11 = 0; iVar11 < param_9; iVar11 = iVar11 + 1) {
          *psVar16 = (short)((int)*psVar16 + ((1 << (*(uint *)(unaff_r4 + 0x35dc) & 0xff)) >> 1) >>
                            (*(uint *)(unaff_r4 + 0x35dc) & 0xff));
          psVar16 = psVar16 + 1;
        }
        psVar16 = psVar17;
        for (iVar11 = 0; iVar11 < param_9; iVar11 = iVar11 + 1) {
          *psVar16 = (short)((int)psVar16[0x561] * (int)*psVar16 >> 0xf);
          psVar16 = psVar16 + 1;
        }
        psVar16 = (short *)(unaff_r4 + 0x3490);
        for (iVar11 = 0; iVar11 < param_7; iVar11 = iVar11 + 1) {
          iVar12 = (int)*psVar16 + (int)*psVar17;
          uVar10 = 0x8000;
          if (-0x8000 < iVar12) {
            if (iVar12 < 0x7fff) {
              uVar10 = (short)iVar12;
            }
            else {
              uVar10 = 0x7fff;
            }
          }
          *(undefined2 *)(in_stack_0000002c + iVar11 * 2) = uVar10;
          psVar17 = psVar17 + 1;
          psVar16 = psVar16 + 1;
        }
        puVar9 = (undefined2 *)(in_stack_0000002c + param_7 * 2);
        puVar15 = (undefined2 *)(unaff_r4 + (param_7 + 0x3f7) * 2);
        for (iVar11 = 0; iVar11 < in_stack_00000030; iVar11 = iVar11 + 1) {
          *puVar9 = *puVar15;
          puVar9 = puVar9 + 1;
          puVar15 = puVar15 + 1;
        }
        psVar16 = (short *)(unaff_r4 + 0x3490);
        for (iVar11 = 0; iVar11 < param_7; iVar11 = iVar11 + 1) {
          *psVar16 = *(short *)(unaff_r4 + (*(int *)(unaff_r4 + 0x34) + iVar11) * 2 + 0x7ee);
          psVar16 = psVar16 + 1;
        }
        return 0;
      }
      param_2 = piVar5 + 1;
      param_3 = piVar3[0x211];
    } while (*piVar5 == 0);
  } while( true );
}


