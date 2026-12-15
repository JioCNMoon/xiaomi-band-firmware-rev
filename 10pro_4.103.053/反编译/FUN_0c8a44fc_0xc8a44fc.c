// FUN_0c8a44fc @ 0xc8a44fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8a44fc(uint *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  ushort *puVar13;
  uint uVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  
  if ((param_1 == (uint *)0x0) || (param_1 = (uint *)param_1[3], param_1 == (uint *)0x0)) {
    return param_1;
  }
  puVar2 = (uint *)(**(code **)(iRam200eb21c + 0xc))();
  puVar3 = puVar2;
  if (puVar2 != (uint *)0x0) {
    puVar13 = (ushort *)puVar2[0x10];
    if (puVar13 == (ushort *)0x0) {
      uVar14 = FUN_0ca57fd4(param_3 * 4 + 8);
      puVar2[0x10] = uVar14;
      cVar19 = '\0';
      if (uVar14 == 0) {
        return (uint *)0x0;
      }
      cVar18 = '\0';
      uVar4 = FUN_0c913344();
      *(undefined4 *)(uVar14 + 4) = uVar4;
      puVar3 = puRam20133f48;
      puVar5 = (undefined2 *)puVar2[0x10];
      if (*(int *)(puVar5 + 2) == 0) {
        uVar14 = 0x20133f48;
        if (puVar5 == (undefined2 *)0x0) {
          return puRam20133f48;
        }
        puVar2 = (uint *)&stack0xfffffff0;
        iVar7 = FUN_0ca57a5c();
        if (iVar7 == 0) {
          uVar4 = 0xca56dc5;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar7 = (int)((ulonglong)uVar20 >> 0x20);
          puVar8 = (uint *)uVar20;
          if (cVar18 != cVar19) goto code_r0x0ca56e66;
          puVar15 = &uStack_28;
          puVar6 = (undefined2 *)(puVar8[1] & 0xfffffffc);
          uStack_28 = uVar14;
          puStack_24 = puVar5;
          if ((puVar8[1] & 1) == 0) {
            if ((undefined2 *)0xf < puVar6) {
              puVar5 = (undefined2 *)puVar8[3];
              puVar3 = *(uint **)(puVar5 + 4);
              if (puVar3 != puVar8) goto LAB_0ca56e2e;
              puVar5 = *(undefined2 **)(puVar5 + 2);
              if (puVar6 < (undefined2 *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar5 = (undefined2 *)puVar3[2];
              if (puVar5 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar7 = (int)((ulonglong)uVar20 >> 0x20);
              *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar6;
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
              puVar3 = *(uint **)((int)uVar20 + 4);
              if (*(uint **)(iVar7 + 0xc) < puVar3) {
                *(undefined2 **)(iVar7 + 0xc) = puVar6;
              }
              return puVar3;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((undefined2 *)0x7 < puVar6) {
            puVar3 = (uint *)(*(int *)(iVar7 + 8) + 1);
            *(uint **)(iVar7 + 8) = puVar3;
            *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar6;
            return puVar3;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = *(uint **)(puVar5 + 6);
            cVar19 = SBORROW4((int)unaff_r6,(int)puVar3);
            if (unaff_r6 == puVar3) {
              if (*(uint *)(puVar5 + 2) < 4) goto LAB_0ca56e04;
              puVar5 = (undefined2 *)(*(uint *)(puVar5 + 2) & 0xfffffffc);
              cVar19 = SBORROW4((int)puVar5,(int)puVar6);
              if (puVar6 <= puVar5) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar18 = '\0';
            uVar4 = 0xca56e63;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar2 = puVar15;
            if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar7 = (int)((ulonglong)uVar20 >> 0x20);
            puVar8 = (uint *)uVar20;
            *(undefined4 *)((int)puVar2 + -4) = uVar4;
            *(uint **)((int)puVar2 + -8) = puVar2;
            *(uint **)((int)puVar2 + -0xc) = unaff_r6;
            *(uint **)((int)puVar2 + -0x10) = puVar3;
            *(undefined2 **)((int)puVar2 + -0x14) = puVar5;
            puVar15 = (uint *)((int)puVar2 + -0x50);
            *(undefined4 *)((int)puVar2 + -0x4c) = 0;
            *(undefined4 *)((int)puVar2 + -0x48) = 0;
            *(undefined4 *)((int)puVar2 + -0x44) = 0;
            *(undefined4 *)((int)puVar2 + -0x40) = 0;
            *(undefined4 *)((int)puVar2 + -0x3c) = 0;
            *(undefined4 *)((int)puVar2 + -0x38) = 0;
            *(undefined4 *)((int)puVar2 + -0x50) = 0;
            FUN_0ca56f38(iVar7);
            FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
            iVar11 = *(int *)(iVar7 + 0x14);
            *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
            iVar12 = *(int *)(iVar7 + 0x18);
            uVar4 = *(undefined4 *)(iVar7 + 0x164);
            *(int *)((int)puVar2 + -0x50) = iVar11 + 0x170;
            *(int *)((int)puVar2 + -0x38) = iVar12 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar4);
            puVar6 = (undefined2 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
            cVar19 = SBORROW4((int)puVar6,(int)*(undefined2 **)((int)puVar2 + -0x50));
            *(int *)((int)puVar2 + -0x40) =
                 *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
            *(int *)((int)puVar2 + -0x3c) =
                 *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
            if (puVar6 == *(undefined2 **)((int)puVar2 + -0x50)) {
              uVar14 = *(uint *)((int)puVar2 + -0x4c);
              uVar9 = *(uint *)((int)puVar2 + -0x48);
              uVar10 = *(uint *)((int)puVar2 + -0x44);
              *puVar8 = *(uint *)((int)puVar2 + -0x50);
              puVar8[1] = uVar14;
              puVar8[2] = uVar9;
              puVar8[3] = uVar10;
              uVar14 = *(uint *)((int)puVar2 + -0x3c);
              uVar9 = *(uint *)((int)puVar2 + -0x38);
              puVar8[4] = *(uint *)((int)puVar2 + -0x40);
              puVar8[5] = uVar14;
              puVar8[6] = uVar9;
              return puVar8;
            }
            uVar17 = 0xca56ef3;
            uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar3 = (uint *)0x0;
            puVar5 = (undefined2 *)0x0;
            if (cVar19 == '\0') {
              *(undefined4 *)((int)puVar2 + -0x54) = uVar17;
              *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
              *(undefined4 *)((int)puVar2 + -0x5c) = 0;
              FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar2 + -0x7c));
              *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
              *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
              *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
              *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
              *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
              puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar3;
            }
          } while( true );
        }
        if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
          iVar7 = FUN_0ca42594(puVar3);
          if (iVar7 < 0) {
            uVar9 = 0;
            puVar6 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar3,puVar5);
            uVar9 = *(uint *)(puVar5 + -2);
            unaff_r6 = (uint *)(uVar9 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar14 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
              iVar7 = FUN_0ca42720(puVar3);
              if (iVar7 < 0) goto LAB_0ca56cc4;
              puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar3;
            }
            *(uint *)(puVar5 + -2) = uVar9 & 0xfffffffe;
            uVar9 = uVar9 & 0xfffffffc;
            puVar6 = puVar5 + -4;
            puVar3[7] = puVar3[7] - uVar9;
            puVar2 = (uint *)((int)puVar6 + uVar9);
            uVar14 = puVar2[1];
            if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar14 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar2 = uVar9;
              puVar2[1] = uVar14 | 2;
            }
            else {
              uVar14 = uVar14 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar2 + uVar14);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar2 + uVar14) != uVar14) goto LAB_0ca56cd8;
              uVar10 = puVar2[3];
              if (uVar10 == 0) goto LAB_0ca56d04;
              uVar16 = puVar2[2];
              *(uint *)(uVar10 + 8) = uVar16;
              if (uVar16 != 0) {
                *(uint *)(uVar16 + 0xc) = puVar2[3];
              }
              uVar9 = uVar9 + uVar14;
              *(uint *)(puVar5 + -2) = *(uint *)(puVar5 + -2) & 3 | uVar9;
              *unaff_r6 = uVar9;
              puVar2 = unaff_r6;
            }
            if (*(int *)(puVar5 + -2) << 0x1e < 0) {
              puVar6 = (undefined2 *)((int)puVar6 - *(uint *)(puVar5 + -4));
              uVar14 = *(uint *)(puVar6 + 2);
              unaff_r6 = (uint *)(uVar14 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (*(uint *)(puVar5 + -4) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar10 = *(uint *)(puVar6 + 6);
              if (uVar10 == 0) goto LAB_0ca56d0c;
              iVar7 = *(int *)(puVar6 + 4);
              *(int *)(uVar10 + 8) = iVar7;
              if (iVar7 != 0) {
                *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(puVar6 + 6);
              }
              uVar9 = uVar9 + (uVar14 & 0xfffffffc);
              *(uint *)(puVar6 + 2) = *(uint *)(puVar6 + 2) & 3 | uVar9;
              *puVar2 = uVar9;
            }
            uVar9 = *(uint *)(puVar6 + 2);
            uVar10 = uVar9 & 0xfffffffc;
            uVar14 = uVar9;
            if (uVar10 < 0x10) goto LAB_0ca56cec;
            uVar14 = uVar9 << 0x1f;
            if ((int)uVar14 < 0) goto LAB_0ca56cf8;
            if (uVar10 < 0x400000) {
              iVar11 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
              iVar7 = iVar11 + 0x2c;
            }
            else {
              iVar7 = 0x14c;
              iVar11 = 0x120;
            }
            uVar14 = iVar11 + (int)puVar3;
            uVar20 = CONCAT44(iVar7 + (int)puVar3,puVar6);
            uVar16 = iVar7 + (int)puVar3;
            uVar1 = *(uint *)(uVar14 + 0x34);
            if (*(uint *)(uVar14 + 0x34) == 0) {
              uVar10 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar9 = uVar1;
              uVar14 = *(uint *)(uVar9 + 4);
              if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
                *(undefined2 **)(uVar16 + 8) = puVar6;
                *(uint *)(puVar6 + 4) = uVar9;
                *(uint *)(puVar6 + 6) = uVar16;
                *(undefined2 **)(uVar9 + 0xc) = puVar6;
                goto LAB_0ca56be2;
              }
              uVar14 = *(uint *)(uVar9 + 8);
              uVar16 = uVar9;
              uVar1 = uVar14;
            } while (uVar14 != 0);
          }
          *(undefined2 **)(uVar9 + 8) = puVar6;
          *(uint *)(puVar6 + 4) = uVar14;
          *(uint *)(puVar6 + 6) = uVar9;
LAB_0ca56be2:
          while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
            uVar10 = 0;
            FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
            FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar7 = (int)uVar20;
            *(int *)(uVar14 + 0x34) = iVar7;
            *(uint *)(iVar7 + 8) = uVar10;
            *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
          }
        }
        return puVar2;
      }
      *puVar5 = 0;
      puVar3 = (uint *)puVar2[0x10];
      uVar14 = param_3;
    }
    else {
      uVar14 = param_3 + *puVar13 & 0xffff;
      puVar3 = (uint *)norflash_calib_magic_word_valid_3(puVar13,uVar14 * 4 + 8);
      if (puVar3 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar2[0x10] = (uint)puVar3;
    }
    uVar9 = *puVar3;
    if (param_3 != 0) {
      puVar3[(ushort)uVar9 + 2] = *param_2;
      if (param_3 != 1) {
        puVar3 = param_2 + (param_3 - 2 & 0xffff) + 1;
        uVar9 = (uint)(ushort)uVar9;
        do {
          param_2 = param_2 + 1;
          *(uint *)(puVar2[0x10] + (uVar9 + 3) * 4) = *param_2;
          uVar9 = uVar9 + 1;
        } while (param_2 != puVar3);
      }
      puVar3 = (uint *)puVar2[0x10];
    }
    *(ushort *)puVar3 = (ushort)uVar14;
    sRam200eb20e = (ushort)uVar14 + sRam200eb20e;
  }
  return puVar3;
}


