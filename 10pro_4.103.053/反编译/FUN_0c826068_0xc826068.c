// FUN_0c826068 @ 0xc826068  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c826068(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  undefined1 *unaff_r4;
  int iVar17;
  uint uVar18;
  uint *unaff_r6;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [192];
  uint *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puVar7 = *(uint **)(param_1 + 0x1f0);
  if ((((puVar7 != (uint *)0x0) &&
       (puStack_18 = (undefined1 *)param_4, puVar8 = (uint *)(*(code *)puVar7[0x24])(),
       puVar7 = puVar8, param_2 != (int *)0x0)) && (puVar8 != (uint *)0x0)) &&
     (puVar7 = (uint *)*param_2, puVar7 != (uint *)0x0)) {
    puVar8 = puVar8 + 2;
    puVar7 = (uint *)func_0x0c597140(puVar7,puVar8);
    if (puVar7 == (uint *)0x0) {
      iVar17 = *(int *)(param_1 + 0x1f0);
      if (iVar17 != 0) {
        iVar17 = (**(code **)(iVar17 + 0x9c))(iVar17);
      }
      FUN_0c8d3568(iVar17,0);
      FUN_0c8d38d8(iVar17,0);
      iVar9 = *(int *)(param_1 + 0x1f0);
      if (iVar9 != 0) {
        (**(code **)(iVar9 + 0x7c))(iVar9,iVar17,puVar8);
      }
      iVar9 = FUN_0c81eacc();
      if (iVar9 == 0) {
        FUN_0c8d2a2c(iVar17);
        FUN_0c8d29e8(iVar17);
      }
      else {
        FUN_0c8d29e8(iVar17);
        FUN_0c8d2a2c(iVar17);
      }
      FUN_0c8d3e90(iVar17);
      FUN_0c8d34a8(puVar8);
      if (iVar17 == 0) {
        puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffc90);
        return puVar7;
      }
      puStack_1c = unaff_r4;
      puVar7 = (uint *)FUN_0c8aeb3c();
      if (((puVar7 == (uint *)0x0) || (*(char *)((int)puVar7 + 0x93) == '\0')) ||
         (puVar7 = (uint *)FUN_0c8aebfc(iVar17), puVar7 == (uint *)0x0)) {
        return puVar7;
      }
      uVar14 = puVar7[0xd];
      if ((uVar14 == 0) || (puVar7[0xc] == 0)) {
        uVar14 = puVar7[0xb];
        cVar23 = (int)uVar14 < 0;
        cVar24 = '\0';
        if (uVar14 != 0) {
          cVar23 = (int)puVar7[10] < 0;
          cVar24 = '\0';
          if (puVar7[10] != 0) {
            uVar13 = puVar7[9];
            cVar24 = SBORROW4(uVar14,uVar13);
            cVar23 = (int)(uVar14 - uVar13) < 0;
            if (uVar13 < uVar14) {
              func_0x0c596e18(auStack_120,0);
              FUN_0c8b1ca4(iVar17,auStack_120);
              FUN_0ca4ee80(auStack_120,*(undefined4 *)(puVar7[10] + puVar7[9] * 4));
              puVar11 = (undefined1 *)ps_record_2(1,0x1c);
              cVar24 = '\0';
              if (puVar11 == (undefined1 *)0x0) {
                cVar23 = '\0';
                FUN_0ca4ef40(3,0,0x2ccc6d58,0x2cc66bd0,0x2cdffc68);
                FUN_0c8c25f0(*(undefined4 *)(iVar17 + 0x4c),0);
              }
              else {
                iVar9 = FUN_0c8fd2c8(auStack_120);
                cVar24 = '\0';
                if (iVar9 == 0) {
                  FUN_0ca57f88(puVar11);
                  cVar23 = '\0';
                  FUN_0ca4ef40(3,0,0x2ccc6d9c,0x2cc66bd0,0x2cdffc68);
                  FUN_0c8c25f0(*(undefined4 *)(iVar17 + 0x4c),0);
                }
                else {
                  uVar4 = FUN_0c874aec();
                  puVar11[1] = uVar4;
                  uVar5 = FUN_0c8fcb48();
                  *(undefined2 *)(puVar11 + 4) = uVar5;
                  uVar5 = FUN_0c8fcb58();
                  *(undefined2 *)(puVar11 + 6) = uVar5;
                  *puVar11 = 0x19;
                  sVar6 = FUN_0c8fcb48();
                  iVar10 = func_0x0c595d38(puVar11[1]);
                  *(short *)(puVar11 + 8) = (short)(iVar10 + 7 >> 3) * sVar6;
                  *(int *)(puVar11 + 0x10) = iVar9;
                  iVar9 = func_0x0c595d38(puVar11[1]);
                  uVar21 = *(undefined4 *)(iVar17 + 0x4c);
                  *(uint *)(puVar11 + 0xc) =
                       (uint)*(ushort *)(puVar11 + 6) *
                       (uint)*(ushort *)(puVar11 + 4) * ((uint)(iVar9 << 0x15) >> 0x18);
                  iVar17 = FUN_0c8c25f0(uVar21,puVar11);
                  cVar23 = iVar17 < 0;
                  cVar24 = '\0';
                  if ((bool)cVar23) {
                    if (*(int *)(puVar11 + 0x10) != 0) {
                      FUN_0ca57f88();
                    }
                    FUN_0ca57f88(puVar11);
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar13 = puVar7[9];
        cVar24 = SBORROW4(uVar14,uVar13);
        cVar23 = (int)(uVar14 - uVar13) < 0;
        if (uVar13 < uVar14) {
          func_0x0c596e18(auStack_220,0,0x100);
          FUN_0c8b1ca4(iVar17,auStack_220,0x100);
          FUN_0ca4ee80(auStack_220,*(undefined4 *)(puVar7[0xc] + puVar7[9] * 0x14 + 4));
          FUN_0ca4ee80(auStack_220,0x2cc88768);
          if (*(int *)(puVar7[0xc] + puVar7[9] * 0x14 + 8) == 0) {
            FUN_0c8c262c(*(undefined4 *)(iVar17 + 0x4c),auStack_220,0,puVar7[9],0);
          }
          else {
            func_0x0c596e18(auStack_120,0);
            FUN_0c8b1ca4(iVar17,auStack_120);
            FUN_0ca4ee80(auStack_120,*(undefined4 *)(puVar7[0xc] + puVar7[9] * 0x14 + 8));
            FUN_0ca4ee80(auStack_120,0x2cc88768);
            FUN_0c8c262c(*(undefined4 *)(iVar17 + 0x4c),auStack_220,auStack_120,puVar7[9],0);
          }
          if (puVar7[0xd] != 0) {
            uVar13 = 0;
            uVar14 = puVar7[0xc];
            do {
              uVar13 = uVar13 + 1;
              if ((*(int *)(uVar14 + 8) != 0) ||
                 (pcVar1 = (char *)(uVar14 + 0xc), uVar14 = uVar14 + 0x14, *pcVar1 != '\0')) {
                uVar14 = puVar7[3];
                bVar2 = *(byte *)(puVar7[0xc] + puVar7[9] * 0x14 + 0xc);
                goto LAB_0c8d376e;
              }
            } while (uVar13 != puVar7[0xd]);
          }
          uVar14 = puVar7[3];
          bVar2 = (byte)uVar14;
LAB_0c8d376e:
          uVar13 = (uint)bVar2;
          cVar24 = SBORROW4(uVar13,uVar14);
          cVar23 = (int)(uVar13 - uVar14) < 0;
          if (uVar13 != uVar14) {
            uVar14 = puVar7[2];
            cVar24 = SBORROW4(uVar13,uVar14);
            cVar23 = (int)(uVar13 - uVar14) < 0;
            if (uVar14 <= uVar13) {
              uVar13 = 0;
            }
            puVar7[3] = uVar13;
            FUN_0c8af6f4(iVar17,puVar7);
            FUN_0c8c2978(*(undefined4 *)(iVar17 + 0x4c),puVar7[3]);
          }
        }
      }
      if (puVar7 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puStack_18 = puStack_1c;
      uVar14 = puVar7[0xb];
      if (uVar14 != 0) {
        uVar18 = 0;
        uVar13 = puVar7[10];
        do {
          iVar17 = *(int *)(uVar13 + uVar18 * 4);
          while (iVar17 != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(puVar7[10] + uVar18 * 4) = 0;
            uVar14 = puVar7[0xb];
            uVar18 = uVar18 + 1;
            cVar24 = SBORROW4(uVar18,uVar14);
            cVar23 = (int)(uVar18 - uVar14) < 0;
            if (uVar14 <= uVar18) goto LAB_0c8adfca;
            uVar13 = puVar7[10];
            iVar17 = *(int *)(uVar13 + uVar18 * 4);
          }
          uVar18 = uVar18 + 1;
          cVar24 = SBORROW4(uVar18,uVar14);
          cVar23 = (int)(uVar18 - uVar14) < 0;
        } while (uVar18 < uVar14);
      }
LAB_0c8adfca:
      if (puVar7[0xd] != 0) {
        iVar17 = 0;
        uVar13 = 0;
        uVar14 = puVar7[0xc];
        do {
          iVar10 = *(int *)(uVar14 + iVar17);
          iVar9 = uVar14 + iVar17;
          while( true ) {
            if (iVar10 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(puVar7[0xc] + iVar17) = 0;
              uVar14 = puVar7[0xc];
              iVar9 = uVar14 + iVar17;
            }
            if (*(int *)(iVar9 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(puVar7[0xc] + iVar17 + 4) = 0;
              uVar14 = puVar7[0xc];
              iVar9 = uVar14 + iVar17;
            }
            if (*(int *)(iVar9 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(puVar7[0xc] + iVar17 + 8) = 0;
            uVar14 = puVar7[0xd];
            iVar17 = iVar17 + 0x14;
            cVar24 = SBORROW4(uVar13,uVar14);
            cVar23 = (int)(uVar13 - uVar14) < 0;
            if (uVar14 <= uVar13) goto LAB_0c8ae030;
            uVar14 = puVar7[0xc];
            iVar10 = *(int *)(uVar14 + iVar17);
            iVar9 = uVar14 + iVar17;
          }
          uVar18 = puVar7[0xd];
          uVar13 = uVar13 + 1;
          cVar24 = SBORROW4(uVar18,uVar13);
          cVar23 = (int)(uVar18 - uVar13) < 0;
          iVar17 = iVar17 + 0x14;
        } while (uVar13 < uVar18);
      }
LAB_0c8ae030:
      if (puVar7[0xf] != 0) {
        iVar17 = 0;
        uVar13 = 0;
        uVar14 = puVar7[0xe];
        do {
          iVar10 = *(int *)(uVar14 + iVar17);
          iVar9 = uVar14 + iVar17;
          while( true ) {
            if (iVar10 != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(puVar7[0xe] + iVar17) = 0;
              uVar14 = puVar7[0xe];
              iVar9 = uVar14 + iVar17;
            }
            if (*(int *)(iVar9 + 4) != 0) {
              FUN_0ca57f88();
              *(undefined4 *)(puVar7[0xe] + iVar17 + 4) = 0;
              uVar14 = puVar7[0xe];
              iVar9 = uVar14 + iVar17;
            }
            if (*(int *)(iVar9 + 8) == 0) break;
            FUN_0ca57f88();
            uVar13 = uVar13 + 1;
            *(undefined4 *)(puVar7[0xe] + iVar17 + 8) = 0;
            uVar14 = puVar7[0xf];
            iVar17 = iVar17 + 0x14;
            cVar24 = SBORROW4(uVar14,uVar13);
            cVar23 = (int)(uVar14 - uVar13) < 0;
            if (uVar14 <= uVar13) goto LAB_0c8ae096;
            uVar14 = puVar7[0xe];
            iVar10 = *(int *)(uVar14 + iVar17);
            iVar9 = uVar14 + iVar17;
          }
          uVar18 = puVar7[0xf];
          uVar13 = uVar13 + 1;
          cVar24 = SBORROW4(uVar18,uVar13);
          cVar23 = (int)(uVar18 - uVar13) < 0;
          iVar17 = iVar17 + 0x14;
        } while (uVar13 < uVar18);
      }
LAB_0c8ae096:
      if (puVar7[10] != 0) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[10] = 0;
      }
      if (puVar7[0xc] != 0) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[0xc] = 0;
      }
      if (puVar7[0xe] != 0) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[0xe] = 0;
      }
      if (puVar7[0x1c] != 0) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[0x1c] = 0;
      }
      if (puVar7[0x1e] != 0) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[0x1e] = 0;
      }
      if ((puVar7[0x20] != 0) && (FUN_0c8adf0c(), puVar7[0x20] != 0)) {
        FUN_0ca57f88();
        cVar23 = '\0';
        puVar7[0x20] = 0;
      }
      uVar14 = puVar7[0x22];
      if ((uVar14 != 0) && (puVar7[0x21] != 0)) {
        uVar13 = 0;
        do {
          iVar17 = uVar14 + uVar13 * 0x10;
          if (*(int *)(iVar17 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar17 + 4) = 0;
          }
          if (*(int *)(iVar17 + 0xc) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar17 + 0xc) = 0;
          }
          uVar18 = puVar7[0x21];
          uVar13 = uVar13 + 1;
          cVar24 = SBORROW4(uVar18,uVar13);
          cVar23 = (int)(uVar18 - uVar13) < 0;
          uVar14 = puVar7[0x22];
        } while (uVar13 < uVar18);
        if (uVar14 != 0) {
          FUN_0ca57f88();
        }
      }
      puVar8 = puRam20133f48;
      uVar14 = 0x20133f48;
      if (puVar7 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar12 = (uint *)&stack0xfffffff0;
      iVar17 = FUN_0ca57a5c();
      if (iVar17 == 0) {
        uVar21 = 0xca56dc5;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar17 = (int)((ulonglong)uVar25 >> 0x20);
        puVar19 = (uint *)uVar25;
        if (cVar23 != cVar24) goto code_r0x0ca56e66;
        puStack_20 = puVar8;
        puVar20 = &uStack_28;
        puVar16 = (uint *)(puVar19[1] & 0xfffffffc);
        uStack_28 = uVar14;
        puStack_24 = puVar7;
        puStack_18 = (undefined1 *)puVar12;
        if ((puVar19[1] & 1) == 0) {
          if ((uint *)0xf < puVar16) {
            puVar7 = (uint *)puVar19[3];
            puVar8 = (uint *)puVar7[2];
            if (puVar8 != puVar19) goto LAB_0ca56e2e;
            puVar7 = (uint *)puVar7[1];
            if (puVar16 < (uint *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar7 = (uint *)puVar8[2];
            if (puVar7 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar17 = (int)((ulonglong)uVar25 >> 0x20);
            *(int *)(iVar17 + 0x14) = *(int *)(iVar17 + 0x14) + (int)puVar16;
            *(int *)(iVar17 + 4) = *(int *)(iVar17 + 4) + 1;
            puVar7 = *(uint **)((int)uVar25 + 4);
            if (*(uint **)(iVar17 + 0xc) < puVar7) {
              *(uint **)(iVar17 + 0xc) = puVar16;
            }
            return puVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar16) {
          puVar7 = (uint *)(*(int *)(iVar17 + 8) + 1);
          *(uint **)(iVar17 + 8) = puVar7;
          *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + (int)puVar16;
          return puVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar7[3];
          cVar23 = SBORROW4((int)unaff_r6,(int)puVar8);
          if (unaff_r6 == puVar8) {
            if (puVar7[1] < 4) goto LAB_0ca56e04;
            puVar7 = (uint *)(puVar7[1] & 0xfffffffc);
            cVar23 = SBORROW4((int)puVar7,(int)puVar16);
            if (puVar16 <= puVar7) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar24 = '\0';
          uVar21 = 0xca56e63;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar12 = puVar20;
          if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar17 = (int)((ulonglong)uVar25 >> 0x20);
          puVar19 = (uint *)uVar25;
          *(undefined4 *)((int)puVar12 + -4) = uVar21;
          *(uint **)((int)puVar12 + -8) = puVar12;
          *(uint **)((int)puVar12 + -0xc) = unaff_r6;
          *(uint **)((int)puVar12 + -0x10) = puVar8;
          *(uint **)((int)puVar12 + -0x14) = puVar7;
          puVar20 = (uint *)((int)puVar12 + -0x50);
          *(undefined4 *)((int)puVar12 + -0x4c) = 0;
          *(undefined4 *)((int)puVar12 + -0x48) = 0;
          *(undefined4 *)((int)puVar12 + -0x44) = 0;
          *(undefined4 *)((int)puVar12 + -0x40) = 0;
          *(undefined4 *)((int)puVar12 + -0x3c) = 0;
          *(undefined4 *)((int)puVar12 + -0x38) = 0;
          *(undefined4 *)((int)puVar12 + -0x50) = 0;
          FUN_0ca56f38(iVar17);
          FUN_0ca572b0(iVar17,0xca56dc9,(undefined1 *)((int)puVar12 + -0x50));
          iVar9 = *(int *)(iVar17 + 0x14);
          *(int *)((int)puVar12 + -0x40) = *(int *)((int)puVar12 + -0x40) + 0x170;
          iVar10 = *(int *)(iVar17 + 0x18);
          uVar21 = *(undefined4 *)(iVar17 + 0x164);
          *(int *)((int)puVar12 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar12 + -0x38) = iVar10 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar12 + -0x34),uVar21);
          puVar16 = (uint *)(*(int *)((int)puVar12 + -0x40) + *(int *)((int)puVar12 + -0x3c));
          cVar23 = SBORROW4((int)puVar16,(int)*(uint **)((int)puVar12 + -0x50));
          *(int *)((int)puVar12 + -0x40) =
               *(int *)((int)puVar12 + -0x40) - *(int *)((int)puVar12 + -0x20);
          *(int *)((int)puVar12 + -0x3c) =
               *(int *)((int)puVar12 + -0x20) + *(int *)((int)puVar12 + -0x3c);
          if (puVar16 == *(uint **)((int)puVar12 + -0x50)) {
            uVar14 = *(uint *)((int)puVar12 + -0x4c);
            uVar13 = *(uint *)((int)puVar12 + -0x48);
            uVar18 = *(uint *)((int)puVar12 + -0x44);
            *puVar19 = *(uint *)((int)puVar12 + -0x50);
            puVar19[1] = uVar14;
            puVar19[2] = uVar13;
            puVar19[3] = uVar18;
            uVar14 = *(uint *)((int)puVar12 + -0x3c);
            uVar13 = *(uint *)((int)puVar12 + -0x38);
            puVar19[4] = *(uint *)((int)puVar12 + -0x40);
            puVar19[5] = uVar14;
            puVar19[6] = uVar13;
            return puVar19;
          }
          uVar22 = 0xca56ef3;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar8 = (uint *)0x0;
          puVar7 = (uint *)0x0;
          if (cVar23 == '\0') {
            *(undefined4 *)((int)puVar12 + -0x54) = uVar22;
            *(undefined1 **)((int)puVar12 + -0x58) = (undefined1 *)((int)puVar12 + -0x50);
            *(undefined4 *)((int)puVar12 + -0x5c) = 0;
            FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar12 + -0x7c));
            *(undefined4 *)((int)puVar12 + -0x88) = *(undefined4 *)((int)puVar12 + -0x6c);
            *(undefined4 *)((int)puVar12 + -0x8c) = *(undefined4 *)((int)puVar12 + -0x78);
            *(undefined4 *)((int)puVar12 + -0x90) = *(undefined4 *)((int)puVar12 + -0x74);
            *(undefined4 *)((int)puVar12 + -0x94) = *(undefined4 *)((int)puVar12 + -0x7c);
            *(undefined4 *)((int)puVar12 + -0x98) = *(undefined4 *)((int)puVar12 + -0x70);
            puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar7;
          }
        } while( true );
      }
      if ((puVar8[0x59] == 0) || (puVar12 = (uint *)FUN_0ca55ee0(), (int)puVar12 < 0)) {
        iVar17 = FUN_0ca42594(puVar8);
        if (iVar17 < 0) {
          uVar13 = 0;
          puVar12 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar8,puVar7);
          uVar13 = puVar7[-1];
          unaff_r6 = (uint *)(uVar13 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puStack_40 = puStack_1c;
            puStack_44 = puStack_20;
            uVar14 = 0x2ce28000;
            puStack_48 = puStack_24;
            uStack_4c = uStack_28;
            uStack_50 = uStack_2c;
            uStack_54 = uStack_30;
            uStack_58 = uStack_34;
            uStack_5c = uStack_38;
            puStack_60 = puVar7;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
            iVar17 = FUN_0ca42720(puVar8);
            if (iVar17 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar7;
          }
          puVar7[-1] = uVar13 & 0xfffffffe;
          uVar13 = uVar13 & 0xfffffffc;
          puVar12 = puVar7 + -2;
          puVar8[7] = puVar8[7] - uVar13;
          puVar19 = (uint *)((int)puVar12 + uVar13);
          uVar14 = puVar19[1];
          if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar19 = uVar13;
            puVar19[1] = uVar14 | 2;
          }
          else {
            uVar14 = uVar14 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar19 + uVar14);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar19 + uVar14) != uVar14) goto LAB_0ca56cd8;
            uVar18 = puVar19[3];
            if (uVar18 == 0) goto LAB_0ca56d04;
            uVar15 = puVar19[2];
            *(uint *)(uVar18 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar19[3];
            }
            uVar13 = uVar13 + uVar14;
            puVar7[-1] = puVar7[-1] & 3 | uVar13;
            *unaff_r6 = uVar13;
            puVar19 = unaff_r6;
          }
          if ((int)(puVar7[-1] << 0x1e) < 0) {
            puVar12 = (uint *)((int)puVar12 - puVar7[-2]);
            uVar14 = puVar12[1];
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar7[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar18 = puVar12[3];
            if (uVar18 == 0) goto LAB_0ca56d0c;
            uVar15 = puVar12[2];
            *(uint *)(uVar18 + 8) = uVar15;
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 0xc) = puVar12[3];
            }
            uVar13 = uVar13 + (uVar14 & 0xfffffffc);
            puVar12[1] = puVar12[1] & 3 | uVar13;
            *puVar19 = uVar13;
          }
          uVar13 = puVar12[1];
          uVar18 = uVar13 & 0xfffffffc;
          uVar14 = uVar13;
          if (uVar18 < 0x10) goto LAB_0ca56cec;
          uVar14 = uVar13 << 0x1f;
          if ((int)uVar14 < 0) goto LAB_0ca56cf8;
          if (uVar18 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
            iVar17 = iVar9 + 0x2c;
          }
          else {
            iVar17 = 0x14c;
            iVar9 = 0x120;
          }
          uVar14 = iVar9 + (int)puVar8;
          uVar25 = CONCAT44(iVar17 + (int)puVar8,puVar12);
          uVar15 = iVar17 + (int)puVar8;
          uVar3 = *(uint *)(uVar14 + 0x34);
          if (*(uint *)(uVar14 + 0x34) == 0) {
            uVar18 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar13 = uVar3;
            uVar14 = *(uint *)(uVar13 + 4);
            if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar18 <= uVar14)) {
              *(uint **)(uVar15 + 8) = puVar12;
              puVar12[2] = uVar13;
              puVar12[3] = uVar15;
              *(uint **)(uVar13 + 0xc) = puVar12;
              goto LAB_0ca56be2;
            }
            uVar14 = *(uint *)(uVar13 + 8);
            uVar15 = uVar13;
            uVar3 = uVar14;
          } while (uVar14 != 0);
        }
        *(uint **)(uVar13 + 8) = puVar12;
        puVar12[2] = uVar14;
        puVar12[3] = uVar13;
LAB_0ca56be2:
        while (puVar12 = (uint *)FUN_0ca42720(puVar8), (int)puVar12 < 0) {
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
          uVar18 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar17 = (int)uVar25;
          *(int *)(uVar14 + 0x34) = iVar17;
          *(uint *)(iVar17 + 8) = uVar18;
          *(int *)(iVar17 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
        }
      }
      return puVar12;
    }
  }
  return puVar7;
}


