// FUN_0c6990a4 @ 0xc6990a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6990a4(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puVar6 = (uint *)param_1[0x45];
  if (puVar6 == (uint *)0x0) {
    return param_1;
  }
  if (param_2 != (uint *)0x0) {
    if ((char)puVar6[2] == '\x01') {
      *(char *)(param_2 + 0x3d) = (char)puVar6[1];
      param_2[0x3e] = *puVar6;
      FUN_0c69a1c4(param_2);
      if (param_2 == (uint *)0x0) {
        return param_2;
      }
      if (param_2 == (uint *)0x0) {
        return param_2;
      }
      uVar5 = param_2[5];
      param_2[5] = uVar5 + 1;
      puVar6 = param_2 + 3;
      puVar8 = (uint *)*puVar6;
      puVar2 = param_2;
      puVar11 = (uint *)*puVar8;
      puStack_20 = unaff_r4;
      if (puVar8 != puVar6) {
        do {
          if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar8[2])(8,param_2 + 0x3d,puVar8[3]);
          }
          bVar18 = puVar11 != puVar6;
          puVar8 = puVar11;
          puVar11 = (uint *)*puVar11;
        } while (bVar18);
        uVar5 = param_2[5] - 1;
      }
      param_2[5] = uVar5;
      if ((int)uVar5 < 1) {
        if ((char)param_2[6] != '\0') {
          puVar2 = (uint *)param_2[3];
          puVar11 = (uint *)*puVar2;
          puVar8 = puVar2;
          while (puVar13 = puVar11, puVar8 != puVar6) {
            if ((char)puVar8[4] == '\0') {
              puVar2 = puVar8;
              puVar11 = (uint *)*puVar13;
              puVar8 = puVar13;
            }
            else {
              puVar2 = (uint *)puVar8[1];
              puVar13[1] = (uint)puVar2;
              *puVar2 = *puVar8;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar11 = (uint *)*puVar13;
              puVar8 = puVar13;
            }
          }
          *(undefined1 *)(param_2 + 6) = 0;
        }
        if (*(char *)((int)param_2 + 0x19) != '\0') {
          if ((code *)param_2[2] != (code *)0x0) {
            (*(code *)param_2[2])(param_2);
          }
          puVar8 = (uint *)param_2[3];
          iVar3 = (int)puVar8 - (int)puVar6;
          puVar11 = (uint *)*puVar8;
          puVar2 = puRam20133f48;
          while (puVar13 = puVar11, puRam20133f48 = puVar2, puVar8 != puVar6) {
            puVar2 = (uint *)puVar8[1];
            puVar13[1] = (uint)puVar2;
            *puVar2 = *puVar8;
            FUN_0ca57f88();
            iVar3 = (int)puVar13 - (int)puVar6;
            puVar11 = (uint *)*puVar13;
            puVar2 = puRam20133f48;
            puVar8 = puVar13;
          }
          cVar17 = SBORROW4((int)puVar8,(int)puVar6);
          cVar16 = iVar3 < 0;
          uVar5 = 0x20133f48;
          if (param_2 == (uint *)0x0) {
            return puVar2;
          }
          puVar6 = (uint *)&stack0xfffffff0;
          iVar3 = FUN_0ca57a5c();
          if (iVar3 == 0) {
            uVar14 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            puVar8 = (uint *)uVar19;
            if (cVar16 != cVar17) goto code_r0x0ca56e66;
            puVar13 = &uStack_28;
            puVar11 = (uint *)(puVar8[1] & 0xfffffffc);
            uStack_28 = uVar5;
            puStack_24 = param_2;
            puStack_20 = puVar2;
            if ((puVar8[1] & 1) == 0) {
              if ((uint *)0xf < puVar11) {
                param_2 = (uint *)puVar8[3];
                puVar2 = (uint *)param_2[2];
                if (puVar2 != puVar8) goto LAB_0ca56e2e;
                param_2 = (uint *)param_2[1];
                if (puVar11 < (uint *)((uint)param_2 & 0xfffffffc)) goto LAB_0ca56e36;
                param_2 = (uint *)puVar2[2];
                if (param_2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar3 = (int)((ulonglong)uVar19 >> 0x20);
                *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                puVar6 = *(uint **)((int)uVar19 + 4);
                if (*(uint **)(iVar3 + 0xc) < puVar6) {
                  *(uint **)(iVar3 + 0xc) = puVar11;
                }
                return puVar6;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar11) {
              puVar6 = (uint *)(*(int *)(iVar3 + 8) + 1);
              *(uint **)(iVar3 + 8) = puVar6;
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
              return puVar6;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)param_2[3];
              cVar16 = SBORROW4((int)unaff_r6,(int)puVar2);
              if (unaff_r6 == puVar2) {
                if (param_2[1] < 4) goto LAB_0ca56e04;
                param_2 = (uint *)(param_2[1] & 0xfffffffc);
                cVar16 = SBORROW4((int)param_2,(int)puVar11);
                if (puVar11 <= param_2) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar17 = '\0';
              uVar14 = 0xca56e63;
              uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar6 = puVar13;
              if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar3 = (int)((ulonglong)uVar19 >> 0x20);
              puVar8 = (uint *)uVar19;
              *(undefined4 *)((int)puVar6 + -4) = uVar14;
              *(uint **)((int)puVar6 + -8) = puVar6;
              *(uint **)((int)puVar6 + -0xc) = unaff_r6;
              *(uint **)((int)puVar6 + -0x10) = puVar2;
              *(uint **)((int)puVar6 + -0x14) = param_2;
              puVar13 = (uint *)((int)puVar6 + -0x50);
              *(undefined4 *)((int)puVar6 + -0x4c) = 0;
              *(undefined4 *)((int)puVar6 + -0x48) = 0;
              *(undefined4 *)((int)puVar6 + -0x44) = 0;
              *(undefined4 *)((int)puVar6 + -0x40) = 0;
              *(undefined4 *)((int)puVar6 + -0x3c) = 0;
              *(undefined4 *)((int)puVar6 + -0x38) = 0;
              *(undefined4 *)((int)puVar6 + -0x50) = 0;
              FUN_0ca56f38(iVar3);
              FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
              iVar10 = *(int *)(iVar3 + 0x14);
              *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
              iVar12 = *(int *)(iVar3 + 0x18);
              uVar14 = *(undefined4 *)(iVar3 + 0x164);
              *(int *)((int)puVar6 + -0x50) = iVar10 + 0x170;
              *(int *)((int)puVar6 + -0x38) = iVar12 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar14);
              puVar11 = (uint *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
              cVar16 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar6 + -0x50));
              *(int *)((int)puVar6 + -0x40) =
                   *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
              *(int *)((int)puVar6 + -0x3c) =
                   *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
              if (puVar11 == *(uint **)((int)puVar6 + -0x50)) {
                uVar5 = *(uint *)((int)puVar6 + -0x4c);
                uVar4 = *(uint *)((int)puVar6 + -0x48);
                uVar7 = *(uint *)((int)puVar6 + -0x44);
                *puVar8 = *(uint *)((int)puVar6 + -0x50);
                puVar8[1] = uVar5;
                puVar8[2] = uVar4;
                puVar8[3] = uVar7;
                uVar5 = *(uint *)((int)puVar6 + -0x3c);
                uVar4 = *(uint *)((int)puVar6 + -0x38);
                puVar8[4] = *(uint *)((int)puVar6 + -0x40);
                puVar8[5] = uVar5;
                puVar8[6] = uVar4;
                return puVar8;
              }
              uVar15 = 0xca56ef3;
              uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              param_2 = (uint *)0x0;
              puVar2 = (uint *)0x0;
              if (cVar16 == '\0') {
                *(undefined4 *)((int)puVar6 + -0x54) = uVar15;
                *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
                *(undefined4 *)((int)puVar6 + -0x5c) = 0;
                FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar6 + -0x7c));
                *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
                *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
                *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
                *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
                *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
                puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar6;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
            iVar3 = FUN_0ca42594(puVar2);
            if (iVar3 < 0) {
              uVar4 = 0;
              puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,param_2);
              uVar4 = param_2[-1];
              unaff_r6 = (uint *)(uVar4 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar5 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
                iVar3 = FUN_0ca42720(puVar2);
                if (iVar3 < 0) goto LAB_0ca56cc4;
                puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar6;
              }
              param_2[-1] = uVar4 & 0xfffffffe;
              uVar4 = uVar4 & 0xfffffffc;
              puVar6 = param_2 + -2;
              puVar2[7] = puVar2[7] - uVar4;
              puVar8 = (uint *)((int)puVar6 + uVar4);
              uVar5 = puVar8[1];
              if ((int)(uVar5 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar5 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar8 = uVar4;
                puVar8[1] = uVar5 | 2;
              }
              else {
                uVar5 = uVar5 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar8 + uVar5);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar8 + uVar5) != uVar5) goto LAB_0ca56cd8;
                uVar7 = puVar8[3];
                if (uVar7 == 0) goto LAB_0ca56d04;
                uVar9 = puVar8[2];
                *(uint *)(uVar7 + 8) = uVar9;
                if (uVar9 != 0) {
                  *(uint *)(uVar9 + 0xc) = puVar8[3];
                }
                uVar4 = uVar4 + uVar5;
                param_2[-1] = param_2[-1] & 3 | uVar4;
                *unaff_r6 = uVar4;
                puVar8 = unaff_r6;
              }
              if ((int)(param_2[-1] << 0x1e) < 0) {
                puVar6 = (uint *)((int)puVar6 - param_2[-2]);
                uVar5 = puVar6[1];
                unaff_r6 = (uint *)(uVar5 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (param_2[-2] != (uVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar7 = puVar6[3];
                if (uVar7 == 0) goto LAB_0ca56d0c;
                uVar9 = puVar6[2];
                *(uint *)(uVar7 + 8) = uVar9;
                if (uVar9 != 0) {
                  *(uint *)(uVar9 + 0xc) = puVar6[3];
                }
                uVar4 = uVar4 + (uVar5 & 0xfffffffc);
                puVar6[1] = puVar6[1] & 3 | uVar4;
                *puVar8 = uVar4;
              }
              uVar4 = puVar6[1];
              uVar7 = uVar4 & 0xfffffffc;
              uVar5 = uVar4;
              if (uVar7 < 0x10) goto LAB_0ca56cec;
              uVar5 = uVar4 << 0x1f;
              if ((int)uVar5 < 0) goto LAB_0ca56cf8;
              if (uVar7 < 0x400000) {
                iVar10 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
                iVar3 = iVar10 + 0x2c;
              }
              else {
                iVar3 = 0x14c;
                iVar10 = 0x120;
              }
              uVar5 = iVar10 + (int)puVar2;
              uVar19 = CONCAT44(iVar3 + (int)puVar2,puVar6);
              uVar9 = iVar3 + (int)puVar2;
              uVar1 = *(uint *)(uVar5 + 0x34);
              if (*(uint *)(uVar5 + 0x34) == 0) {
                uVar7 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar4 = uVar1;
                uVar5 = *(uint *)(uVar4 + 4);
                if ((uVar5 == 0) || (uVar5 = uVar5 & 0xfffffffc, uVar7 <= uVar5)) {
                  *(uint **)(uVar9 + 8) = puVar6;
                  puVar6[2] = uVar4;
                  puVar6[3] = uVar9;
                  *(uint **)(uVar4 + 0xc) = puVar6;
                  goto LAB_0ca56be2;
                }
                uVar5 = *(uint *)(uVar4 + 8);
                uVar9 = uVar4;
                uVar1 = uVar5;
              } while (uVar5 != 0);
            }
            *(uint **)(uVar4 + 8) = puVar6;
            puVar6[2] = uVar5;
            puVar6[3] = uVar4;
LAB_0ca56be2:
            while (puVar6 = (uint *)FUN_0ca42720(puVar2), (int)puVar6 < 0) {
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
              uVar7 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar3 = (int)uVar19;
              *(int *)(uVar5 + 0x34) = iVar3;
              *(uint *)(iVar3 + 8) = uVar7;
              *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
            }
          }
          return puVar6;
        }
      }
      return puVar2;
    }
    param_1 = (uint *)FUN_0ca4ef40(3,0,0x2cc64bb0,0x2cc65e90);
  }
  return param_1;
}


