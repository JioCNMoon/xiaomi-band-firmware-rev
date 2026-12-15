// FUN_0c5faf84 @ 0xc5faf84  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c5faf84(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  char *pcVar19;
  uint *unaff_r6;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  bool bVar24;
  undefined8 uVar25;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 uStack_168;
  undefined1 uStack_166;
  char cStack_165;
  undefined1 uStack_15e;
  char cStack_15d;
  undefined1 uStack_156;
  undefined1 uStack_155;
  undefined1 uStack_153;
  undefined1 uStack_152;
  char cStack_151;
  undefined1 uStack_14a;
  undefined1 uStack_148;
  char cStack_147;
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  if (param_1 == 0) {
    puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc4576c,0x2cc454b0,0x2cdc49c8);
  }
  else {
    if (*(int *)(param_1 + 0x118) == 0) {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc4578c,0x2cc454b0,0x2cdc49c8);
      return puVar4;
    }
    pcVar19 = *(char **)(param_1 + 0x114);
    if (*pcVar19 == '\b') {
      uVar11 = (uint)(byte)pcVar19[1];
      puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc457b4,0x2cc454b0,0x2cdc49c8,uVar11);
      bVar1 = pcVar19[1];
      if (bVar1 < 0x2c) {
        if (0xb < bVar1) {
          switch(bVar1) {
          case 0xc:
            func_0x0c596e18(&uStack_178,0,0x160);
            uStack_170 = CONCAT22(uStack_170._2_2_,9);
            uStack_178 = 0xa0c08;
            iVar17 = FUN_0c5fa790();
            iVar17 = (**(code **)(iVar17 + 0x1c))();
            uStack_168 = *(undefined1 *)(iVar17 + 4);
            uStack_166 = (undefined1)(*(ushort *)(iVar17 + 5) / 0x3c);
            cStack_165 = (char)*(ushort *)(iVar17 + 5) +
                         (char)(*(ushort *)(iVar17 + 5) / 0x3c) * -0x3c;
            uStack_15e = (undefined1)(*(ushort *)(iVar17 + 7) / 0x3c);
            cStack_15d = (char)*(ushort *)(iVar17 + 7) +
                         (char)(*(ushort *)(iVar17 + 7) / 0x3c) * -0x3c;
            uStack_156 = *(undefined1 *)(iVar17 + 0xd);
            uStack_153 = 1;
            uStack_152 = (undefined1)(*(ushort *)(iVar17 + 9) / 0x3c);
            uStack_14a = 1;
            cStack_151 = (char)*(ushort *)(iVar17 + 9) +
                         (char)(*(ushort *)(iVar17 + 9) / 0x3c) * -0x3c;
            uStack_148 = (undefined1)(*(ushort *)(iVar17 + 0xb) / 0x3c);
            uStack_155 = 0;
            cStack_147 = (char)*(ushort *)(iVar17 + 0xb) +
                         (char)(*(ushort *)(iVar17 + 0xb) / 0x3c) * -0x3c;
            FUN_0c8ee6ac(&uStack_178,0);
            uStack_180 = 0x2cdc4950;
            puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc45740,0x2cc454b0);
            return puVar4;
          case 0xd:
            func_0x0c596e18(&uStack_188,0,0x160);
            uStack_188 = 0xa0d08;
            iVar17 = FUN_0c5fa790();
            iVar17 = (**(code **)(iVar17 + 0x1c))();
            *(ushort *)(iVar17 + 9) =
                 (ushort)(byte)pcVar19[0x27] + (ushort)(byte)pcVar19[0x26] * 0x3c;
            *(ushort *)(iVar17 + 0xb) =
                 (ushort)(byte)pcVar19[0x31] + (ushort)(byte)pcVar19[0x30] * 0x3c;
            *(ushort *)(iVar17 + 5) =
                 (ushort)(byte)pcVar19[0x13] + (ushort)(byte)pcVar19[0x12] * 0x3c;
            *(ushort *)(iVar17 + 7) =
                 (ushort)(byte)pcVar19[0x1b] + (ushort)(byte)pcVar19[0x1a] * 0x3c;
            *(char *)(iVar17 + 4) = pcVar19[0x10];
            *(char *)(iVar17 + 0xd) = pcVar19[0x22];
            FUN_0c5fab48(iVar17,0x17);
            uStack_180 = uStack_180 & 0xffffff00;
            FUN_0c8ee6ac(&uStack_188,0);
            puVar4 = (uint *)FUN_0c5fbdb4(pcVar19 + 0x10);
            break;
          case 0x15:
            func_0x0c596e18(&uStack_188,0,0x160);
            uStack_180 = CONCAT22(uStack_180._2_2_,0xd);
            uStack_188 = 0xa1508;
            iVar17 = FUN_0c5fa790();
            iVar17 = (**(code **)(iVar17 + 0x1c))();
            uStack_178 = CONCAT22(uStack_178._2_2_,*(undefined2 *)(iVar17 + 0xe));
            FUN_0c8ee6ac(&uStack_188,0);
            puVar4 = (uint *)FUN_0ca4ef40(6,0,0x2cc458d8,0x2cc454b0,0x2cdc4980);
            break;
          case 0x16:
            func_0x0c596e18(&uStack_188,0,0x160);
            uStack_188 = 0xa1608;
            iVar17 = FUN_0c5fa790();
            (**(code **)(iVar17 + 0x18))(pcVar19[0x10],pcVar19[0x11]);
            uStack_180 = uStack_180 & 0xffffff00;
            puVar4 = (uint *)FUN_0c8ee6ac(&uStack_188,0);
            break;
          case 0x2a:
            puVar7 = (undefined4 *)ps_record_2(0x10,1);
            if (puVar7 == (undefined4 *)0x0) {
              puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc457d0,0x2cc454b0,0x2cdc49b4,uVar11);
            }
            else {
              *(undefined2 *)puVar7 = 3;
              puVar8 = (undefined1 *)func_0x0c596660();
              puVar7[1] = puVar8;
              if (puVar8 == (undefined1 *)0x0) {
                FUN_0ca4ef40(3,0,0x2cc457fc,0x2cc454b0,0x2cdc49b4,uVar11);
              }
              else {
                uVar20 = (uint)bRam200d7c29;
                if (uVar20 != 0) {
                  uVar20 = 1;
                  *puVar8 = uRam200d7c28;
                }
                uVar14 = uVar20;
                if (bRam200d7c91 != 0) {
                  uVar14 = uVar20 + 1;
                  *(undefined1 *)(puVar7[1] + uVar20) = uRam200d7c90;
                }
                uVar20 = uVar14;
                if (bRam200d7cf9 != 0) {
                  uVar20 = uVar14 + 1;
                  *(undefined1 *)(puVar7[1] + uVar14) = uRam200d7cf8;
                }
                if (bRam200d7d61 != 0) {
                  *(undefined1 *)(puVar7[1] + uVar20) = uRam200d7d60;
                }
                *(undefined2 *)(puVar7 + 2) = 4;
                puVar8 = (undefined1 *)func_0x0c596660(4);
                puVar7[3] = puVar8;
                if (puVar8 == (undefined1 *)0x0) {
                  FUN_0ca4ef40(3,0,0x2cc4582c,0x2cc454b0,0x2cdc49b4,uVar11);
                }
                else {
                  *puVar8 = 1;
                  *(undefined1 *)(puVar7[3] + 1) = 2;
                  *(undefined1 *)(puVar7[3] + 2) = 3;
                  *(undefined1 *)(puVar7[3] + 3) = 4;
                  func_0x0c596e18(&uStack_188,0,0x160);
                  uStack_188 = 0xa2a08;
                  uStack_180 = CONCAT22(uStack_180._2_2_,0x26);
                  uStack_178 = *puVar7;
                  uStack_174 = puVar7[1];
                  uStack_170 = puVar7[2];
                  uStack_16c = puVar7[3];
                  FUN_0c8ee6ac(&uStack_188,0);
                  FUN_0ca4ef40(6,0,0x2cc45860,0x2cc454b0,0x2cdc49b4);
                }
              }
              if (puVar7[1] != 0) {
                func_0x0c596b38();
              }
              if (puVar7[3] != 0) {
                func_0x0c596b38();
              }
              puVar4 = (uint *)func_0x0c596b38(puVar7);
            }
            break;
          case 0x2b:
            iVar17 = 0;
            bRam200d7c91 = 0;
            bRam200d7cf9 = 0;
            bRam200d7d61 = 0;
            uVar11 = (uint)*(ushort *)(pcVar19 + 0x10);
            bRam200d7c29 = 0;
            if (uVar11 != 0) {
              do {
                switch(*(undefined1 *)(*(int *)(pcVar19 + 0x14) + iVar17)) {
                case 1:
                  bRam200d7c91 = 1;
                  uVar11 = (uint)*(ushort *)(pcVar19 + 0x10);
                  break;
                case 2:
                  bRam200d7c29 = 1;
                  break;
                case 3:
                  bRam200d7d61 = 1;
                  uVar11 = (uint)*(ushort *)(pcVar19 + 0x10);
                  uRam200d7c24 = 1;
                  break;
                case 4:
                  bRam200d7cf9 = 1;
                  uVar11 = (uint)*(ushort *)(pcVar19 + 0x10);
                  uRam200d7c24 = 0;
                }
                iVar17 = iVar17 + 1;
              } while (iVar17 < (int)uVar11);
            }
            FUN_0ca4ef40(6,0,0x2cc45888,0x2cc454b0,0x2cdc499c,bRam200d7c29,bRam200d7c91,bRam200d7cf9
                         ,bRam200d7d61);
            FUN_0c8f7474(0x130001,1);
            iVar17 = FUN_0c5fa790();
            pbVar9 = (byte *)(**(code **)(iVar17 + 0x1c))();
            *pbVar9 = bRam200d7c29;
            pbVar9[1] = bRam200d7c91;
            pbVar9[2] = bRam200d7cf9;
            pbVar9[3] = bRam200d7d61;
            FUN_0c5fab48(pbVar9,0x17);
            puVar4 = (uint *)0x1;
            goto LAB_0c5fb0f8;
          }
        }
      }
      else if (bVar1 == 0x7e) {
        FUN_0ca4ef40(6,0,0x2cc45908,0x2cc454b0,0x2cdc49c8,*(undefined2 *)(pcVar19 + 0x10));
        if (*(short *)(pcVar19 + 0x10) != 0) {
          uVar11 = 0;
          do {
            uStack_184 = 0;
            uStack_180 = 0;
            uStack_17c = 0;
            uStack_178 = 0;
            uStack_188 = 0;
            iVar17 = *(int *)(pcVar19 + 0x14) + uVar11 * 0x10;
            uVar5 = FUN_0c5fc948(*(undefined4 *)(iVar17 + 4),0);
            uVar20 = (uint)*(ushort *)(iVar17 + 8);
            if (uVar20 != 0) {
              uVar14 = 0;
              do {
                iVar12 = *(int *)(iVar17 + 0xc) + uVar14 * 0xc;
                uVar6 = *(uint *)(iVar12 + 4);
                if (uVar6 != 0) {
                  uVar6 = (uint)(*(int *)(iVar12 + 8) * 100) / uVar6;
                  switch(*(undefined1 *)(*(int *)(iVar17 + 0xc) + uVar14 * 0xc)) {
                  case 1:
                    uStack_188 = uVar6;
                    break;
                  case 2:
                    uStack_184 = uVar6;
                    break;
                  case 3:
                    uVar20 = (uint)*(ushort *)(iVar17 + 8);
                    uStack_180 = uVar6;
                    break;
                  case 4:
                    uStack_178 = CONCAT31(uStack_178._1_3_,1);
                    uVar20 = (uint)*(ushort *)(iVar17 + 8);
                    uStack_17c = uVar6;
                  }
                }
                uVar14 = uVar14 + 1 & 0xff;
              } while (uVar14 < uVar20);
            }
            FUN_0c5fc97c(uVar5,&uStack_188);
            uVar11 = uVar11 + 1 & 0xff;
          } while (uVar11 < *(ushort *)(pcVar19 + 0x10));
        }
        FUN_0c5fcd78();
        puVar4 = (uint *)0x0;
LAB_0c5fb0f8:
        puVar18 = puRam2010525c;
        if (puRam2010525c == (uint *)0x0) {
          return puVar4;
        }
        if (puRam2010525c == (uint *)0x0) {
          return puRam2010525c;
        }
        uVar11 = puRam2010525c[5];
        puRam2010525c[5] = uVar11 + 1;
        puVar10 = puVar18 + 3;
        puVar13 = (uint *)*puVar10;
        puVar3 = puVar18;
        puVar16 = (uint *)*puVar13;
        if (puVar13 != puVar10) {
          do {
            if (((char)puVar13[4] == '\0') && ((code *)puVar13[2] != (code *)0x0)) {
              puVar3 = (uint *)(*(code *)puVar13[2])(puVar4,0,puVar13[3]);
            }
            bVar24 = puVar16 != puVar10;
            puVar13 = puVar16;
            puVar16 = (uint *)*puVar16;
          } while (bVar24);
          uVar11 = puVar18[5] - 1;
        }
        puVar18[5] = uVar11;
        if ((int)uVar11 < 1) {
          if ((char)puVar18[6] != '\0') {
            puVar3 = (uint *)puVar18[3];
            puVar13 = (uint *)*puVar3;
            puVar4 = puVar3;
            while (puVar16 = puVar13, puVar4 != puVar10) {
              if ((char)puVar4[4] == '\0') {
                puVar3 = puVar4;
                puVar13 = (uint *)*puVar16;
                puVar4 = puVar16;
              }
              else {
                puVar3 = (uint *)puVar4[1];
                puVar16[1] = (uint)puVar3;
                *puVar3 = *puVar4;
                puVar3 = (uint *)FUN_0ca57f88();
                puVar13 = (uint *)*puVar16;
                puVar4 = puVar16;
              }
            }
            *(undefined1 *)(puVar18 + 6) = 0;
          }
          if (*(char *)((int)puVar18 + 0x19) != '\0') {
            if ((code *)puVar18[2] != (code *)0x0) {
              (*(code *)puVar18[2])(puVar18);
            }
            puVar3 = (uint *)puVar18[3];
            iVar17 = (int)puVar3 - (int)puVar10;
            puVar13 = (uint *)*puVar3;
            puVar4 = puRam20133f48;
            while (puVar16 = puVar13, puRam20133f48 = puVar4, puVar3 != puVar10) {
              puVar4 = (uint *)puVar3[1];
              puVar16[1] = (uint)puVar4;
              *puVar4 = *puVar3;
              FUN_0ca57f88();
              iVar17 = (int)puVar16 - (int)puVar10;
              puVar13 = (uint *)*puVar16;
              puVar4 = puRam20133f48;
              puVar3 = puVar16;
            }
            cVar23 = SBORROW4((int)puVar3,(int)puVar10);
            cVar22 = iVar17 < 0;
            uVar11 = 0x20133f48;
            if (puVar18 == (uint *)0x0) {
              return puVar4;
            }
            puVar10 = (uint *)&stack0xfffffff0;
            iVar17 = FUN_0ca57a5c();
            if (iVar17 == 0) {
              uVar5 = 0xca56dc5;
              uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
              iVar17 = (int)((ulonglong)uVar25 >> 0x20);
              puVar3 = (uint *)uVar25;
              if (cVar22 != cVar23) goto code_r0x0ca56e66;
              puVar16 = &uStack_28;
              puVar13 = (uint *)(puVar3[1] & 0xfffffffc);
              uStack_28 = uVar11;
              if ((puVar3[1] & 1) == 0) {
                if ((uint *)0xf < puVar13) {
                  puVar18 = (uint *)puVar3[3];
                  puVar4 = (uint *)puVar18[2];
                  if (puVar4 != puVar3) goto LAB_0ca56e2e;
                  puVar18 = (uint *)puVar18[1];
                  if (puVar13 < (uint *)((uint)puVar18 & 0xfffffffc)) goto LAB_0ca56e36;
                  puVar18 = (uint *)puVar4[2];
                  if (puVar18 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                  iVar17 = (int)((ulonglong)uVar25 >> 0x20);
                  *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + (int)puVar13;
                  *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
                  puVar4 = *(uint **)((int)uVar25 + 4);
                  if (*(uint **)(iVar17 + 0xc) < puVar4) {
                    *(uint **)(iVar17 + 0xc) = puVar13;
                  }
                  return puVar4;
                }
                FUN_0ca3dfe4(0x2ccfdb94,0x49);
              }
              else if ((uint *)0x7 < puVar13) {
                puVar4 = (uint *)(*(int *)(iVar17 + 8) + 1);
                *(uint **)(iVar17 + 8) = puVar4;
                *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + (int)puVar13;
                return puVar4;
              }
              do {
                FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
                FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
                uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
                unaff_r6 = (uint *)puVar18[3];
                cVar22 = SBORROW4((int)unaff_r6,(int)puVar4);
                if (unaff_r6 == puVar4) {
                  if (puVar18[1] < 4) goto LAB_0ca56e04;
                  puVar18 = (uint *)(puVar18[1] & 0xfffffffc);
                  cVar22 = SBORROW4((int)puVar18,(int)puVar13);
                  if (puVar13 <= puVar18) goto LAB_0ca56e04;
                  FUN_0ca3dfe4(0x2ccfdb94,0x50);
                }
                cVar23 = '\0';
                uVar5 = 0xca56e63;
                uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
                puVar10 = puVar16;
                if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
code_r0x0ca56e66:
                iVar17 = (int)((ulonglong)uVar25 >> 0x20);
                puVar3 = (uint *)uVar25;
                *(undefined4 *)((int)puVar10 + -4) = uVar5;
                *(uint **)((int)puVar10 + -8) = puVar10;
                *(uint **)((int)puVar10 + -0xc) = unaff_r6;
                *(uint **)((int)puVar10 + -0x10) = puVar4;
                *(uint **)((int)puVar10 + -0x14) = puVar18;
                puVar18 = (uint *)0x0;
                puVar16 = (uint *)((int)puVar10 + -0x50);
                *(undefined4 *)((int)puVar10 + -0x4c) = 0;
                *(undefined4 *)((int)puVar10 + -0x48) = 0;
                *(undefined4 *)((int)puVar10 + -0x44) = 0;
                *(undefined4 *)((int)puVar10 + -0x40) = 0;
                *(undefined4 *)((int)puVar10 + -0x3c) = 0;
                *(undefined4 *)((int)puVar10 + -0x38) = 0;
                *(undefined4 *)((int)puVar10 + -0x50) = 0;
                FUN_0ca56f38(iVar17);
                FUN_0ca572b0(iVar17,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
                iVar12 = *(int *)(iVar17 + 0x14);
                *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
                iVar15 = *(int *)(iVar17 + 0x18);
                uVar5 = *(undefined4 *)(iVar17 + 0x164);
                *(int *)((int)puVar10 + -0x50) = iVar12 + 0x170;
                *(int *)((int)puVar10 + -0x38) = iVar15 + 0x170;
                FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar5);
                puVar13 = (uint *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
                cVar22 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar10 + -0x50));
                *(int *)((int)puVar10 + -0x40) =
                     *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
                *(int *)((int)puVar10 + -0x3c) =
                     *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
                if (puVar13 == *(uint **)((int)puVar10 + -0x50)) {
                  uVar11 = *(uint *)((int)puVar10 + -0x4c);
                  uVar20 = *(uint *)((int)puVar10 + -0x48);
                  uVar14 = *(uint *)((int)puVar10 + -0x44);
                  *puVar3 = *(uint *)((int)puVar10 + -0x50);
                  puVar3[1] = uVar11;
                  puVar3[2] = uVar20;
                  puVar3[3] = uVar14;
                  uVar11 = *(uint *)((int)puVar10 + -0x3c);
                  uVar20 = *(uint *)((int)puVar10 + -0x38);
                  puVar3[4] = *(uint *)((int)puVar10 + -0x40);
                  puVar3[5] = uVar11;
                  puVar3[6] = uVar20;
                  return puVar3;
                }
                uVar21 = 0xca56ef3;
                uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
                puVar4 = (uint *)0x0;
                if (cVar22 == '\0') {
                  *(undefined4 *)((int)puVar10 + -0x54) = uVar21;
                  *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
                  *(undefined4 *)((int)puVar10 + -0x5c) = 0;
                  FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar10 + -0x7c));
                  *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
                  *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
                  *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
                  *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
                  *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
                  puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                  return puVar4;
                }
              } while( true );
            }
            if ((puVar4[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
              iVar17 = FUN_0ca42594(puVar4);
              if (iVar17 < 0) {
                uVar20 = 0;
                puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
              }
              else {
                FUN_0ca5690c(puVar4,puVar18);
                uVar20 = puVar18[-1];
                unaff_r6 = (uint *)(uVar20 & 1);
                if (unaff_r6 == (uint *)0x0) {
                  func_0x0cbbb510(&uStack_38,0,0x20);
                  FUN_0c9e8620(0,&uStack_38,8,0);
                  puStack_60 = puVar18;
                  uVar11 = 0x2ce28000;
                  uStack_4c = uStack_28;
                  uStack_50 = uStack_2c;
                  uStack_54 = uStack_30;
                  uStack_58 = uStack_34;
                  uStack_5c = uStack_38;
                  FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
                  iVar17 = FUN_0ca42720(puVar4);
                  if (iVar17 < 0) goto LAB_0ca56cc4;
                  puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                  return puVar4;
                }
                puVar18[-1] = uVar20 & 0xfffffffe;
                uVar20 = uVar20 & 0xfffffffc;
                puVar10 = puVar18 + -2;
                puVar4[7] = puVar4[7] - uVar20;
                puVar3 = (uint *)((int)puVar10 + uVar20);
                uVar11 = puVar3[1];
                if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
                unaff_r6 = (uint *)(uVar11 << 0x1f);
                if ((int)unaff_r6 < 0) {
                  *puVar3 = uVar20;
                  puVar3[1] = uVar11 | 2;
                }
                else {
                  uVar11 = uVar11 & 0xfffffffc;
                  unaff_r6 = (uint *)((int)puVar3 + uVar11);
                  if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                  if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
                  uVar14 = puVar3[3];
                  if (uVar14 == 0) goto LAB_0ca56d04;
                  uVar6 = puVar3[2];
                  *(uint *)(uVar14 + 8) = uVar6;
                  if (uVar6 != 0) {
                    *(uint *)(uVar6 + 0xc) = puVar3[3];
                  }
                  uVar20 = uVar20 + uVar11;
                  puVar18[-1] = puVar18[-1] & 3 | uVar20;
                  *unaff_r6 = uVar20;
                  puVar3 = unaff_r6;
                }
                if ((int)(puVar18[-1] << 0x1e) < 0) {
                  puVar10 = (uint *)((int)puVar10 - puVar18[-2]);
                  uVar11 = puVar10[1];
                  unaff_r6 = (uint *)(uVar11 << 0x1f);
                  if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                  if (puVar18[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
                  uVar14 = puVar10[3];
                  if (uVar14 == 0) goto LAB_0ca56d0c;
                  uVar6 = puVar10[2];
                  *(uint *)(uVar14 + 8) = uVar6;
                  if (uVar6 != 0) {
                    *(uint *)(uVar6 + 0xc) = puVar10[3];
                  }
                  uVar20 = uVar20 + (uVar11 & 0xfffffffc);
                  puVar10[1] = puVar10[1] & 3 | uVar20;
                  *puVar3 = uVar20;
                }
                uVar20 = puVar10[1];
                uVar14 = uVar20 & 0xfffffffc;
                uVar11 = uVar20;
                if (uVar14 < 0x10) goto LAB_0ca56cec;
                uVar11 = uVar20 << 0x1f;
                if ((int)uVar11 < 0) goto LAB_0ca56cf8;
                if (uVar14 < 0x400000) {
                  iVar12 = (0x1f - LZCOUNT(uVar20 >> 4)) * 0x10;
                  iVar17 = iVar12 + 0x2c;
                }
                else {
                  iVar17 = 0x14c;
                  iVar12 = 0x120;
                }
                uVar11 = iVar12 + (int)puVar4;
                uVar25 = CONCAT44(iVar17 + (int)puVar4,puVar10);
                uVar6 = iVar17 + (int)puVar4;
                uVar2 = *(uint *)(uVar11 + 0x34);
                if (*(uint *)(uVar11 + 0x34) == 0) {
                  uVar14 = 0;
                  goto LAB_0ca56d14;
                }
                do {
                  uVar20 = uVar2;
                  uVar11 = *(uint *)(uVar20 + 4);
                  if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar14 <= uVar11)) {
                    *(uint **)(uVar6 + 8) = puVar10;
                    puVar10[2] = uVar20;
                    puVar10[3] = uVar6;
                    *(uint **)(uVar20 + 0xc) = puVar10;
                    goto LAB_0ca56be2;
                  }
                  uVar11 = *(uint *)(uVar20 + 8);
                  uVar6 = uVar20;
                  uVar2 = uVar11;
                } while (uVar11 != 0);
              }
              *(uint **)(uVar20 + 8) = puVar10;
              puVar10[2] = uVar11;
              puVar10[3] = uVar20;
LAB_0ca56be2:
              while (puVar10 = (uint *)FUN_0ca42720(puVar4), (int)puVar10 < 0) {
                FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
                FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
                FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
                FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
                FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
                FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
                uVar14 = 0;
                FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
                FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
                uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
                iVar17 = (int)uVar25;
                *(int *)(uVar11 + 0x34) = iVar17;
                *(uint *)(iVar17 + 8) = uVar14;
                *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
              }
            }
            return puVar10;
          }
        }
        return puVar3;
      }
    }
    else {
      puVar4 = (uint *)FUN_0ca4ef40(3,0,0x2cc44740,0x2cc454b0,0x2cdc49c8);
    }
  }
  return puVar4;
}


