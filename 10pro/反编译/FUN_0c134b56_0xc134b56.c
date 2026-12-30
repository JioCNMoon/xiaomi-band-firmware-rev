// FUN_0c134b56 @ 0xc134b56  (thumb)

/* WARNING: Instruction at (ram,0x0c1f516a) overlaps instruction at (ram,0x0c1f5168)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

byte *******
FUN_0c134b56(byte *******param_1,byte *param_2,byte *******param_3,byte *******param_4,int param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  byte *******pppppppbVar4;
  int iVar5;
  byte ******ppppppbVar6;
  byte *******extraout_r1;
  byte *******extraout_r1_00;
  int iVar7;
  byte *****pppppbVar8;
  byte *******pppppppbVar9;
  byte *******extraout_r1_01;
  byte *******extraout_r1_02;
  byte *******pppppppbVar10;
  undefined4 uVar11;
  byte *******pppppppbVar12;
  undefined4 uVar13;
  byte *******pppppppbVar14;
  uint uVar15;
  byte *******pppppppbVar16;
  byte *******pppppppbVar17;
  byte *******pppppppbVar18;
  byte *******pppppppbVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  byte *******unaff_r9;
  byte *******unaff_r10;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  undefined8 *puVar25;
  undefined4 in_lr;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined4 in_cr3;
  undefined4 in_cr7;
  ulonglong in_d7;
  ulonglong extraout_d7;
  ulonglong extraout_d7_00;
  ulonglong extraout_d7_01;
  undefined8 uVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  ulonglong uStack_50;
  byte *******pppppppbStack_4c;
  undefined8 uStack_48;
  byte *******pppppppbStack_40;
  byte *******pppppppbStack_3c;
  byte *******pppppppbStack_38;
  uint uStack_34;
  
  uVar34 = CONCAT44(unaff_r9,param_4);
  uVar31 = CONCAT44(param_2,param_1);
  puVar23 = (undefined1 *)&stack0xffffffb0;
  puVar22 = (undefined1 *)&stack0xffffffb0;
  puVar25 = &stack0xffffffb0;
  puVar24 = (undefined4 *)&stack0xffffffb0;
  puVar21 = (undefined4 *)&stack0xffffffb0;
  puVar20 = (undefined4 *)&stack0xffffffb0;
  uStack_48 = CONCAT44(param_4,(byte ******)uStack_48);
  pppppppbStack_40 = param_4;
  if (((param_1 == (byte *******)0x0) || (param_2 == (byte *)0x0)) || (param_3 == (byte *******)0x0)
     ) {
LAB_0c134c0e:
    param_1 = (byte *******)0x0;
  }
  else {
    uVar15 = (uint)*param_2;
    if (uVar15 != 0) {
      do {
        pppppppbVar9 = (byte *******)((ulonglong)uVar31 >> 0x20);
        pppppppbVar4 = (byte *******)uVar31;
        uVar31 = CONCAT44(pppppppbStack_3c,pppppppbStack_40);
        if (uVar15 == 0x25) {
          uVar15 = (uint)param_2[1];
          bVar27 = uVar15 == 0x2b;
          if (bVar27) {
            uVar15 = (uint)param_2[2];
          }
          else {
            pppppppbVar4 = (byte *******)(param_2 + 1);
          }
          if (bVar27) {
            pppppppbVar4 = (byte *******)(param_2 + 2);
          }
          uVar33 = CONCAT44(pppppppbVar9,pppppppbVar4);
          if (uVar15 - 0x30 < 10) {
            pppppppbVar19 = (byte *******)&pppppppbStack_3c;
            in_lr = 0xc134da5;
            pppppppbVar4 = (byte *******)FUN_0c12c2f0(pppppppbVar4,pppppppbVar19,10);
            uVar31 = CONCAT44(pppppppbStack_3c,pppppppbStack_40);
            uVar32 = CONCAT44(pppppppbVar4,pppppppbVar19);
            pppppppbVar14 = (byte *******)((int)pppppppbStack_3c + 1);
            uVar35 = CONCAT44(param_1,pppppppbVar14);
            pppppppbVar12 = (byte *******)(*(byte *)pppppppbStack_3c - 0x25);
            bVar28 = (byte *******)0x54 < pppppppbVar12;
            bVar29 = SBORROW4((int)pppppppbVar12,0x55);
            bVar26 = (int)(*(byte *)pppppppbStack_3c - 0x7a) < 0;
            bVar27 = pppppppbVar12 == (byte *******)0x55;
            pppppppbVar10 = (byte *******)0xc134dbc;
            pppppppbVar9 = pppppppbVar4;
            pppppppbVar18 = pppppppbVar19;
            pppppppbVar17 = pppppppbVar19;
            pppppppbVar16 = pppppppbVar19;
            puVar20 = (undefined4 *)&stack0xffffffb0;
            ppppppbVar6 = (byte ******)&stack0xffffffb0;
            puVar24 = (undefined4 *)&stack0xffffffb0;
            in_d7 = extraout_d7_01;
            uVar33 = uVar32;
            uVar1 = CONCAT44(pppppppbVar4,0xc134dbc);
            uVar2 = uVar34;
            switch(pppppppbVar12) {
            case (byte *******)0x0:
              goto FUN_0c1f5074;
            case (byte *******)0x1:
            case (byte *******)0x2:
            case (byte *******)0x3:
            case (byte *******)0x4:
            case (byte *******)0x5:
            case (byte *******)0x6:
            case (byte *******)0x7:
            case (byte *******)0x8:
            case (byte *******)0x9:
            case (byte *******)0xa:
            case (byte *******)0xb:
            case (byte *******)0xc:
            case (byte *******)0xd:
            case (byte *******)0xe:
            case (byte *******)0xf:
            case (byte *******)0x10:
            case (byte *******)0x11:
            case (byte *******)0x12:
            case (byte *******)0x13:
            case (byte *******)0x14:
            case (byte *******)0x15:
            case (byte *******)0x16:
            case (byte *******)0x17:
            case (byte *******)0x18:
            case (byte *******)0x19:
            case (byte *******)0x1a:
            case (byte *******)0x1b:
            case (byte *******)0x20:
            case (byte *******)0x25:
            case (byte *******)0x26:
            case (byte *******)0x27:
            case (byte *******)0x29:
            case (byte *******)0x2a:
            case (byte *******)0x2b:
            case (byte *******)0x2c:
            case (byte *******)0x36:
            case (byte *******)0x37:
            case (byte *******)0x38:
            case (byte *******)0x39:
            case (byte *******)0x3a:
            case (byte *******)0x3b:
            case (byte *******)0x41:
            case (byte *******)0x44:
            case (byte *******)0x46:
            case (byte *******)0x47:
            case (byte *******)0x4a:
            case (byte *******)0x4c:
            case (byte *******)0x51:
              goto FUN_0c1f4c0e;
            case (byte *******)0x1c:
            case (byte *******)0x3c:
              goto FUN_0c1f4fa2;
            case (byte *******)0x1d:
            case (byte *******)0x3d:
            case (byte *******)0x43:
              goto FUN_0c1f4bd2;
            case (byte *******)0x1e:
              goto FUN_0c1f534e;
            case (byte *******)0x1f:
              goto FUN_0c1f5080;
            case (byte *******)0x21:
              goto FUN_0c1f5258;
            case (byte *******)0x22:
              goto FUN_0c1f5328;
            case (byte *******)0x23:
              goto FUN_0c1f5002;
            case (byte *******)0x24:
              goto FUN_0c1f4ff2;
            case (byte *******)0x28:
              goto FUN_0c1f4fe2;
            case (byte *******)0x2d:
              goto FUN_0c1f4fce;
            case (byte *******)0x2e:
              goto FUN_0c1f50a8;
            case (byte *******)0x2f:
              goto FUN_0c1f5094;
            case (byte *******)0x30:
            case (byte *******)0x32:
              goto FUN_0c1f4f14;
            case (byte *******)0x31:
              goto FUN_0c1f511c;
            case (byte *******)0x33:
              goto FUN_0c1f5118;
            case (byte *******)0x34:
              goto FUN_0c1f5336;
            case (byte *******)0x35:
              goto FUN_0c1f50f0;
            case (byte *******)0x3e:
              goto FUN_0c1f50d6;
            case (byte *******)0x3f:
            case (byte *******)0x40:
              goto FUN_0c1f4f88;
            case (byte *******)0x42:
              goto FUN_0c1f5234;
            case (byte *******)0x45:
              goto FUN_0c1f50c6;
            case (byte *******)0x48:
              goto FUN_0c1f50b6;
            case (byte *******)0x49:
            case (byte *******)0x4f:
              goto FUN_0c1f4fb4;
            case (byte *******)0x4b:
              goto FUN_0c1f512c;
            case (byte *******)0x4d:
              goto FUN_0c1f5188;
            case (byte *******)0x4e:
              goto FUN_0c1f516a;
            case (byte *******)0x50:
              goto FUN_0c1f5224;
            case (byte *******)0x52:
              goto FUN_0c1f5214;
            case (byte *******)0x53:
              goto FUN_0c1f5210;
            case (byte *******)0x54:
              goto FUN_0c1f518c;
            case (byte *******)0x55:
              goto FUN_0c1f5012;
            }
          }
          else {
            pppppppbVar12 = (byte *******)(uVar15 - 0x25);
            pppppppbVar14 = (byte *******)((int)pppppppbVar4 + 1);
            uVar35 = CONCAT44(param_1,pppppppbVar14);
            bVar28 = (byte *******)0x54 < pppppppbVar12;
            bVar29 = SBORROW4((int)pppppppbVar12,0x55);
            bVar26 = (int)(uVar15 - 0x7a) < 0;
            bVar27 = pppppppbVar12 == (byte *******)0x55;
            pppppppbVar10 = (byte *******)0xc134c40;
            pppppppbVar19 = (byte *******)0x25;
            uVar32 = CONCAT44(pppppppbVar9,0x25);
            pppppppbVar18 = (byte *******)0x25;
            pppppppbVar17 = (byte *******)0x25;
            pppppppbVar16 = (byte *******)0x25;
            ppppppbVar6 = (byte ******)&stack0xffffffb0;
            puVar22 = (undefined1 *)&stack0xffffffb0;
            uVar1 = CONCAT44(pppppppbVar9,0xc134c40);
            uVar2 = CONCAT44(unaff_r9,param_4);
            switch(pppppppbVar12) {
            case (byte *******)0x0:
              goto FUN_0c1f5074;
            case (byte *******)0x1d:
            case (byte *******)0x3d:
            case (byte *******)0x43:
FUN_0c1f4bd2:
              *(short *)pppppppbVar10 = (short)pppppppbVar4;
              if (*(byte *)(param_3 + 0x22) != 0) goto code_r0x0c1f4bde;
              pppppppbVar12 = (byte *******)0x1;
              unaff_r9 = (byte *******)0x0;
              pppppppbVar4 = param_1;
            case (byte *******)0x1:
            case (byte *******)0x2:
            case (byte *******)0x3:
            case (byte *******)0x4:
            case (byte *******)0x5:
            case (byte *******)0x6:
            case (byte *******)0x7:
            case (byte *******)0x8:
            case (byte *******)0x9:
            case (byte *******)0xa:
            case (byte *******)0xb:
            case (byte *******)0xc:
            case (byte *******)0xd:
            case (byte *******)0xe:
            case (byte *******)0xf:
            case (byte *******)0x10:
            case (byte *******)0x11:
            case (byte *******)0x12:
            case (byte *******)0x13:
            case (byte *******)0x14:
            case (byte *******)0x15:
            case (byte *******)0x16:
            case (byte *******)0x17:
            case (byte *******)0x18:
            case (byte *******)0x19:
            case (byte *******)0x1a:
            case (byte *******)0x1b:
            case (byte *******)0x20:
            case (byte *******)0x25:
            case (byte *******)0x26:
            case (byte *******)0x27:
            case (byte *******)0x29:
            case (byte *******)0x2a:
            case (byte *******)0x2b:
            case (byte *******)0x2c:
            case (byte *******)0x36:
            case (byte *******)0x37:
            case (byte *******)0x38:
            case (byte *******)0x39:
            case (byte *******)0x3a:
            case (byte *******)0x3b:
            case (byte *******)0x41:
            case (byte *******)0x44:
            case (byte *******)0x46:
            case (byte *******)0x47:
            case (byte *******)0x4a:
            case (byte *******)0x4c:
            case (byte *******)0x51:
FUN_0c1f4c0e:
              *(byte *)(param_3 + 0x22) = (byte)pppppppbVar12;
              FUN_0c1cfd50(pppppppbVar4,0x2cb4f760);
              *(byte *)(param_3 + 0x22) = (byte)unaff_r9;
              pppppppbVar9 = extraout_r1;
              if (param_3[0x37] != (byte ******)0x0) {
                (*(code *)param_3[0x37])(param_1);
                pppppppbVar9 = extraout_r1_00;
              }
code_r0x0c1f4bde:
              if (((byte *******)0xfffffff4 < pppppppbVar14) &&
                 (ppppppbVar6 = *pppppppbVar19,
                 *pppppppbVar19 = (byte ******)((int)ppppppbVar6 + -1), (int)ppppppbVar6 + -1 < 1))
              {
                FUN_0c1b81e0(param_1[4],pppppppbVar9,pppppppbVar19,pppppppbVar14);
              }
              return (byte *******)0x0;
            case (byte *******)0x1e:
              goto FUN_0c1f5240;
            case (byte *******)0x1f:
              goto FUN_0c1f5080;
            case (byte *******)0x21:
              goto code_r0x0c1f524e;
            case (byte *******)0x22:
              coprocessor_moveto(9,7,6,in_lr,in_cr3,in_cr7);
              goto code_r0x0c1f52b4;
            case (byte *******)0x23:
FUN_0c1f5002:
              param_1 = (byte *******)((uint)pppppppbVar9 >> 0x1c);
              goto code_r0x0c1f5000;
            case (byte *******)0x24:
              goto FUN_0c1f4ff2;
            case (byte *******)0x28:
              goto FUN_0c1f4fe2;
            case (byte *******)0x2d:
              goto FUN_0c1f4fce;
            case (byte *******)0x2e:
              goto FUN_0c1f50a8;
            case (byte *******)0x2f:
              goto FUN_0c1f5094;
            case (byte *******)0x30:
            case (byte *******)0x32:
FUN_0c1f4f14:
              uStack_48 = CONCAT44(pppppppbVar9,pppppppbVar4);
              if (bVar27) {
                return pppppppbVar4;
              }
              if (pppppppbVar16 != (byte *******)0xffffffff) goto FUN_0c1f50f0;
              if (((pppppppbVar9 != (byte *******)0xffffffff) ||
                  (*(short *)((int)pppppppbVar4 + 6) != 0x2a)) ||
                 (pppppppbVar4[8] == (byte ******)0x0)) goto code_r0x0c1f4f8a;
              uStack_48 = CONCAT44(0xffffffff,pppppppbVar4);
              pppppppbStack_40 = pppppppbVar14;
              uVar33 = FUN_0c1c7794(param_1,0x3e,pppppppbVar4,0xffffffff);
              iVar7 = (int)(uVar33 >> 0x20);
              pppppppbVar9 = (byte *******)uVar33;
              if (iVar7 == 6) {
                goto joined_r0x0c1f5206;
              }
              iVar5 = FUN_0c1b9850(param_1,iVar7,pppppppbVar9,iVar7);
              uVar34 = uStack_48;
              if ((0xfffffff4ffffffff < uVar33) &&
                 (ppppppbVar6 = *pppppppbVar9, *pppppppbVar9 = (byte ******)((int)ppppppbVar6 + -1),
                 (int)ppppppbVar6 + -1 < 1)) {
                FUN_0c1b81e0(param_1[4],iVar7,pppppppbVar9,iVar7);
                uVar34 = uStack_48;
              }
              uStack_48 = uVar34;
              if (iVar5 == 0) goto code_r0x0c1f4f8a;
              uStack_48._0_4_ = (byte ******)uVar34;
              uStack_48._4_4_ = (byte *******)(uVar34 >> 0x20);
              pppppppbVar14 = uStack_48._4_4_;
              unaff_r10 = uStack_48._4_4_;
              uVar32 = uVar34;
              if (0xfffffff4ffffffff < uVar34) {
                *(byte ******)uStack_48 = (byte *****)((int)*(byte ******)uStack_48 + 1);
                pppppppbVar9 = uStack_48._4_4_;
                uVar33 = uVar34;
                goto code_r0x0c1f5016;
              }
              goto code_r0x0c1f5028;
            case (byte *******)0x31:
              goto FUN_0c1f511c;
            case (byte *******)0x33:
              goto FUN_0c1f5118;
            case (byte *******)0x34:
              iVar7 = 0x25;
              goto code_r0x0c1f530e;
            case (byte *******)0x35:
FUN_0c1f50f0:
              uVar34 = ActResBP(param_1,0x2cb3bc8c);
              unaff_r10 = (byte *******)(uVar34 >> 0x20);
              uVar33 = CONCAT44(unaff_r10,(byte ******)uStack_48);
              pppppppbVar9 = uStack_48._4_4_;
              goto code_r0x0c1f5016;
            case (byte *******)0x3e:
              goto FUN_0c1f50d6;
            case (byte *******)0x3f:
            case (byte *******)0x40:
FUN_0c1f4f88:
code_r0x0c1f4f8a:
              uVar32 = FUN_0c1f4c34(param_1,&pppppppbStack_40);
              pppppppbVar14 = (byte *******)(uVar32 >> 0x20);
              pppppppbVar9 = (byte *******)uVar32;
              unaff_r9 = pppppppbVar14;
              unaff_r10 = pppppppbVar14;
              if (pppppppbVar14 == (byte *******)0x6) {
joined_r0x0c1f5206:
                if (uStack_48._4_4_ < 0xfffffff5) {
                  return pppppppbVar9;
                }
                pppppbVar8 = *(byte ******)uStack_48;
                *(byte ******)uStack_48 = (byte *****)((int)pppppbVar8 + -1);
                if (0 < (int)pppppbVar8 + -1) {
                  return pppppppbVar9;
                }
                FUN_0c1b81e0(param_1[4]);
                return pppppppbVar9;
              }
            case (byte *******)0x1c:
            case (byte *******)0x3c:
FUN_0c1f4fa2:
              pppppppbStack_38 = (byte *******)0x2;
              in_d7 = 0x300000000;
              pppppppbStack_40 = (byte *******)0x1;
              pppppppbVar12 = (byte *******)&uStack_48;
              pppppppbVar10 = (byte *******)0x1;
              param_4 = pppppppbStack_3c;
code_r0x0c1f4fb6:
              pppppppbVar19 = (byte *******)uVar32;
              uStack_48 = in_d7;
              pppppppbStack_3c = pppppppbVar12;
              uVar33 = FUN_0c1bf0a8(param_1,(int)(uVar32 >> 0x20),pppppppbVar10,param_4);
              bVar28 = (byte *******)0xfffffff3 < param_4;
              bVar27 = param_4 == (byte *******)0xfffffff4;
              uStack_50 = in_d7;
FUN_0c1f4fce:
              pppppppbVar12 = param_4;
              param_3 = (byte *******)(uVar33 >> 0x20);
              pppppppbVar9 = (byte *******)uVar33;
              if (bVar28 && !bVar27) {
                pppppppbVar10 = pppppppbStack_4c;
                ppppppbVar6 = *pppppppbStack_4c;
                *pppppppbStack_4c = (byte ******)((int)ppppppbVar6 + -1);
                if ((int)ppppppbVar6 + -1 < 1) {
                  uStack_50 = uVar33 << 0x20;
                  pppppppbVar4 = (byte *******)param_1[4];
FUN_0c1f5118:
                  FUN_0c1b81e0(pppppppbVar4,pppppppbVar9,pppppppbVar10,pppppppbVar12);
FUN_0c1f511c:
                  pppppppbVar9 = pppppppbStack_4c;
                }
              }
FUN_0c1f4fe2:
              if (0xfffffff4 < uStack_34) {
                pppppppbVar4 = (byte *******)((int)*pppppppbStack_38 + -1);
                bVar26 = (int)pppppppbVar4 < 0;
                bVar27 = pppppppbVar4 == (byte *******)0x0;
                bVar29 = false;
                pppppppbVar10 = pppppppbStack_38;
FUN_0c1f4ff2:
                *pppppppbVar10 = (byte ******)pppppppbVar4;
                if (bVar27 || bVar26 != bVar29) {
                  FUN_0c1b81e0(param_1[4]);
                }
              }
              if (param_3 == (byte *******)0x6) {
                if (((byte *******)0xfffffff4 < pppppppbVar14) &&
                   (ppppppbVar6 = *pppppppbVar19,
                   *pppppppbVar19 = (byte ******)((int)ppppppbVar6 + -1), (int)ppppppbVar6 + -1 < 1)
                   ) {
                  FUN_0c1b81e0(param_1[4],pppppppbVar9,pppppppbVar19,pppppppbVar14);
                }
                uVar33 = CONCAT44(6,(byte ******)uStack_48);
                uVar34 = CONCAT44(6,pppppppbVar9);
                pppppppbVar9 = uStack_48._4_4_;
                unaff_r10 = (byte *******)0x6;
              }
              else {
code_r0x0c1f5000:
                if (((byte *******)0xfffffff4 < param_3) &&
                   (ppppppbVar6 = *pppppppbVar9,
                   *pppppppbVar9 = (byte ******)((int)ppppppbVar6 + -1), (int)ppppppbVar6 + -1 < 1))
                {
FUN_0c1f512c:
                  FUN_0c1b81e0(param_1[4],pppppppbVar9,pppppppbVar9,param_3);
                }
FUN_0c1f5012:
                uVar34 = CONCAT44(unaff_r9,pppppppbVar19);
                uVar33 = CONCAT44(pppppppbVar14,(byte ******)uStack_48);
                pppppppbVar9 = uStack_48._4_4_;
              }
code_r0x0c1f5016:
              pppppppbVar14 = (byte *******)(uVar33 >> 0x20);
              uVar32 = uStack_48;
              if (((byte *******)0xfffffff4 < pppppppbVar9) &&
                 (iVar7 = *(int *)uVar33 + -1, *(int *)uVar33 = iVar7, iVar7 < 1)) {
                FUN_0c1b81e0(param_1[4]);
                uVar32 = uStack_48;
              }
code_r0x0c1f5028:
              uStack_48 = uVar32;
              pppppppbVar19 = (byte *******)uVar34;
              pppppppbVar4 = pppppppbVar19;
              if ((int)(uVar34 >> 0x20) != 6) {
                if (param_5 == 0) {
                  uVar31 = FUN_0c1e9e3c(param_1,&UNK_0c273649,0);
                }
                else {
                  uVar31 = FUN_0c1e9e3c(param_1,&UNK_0c278871,0);
                }
                pppppppbStack_3c = (byte *******)((ulonglong)uVar31 >> 0x20);
                pppppppbStack_40 = (byte *******)uVar31;
                if (pppppppbStack_3c == (byte *******)0x6) {
                  pppppppbVar4 = (byte *******)uVar31;
                  if ((byte *******)0xfffffff4 < unaff_r10) {
                    pppppppbVar12 = (byte *******)*pppppppbVar19;
                    pppppppbVar9 = (byte *******)0x6;
FUN_0c1f5188:
                    pppppppbVar12 = (byte *******)((int)pppppppbVar12 + -1);
                    bVar26 = (int)pppppppbVar12 < 0;
                    bVar27 = pppppppbVar12 == (byte *******)0x0;
                    bVar29 = false;
FUN_0c1f518c:
                    pppppppbVar10 = pppppppbVar19;
                    pppppppbStack_3c = (byte *******)((ulonglong)uVar31 >> 0x20);
                    pppppppbStack_40 = (byte *******)uVar31;
                    *pppppppbVar10 = (byte ******)pppppppbVar12;
                    pppppppbVar4 = pppppppbStack_40;
                    if (bVar27 || bVar26 != bVar29) {
FUN_0c1f5210:
                      pppppppbVar12 = pppppppbVar14;
                      pppppppbVar4 = (byte *******)param_1[4];
FUN_0c1f5214:
                      FUN_0c1b81e0(pppppppbVar4,pppppppbVar9,pppppppbVar10,pppppppbVar12);
                      pppppppbVar4 = pppppppbStack_40;
                    }
                  }
                }
                else {
                  uStack_48 = CONCAT44(pppppppbVar14,pppppppbVar19);
                  pppppppbStack_40 = (byte *******)0x0;
                  uVar33 = FUN_0c1c7794(param_1,0x81,pppppppbVar19,pppppppbVar14);
                  uVar2 = uVar33;
                  if ((int)(uVar33 >> 0x20) == 6) {
                    uVar31 = CONCAT44(6,(int)uVar33);
                  }
                  else {
FUN_0c1f5074:
                    pppppppbStack_38 = (byte *******)0x2;
                    in_d7 = 0x300000000;
                    pppppppbStack_40 = (byte *******)0x1;
                    uVar34 = uVar2;
FUN_0c1f5080:
                    pppppppbVar4 = param_1;
                    pppppppbVar12 = (byte *******)(uVar33 >> 0x20);
                    pppppppbStack_3c = (byte *******)&pppppppbStack_40;
                    param_1 = pppppppbVar4;
                    uStack_48 = in_d7;
                    uVar1 = uVar33;
FUN_0c1f5094:
                    uVar31 = FUN_0c1bf0a8(pppppppbVar4,(int)(uVar1 >> 0x20),(int)uVar1,pppppppbVar12
                                         );
                    pppppppbVar9 = (byte *******)((ulonglong)uVar31 >> 0x20);
                    param_3 = (byte *******)uVar31;
                    if (0xfffffff4ffffffff < uVar34) {
                      pppppppbVar12 = (byte *******)(*(int *)uVar34 + -1);
                      bVar26 = (int)pppppppbVar12 < 0;
                      bVar27 = pppppppbVar12 == (byte *******)0x0;
                      bVar29 = false;
FUN_0c1f50a8:
                      *(undefined4 *)uVar34 = pppppppbVar12;
                      uVar31 = CONCAT44(pppppppbVar9,param_3);
                      if (bVar27 || bVar26 != bVar29) {
                        FUN_0c1b81e0(param_1[4],pppppppbVar9,(undefined4 *)uVar34,
                                     (int)(uVar34 >> 0x20));
                        uVar31 = CONCAT44(pppppppbVar9,param_3);
                      }
                    }
                  }
                  pppppppbVar9 = (byte *******)((ulonglong)uVar31 >> 0x20);
                  param_3 = (byte *******)uVar31;
                  if ((byte *******)0xfffffff4 < unaff_r10) {
                    pppppppbVar12 = (byte *******)*pppppppbVar19;
FUN_0c1f50b6:
                    *pppppppbVar19 = (byte ******)((int)pppppppbVar12 + -1);
                    if ((int)pppppppbVar12 + -1 < 1) {
                      FUN_0c1b81e0(param_1[4],pppppppbVar9,pppppppbVar19,pppppppbVar14);
                    }
                  }
                  bVar28 = (byte *******)0xfffffff3 < pppppppbStack_3c;
                  bVar27 = pppppppbStack_3c == (byte *******)0xfffffff4;
                  pppppppbVar10 = pppppppbStack_40;
FUN_0c1f50c6:
                  pppppppbVar4 = param_3;
                  if ((bVar28 && !bVar27) &&
                     (ppppppbVar6 = *pppppppbVar10,
                     *pppppppbVar10 = (byte ******)((int)ppppppbVar6 + -1),
                     (int)ppppppbVar6 + -1 < 1)) {
                    FUN_0c1b81e0(param_1[4]);
                  }
                }
              }
FUN_0c1f50d6:
              return pppppppbVar4;
            case (byte *******)0x45:
              goto FUN_0c1f50c6;
            case (byte *******)0x48:
              goto FUN_0c1f50b6;
            case (byte *******)0x49:
            case (byte *******)0x4f:
FUN_0c1f4fb4:
              uVar32 = CONCAT44(pppppppbVar9,pppppppbVar19);
              goto code_r0x0c1f4fb6;
            case (byte *******)0x4b:
              goto FUN_0c1f512c;
            case (byte *******)0x4d:
              goto FUN_0c1f5188;
            case (byte *******)0x4e:
FUN_0c1f516a:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case (byte *******)0x50:
FUN_0c1f5224:
              pppppppbVar18 = (byte *******)((int)pppppppbVar17 + 0x49);
              puVar22 = (undefined1 *)((int)&uStack_48 + 4);
              pppppppbVar10 = (byte *******)uStack_50;
              pppppppbVar12 = pppppppbStack_4c;
              ppppppbVar6 = (byte ******)uStack_48;
            case (byte *******)0x42:
FUN_0c1f5234:
              *(undefined4 *)(puVar22 + -4) = in_lr;
              *(byte ********)(puVar22 + -8) = param_4;
              *(byte ********)(puVar22 + -0xc) = unaff_r10;
              *(byte ********)(puVar22 + -0x10) = unaff_r9;
              *(byte ********)(puVar22 + -0x14) = param_3;
              *(byte *******)(puVar22 + -0x18) = ppppppbVar6;
              *(byte ********)(puVar22 + -0x1c) = pppppppbVar18;
              *(byte ********)(puVar22 + -0x20) = pppppppbVar14;
              *(byte ********)(puVar22 + -0x24) = param_1;
              puVar23 = puVar22 + -0x58;
              bVar27 = pppppppbVar12 == (byte *******)0xffffffff;
FUN_0c1f5240:
              puVar20 = (undefined4 *)(puVar23 + 0x20);
              unaff_r9 = *(byte ********)(puVar23 + 0x5c);
              pppppppbVar19 = *(byte ********)(puVar23 + 0x60);
              if (!bVar27) {
                pppppppbVar4 = (byte *******)ActResBP(pppppppbVar4,0x2cb3bc8c);
FUN_0c1f534e:
                return pppppppbVar4;
              }
              param_3 = pppppppbVar4;
              unaff_r10 = pppppppbVar10;
              puVar24 = (undefined4 *)puVar23;
              if (pppppppbVar19 == (byte *******)0x0) {
code_r0x0c1f524e:
                pppppppbVar10 = (byte *******)*unaff_r9;
                param_4 = (byte *******)unaff_r9[1];
                if (param_4 == (byte *******)0xffffffff) {
FUN_0c1f5258:
                  if ((*(short *)((int)pppppppbVar10 + 6) == 0x2a) &&
                     (pppppppbVar10[8] != (byte ******)0x0)) {
                    puVar24[2] = pppppppbVar10;
                    puVar24[3] = param_4;
                    puVar24[4] = pppppppbVar19;
                    *puVar24 = 0x3e;
                    uVar34 = FUN_0c1c7794();
                    iVar7 = (int)(uVar34 >> 0x20);
                    pppppppbVar9 = (byte *******)uVar34;
                    if (iVar7 == 6) {
                      return pppppppbVar9;
                    }
                    *puVar24 = unaff_r10;
                    puVar24[1] = param_4;
                    uVar31 = FUN_0c1b9850(param_3,iVar7,pppppppbVar9,iVar7);
                    if ((0xfffffff4ffffffff < uVar34) &&
                       (ppppppbVar6 = *pppppppbVar9,
                       *pppppppbVar9 = (byte ******)((int)ppppppbVar6 + -1),
                       (int)ppppppbVar6 + -1 < 1)) {
                      FUN_0c1b81e0(param_3[4],(int)((ulonglong)uVar31 >> 0x20),pppppppbVar9,iVar7);
                    }
                    if ((int)uVar31 != 0) {
                      pppppppbVar9 = (byte *******)*unaff_r9;
                      if (unaff_r9[1] < (byte ******)0xfffffff5) {
                        return pppppppbVar9;
                      }
                      *pppppppbVar9 = (byte ******)((int)*pppppppbVar9 + 1);
                      return pppppppbVar9;
                    }
                  }
                }
              }
              uVar35 = FUN_0c1f4c34(param_3,puVar20,unaff_r10,0xffffffff);
              pppppppbVar4 = (byte *******)uVar35;
              puVar21 = puVar20;
              puVar25 = (undefined8 *)puVar24;
              if ((int)(uVar35 >> 0x20) != 6) {
code_r0x0c1f52b4:
                *(byte ********)((int)puVar25 + 0x14) = unaff_r9;
                uVar11 = puVar21[(int)pppppppbVar19 * 2];
                uVar13 = puVar21[(int)pppppppbVar19 * 2 + 1];
                puVar25[1] = 0x300000000;
                *puVar25 = 0x300000000;
                *(undefined4 *)(puVar25 + 3) = 2;
                *(undefined4 *)(puVar25 + 2) = 1;
                uVar34 = FUN_0c1bf0a8(param_3,1,uVar11,uVar13);
                pppppppbVar19 = (byte *******)(uVar34 >> 0x20);
                unaff_r9 = (byte *******)uVar34;
                pppppppbVar9 = pppppppbVar19;
                if (0xfffffff4 < (uint)puVar21[1]) {
                  pppppppbVar9 = (byte *******)(*(int *)*puVar21 + -1);
                  *(int *)*puVar21 = (int)pppppppbVar9;
                  if ((int)pppppppbVar9 < 1) {
                    FUN_0c1b81e0(param_3[4]);
                    pppppppbVar9 = extraout_r1_02;
                  }
                }
                pppppppbVar10 = (byte *******)puVar21[2];
                if (0xfffffff4 < (uint)puVar21[3]) {
FUN_0c1f5328:
                  uVar34 = CONCAT44(pppppppbVar19,unaff_r9);
                  pppppppbVar9 = (byte *******)((int)*pppppppbVar10 + -1);
                  *pppppppbVar10 = (byte ******)pppppppbVar9;
                  if ((int)pppppppbVar9 < 1) {
                    pppppppbVar4 = (byte *******)param_3[4];
FUN_0c1f5336:
                    uVar34 = CONCAT44(pppppppbVar19,unaff_r9);
                    FUN_0c1b81e0(pppppppbVar4);
                    pppppppbVar9 = extraout_r1_01;
                  }
                }
                iVar7 = (int)(uVar34 >> 0x20);
                unaff_r9 = (byte *******)uVar34;
                pppppppbVar14 = (byte *******)uVar35;
                if (iVar7 == 6) {
                  pppppppbVar4 = unaff_r9;
                  if ((0xfffffff4ffffffff < uVar35) &&
                     (ppppppbVar6 = *pppppppbVar14,
                     *pppppppbVar14 = (byte ******)((int)ppppppbVar6 + -1),
                     (int)ppppppbVar6 + -1 < 1)) {
                    FUN_0c1b81e0(param_3[4],pppppppbVar9,pppppppbVar14,(int)(uVar35 >> 0x20));
                  }
                }
                else {
                  pppppppbVar4 = pppppppbVar14;
                  if (0xfffffff4ffffffff < uVar34) {
code_r0x0c1f530e:
                    ppppppbVar6 = *unaff_r9;
                    *unaff_r9 = (byte ******)((int)ppppppbVar6 + -1);
                    pppppppbVar4 = pppppppbVar14;
                    if ((int)ppppppbVar6 + -1 < 1) {
                      FUN_0c1b81e0(param_3[4],pppppppbVar9,unaff_r9,iVar7);
                    }
                  }
                }
              }
              return pppppppbVar4;
            case (byte *******)0x52:
              goto FUN_0c1f5214;
            case (byte *******)0x53:
              goto FUN_0c1f5210;
            case (byte *******)0x54:
              goto FUN_0c1f518c;
            case (byte *******)0x55:
              goto FUN_0c1f5012;
            }
          }
          goto LAB_0c134c0e;
        }
        in_lr = 0xc134b85;
        uVar30 = FUN_0c1242c4(uVar15);
        uVar11 = (undefined4)((ulonglong)uVar30 >> 0x20);
        uVar3 = (uint)*(byte *)param_1;
        uVar31 = CONCAT44(uVar11,uVar3);
        in_d7 = extraout_d7;
        if ((int)uVar30 == 0) {
          if (uVar15 == uVar3) {
            param_1 = (byte *******)((int)param_1 + 1);
            goto LAB_0c134b90;
          }
          goto LAB_0c134c0e;
        }
        while (uVar31 = CONCAT44(uVar11,uVar3), uVar3 != 0) {
          in_lr = 0xc134bc9;
          uVar31 = FUN_0c1242c4();
          uVar11 = (undefined4)((ulonglong)uVar31 >> 0x20);
          in_d7 = extraout_d7_00;
          if ((int)uVar31 == 0) break;
          param_1 = (byte *******)((int)param_1 + 1);
          uVar3 = (uint)*(byte *)param_1;
        }
LAB_0c134b90:
        param_2 = param_2 + 1;
        uVar15 = (uint)*param_2;
      } while (uVar15 != 0);
      if (param_4 != (byte *******)0x0) {
        param_3[5] = (byte ******)pppppppbStack_40;
        if (((uint)param_4 & 2) == 0) {
          pppppppbVar9 = pppppppbStack_40;
          if ((int)pppppppbStack_40 < 0x45) {
            pppppppbVar9 = pppppppbStack_40 + 0x19;
          }
          if ((int)pppppppbStack_40 < 0x45) {
            param_3[5] = (byte ******)pppppppbVar9;
          }
        }
        else {
          param_3[5] = (byte ******)(pppppppbStack_40 + (int)uStack_48._4_4_ * 0x19 + -0x1db);
        }
      }
    }
  }
  return param_1;
}


