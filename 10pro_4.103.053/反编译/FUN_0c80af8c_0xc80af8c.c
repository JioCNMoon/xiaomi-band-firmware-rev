// FUN_0c80af8c @ 0xc80af8c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c80af8c(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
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
  
  puVar5 = puRam20114170;
  if (puRam20114170 != (uint *)0x0) {
    puVar2 = puRam20114170 + 0x1d;
    puStack_20 = (uint *)param_4;
    FUN_0c809620();
    iVar3 = func_0x0c597308(puVar2);
    while (iVar3 != 0) {
      iVar4 = func_0x0c597628(puVar2,iVar3);
      func_0x0c597188(puVar2,iVar3);
      FUN_0c808da0(iVar3);
      iVar3 = iVar4;
    }
    puVar5 = puVar5 + 0x1a;
    iVar3 = func_0x0c597308(puVar5);
    param_1 = puRam20114170;
    while (puRam20114170 = param_1, iVar3 != 0) {
      iVar4 = func_0x0c597628(puVar5,iVar3);
      FUN_0c809880(iVar3);
      func_0x0c597188(puVar5,iVar3);
      FUN_0c808da0(iVar3);
      iVar3 = iVar4;
      param_1 = puRam20114170;
    }
    if (param_1 != (uint *)0x0) {
      if (param_1 == (uint *)0x0) {
        return (uint *)0x0;
      }
      uVar7 = param_1[5];
      param_1[5] = uVar7 + 1;
      puVar5 = param_1 + 3;
      puVar9 = (uint *)*puVar5;
      puVar2 = param_1;
      puVar11 = (uint *)*puVar9;
      puStack_20 = unaff_r4;
      if (puVar9 != puVar5) {
        do {
          if (((char)puVar9[4] == '\0') && ((code *)puVar9[2] != (code *)0x0)) {
            puVar2 = (uint *)(*(code *)puVar9[2])(0,0,puVar9[3]);
          }
          bVar18 = puVar11 != puVar5;
          puVar9 = puVar11;
          puVar11 = (uint *)*puVar11;
        } while (bVar18);
        uVar7 = param_1[5] - 1;
      }
      param_1[5] = uVar7;
      if ((int)uVar7 < 1) {
        if ((char)param_1[6] != '\0') {
          puVar2 = (uint *)param_1[3];
          puVar11 = (uint *)*puVar2;
          puVar9 = puVar2;
          while (puVar13 = puVar11, puVar9 != puVar5) {
            if ((char)puVar9[4] == '\0') {
              puVar2 = puVar9;
              puVar11 = (uint *)*puVar13;
              puVar9 = puVar13;
            }
            else {
              puVar2 = (uint *)puVar9[1];
              puVar13[1] = (uint)puVar2;
              *puVar2 = *puVar9;
              puVar2 = (uint *)FUN_0ca57f88();
              puVar11 = (uint *)*puVar13;
              puVar9 = puVar13;
            }
          }
          *(undefined1 *)(param_1 + 6) = 0;
        }
        if (*(char *)((int)param_1 + 0x19) != '\0') {
          if ((code *)param_1[2] != (code *)0x0) {
            (*(code *)param_1[2])(param_1);
          }
          puVar9 = (uint *)param_1[3];
          iVar3 = (int)puVar9 - (int)puVar5;
          puVar11 = (uint *)*puVar9;
          puVar2 = puRam20133f48;
          while (puVar13 = puVar11, puRam20133f48 = puVar2, puVar9 != puVar5) {
            puVar2 = (uint *)puVar9[1];
            puVar13[1] = (uint)puVar2;
            *puVar2 = *puVar9;
            FUN_0ca57f88();
            iVar3 = (int)puVar13 - (int)puVar5;
            puVar11 = (uint *)*puVar13;
            puVar2 = puRam20133f48;
            puVar9 = puVar13;
          }
          cVar17 = SBORROW4((int)puVar9,(int)puVar5);
          cVar16 = iVar3 < 0;
          uVar7 = 0x20133f48;
          if (param_1 == (uint *)0x0) {
            return puVar2;
          }
          puVar5 = (uint *)&stack0xfffffff0;
          iVar3 = FUN_0ca57a5c();
          if (iVar3 == 0) {
            uVar14 = 0xca56dc5;
            uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            puVar9 = (uint *)uVar19;
            if (cVar16 != cVar17) goto code_r0x0ca56e66;
            puVar13 = &uStack_28;
            puVar11 = (uint *)(puVar9[1] & 0xfffffffc);
            uStack_28 = uVar7;
            puStack_24 = param_1;
            puStack_20 = puVar2;
            if ((puVar9[1] & 1) == 0) {
              if ((uint *)0xf < puVar11) {
                param_1 = (uint *)puVar9[3];
                puVar2 = (uint *)param_1[2];
                if (puVar2 != puVar9) goto LAB_0ca56e2e;
                param_1 = (uint *)param_1[1];
                if (puVar11 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
                param_1 = (uint *)puVar2[2];
                if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar3 = (int)((ulonglong)uVar19 >> 0x20);
                *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
                puVar5 = *(uint **)((int)uVar19 + 4);
                if (*(uint **)(iVar3 + 0xc) < puVar5) {
                  *(uint **)(iVar3 + 0xc) = puVar11;
                }
                return puVar5;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar11) {
              puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
              *(uint **)(iVar3 + 8) = puVar5;
              *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
              return puVar5;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)param_1[3];
              cVar16 = SBORROW4((int)unaff_r6,(int)puVar2);
              if (unaff_r6 == puVar2) {
                if (param_1[1] < 4) goto LAB_0ca56e04;
                param_1 = (uint *)(param_1[1] & 0xfffffffc);
                cVar16 = SBORROW4((int)param_1,(int)puVar11);
                if (puVar11 <= param_1) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar17 = '\0';
              uVar14 = 0xca56e63;
              uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar5 = puVar13;
              if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar3 = (int)((ulonglong)uVar19 >> 0x20);
              puVar9 = (uint *)uVar19;
              *(undefined4 *)((int)puVar5 + -4) = uVar14;
              *(uint **)((int)puVar5 + -8) = puVar5;
              *(uint **)((int)puVar5 + -0xc) = unaff_r6;
              *(uint **)((int)puVar5 + -0x10) = puVar2;
              *(uint **)((int)puVar5 + -0x14) = param_1;
              puVar13 = (uint *)((int)puVar5 + -0x50);
              *(undefined4 *)((int)puVar5 + -0x4c) = 0;
              *(undefined4 *)((int)puVar5 + -0x48) = 0;
              *(undefined4 *)((int)puVar5 + -0x44) = 0;
              *(undefined4 *)((int)puVar5 + -0x40) = 0;
              *(undefined4 *)((int)puVar5 + -0x3c) = 0;
              *(undefined4 *)((int)puVar5 + -0x38) = 0;
              *(undefined4 *)((int)puVar5 + -0x50) = 0;
              FUN_0ca56f38(iVar3);
              FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
              iVar4 = *(int *)(iVar3 + 0x14);
              *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
              iVar12 = *(int *)(iVar3 + 0x18);
              uVar14 = *(undefined4 *)(iVar3 + 0x164);
              *(int *)((int)puVar5 + -0x50) = iVar4 + 0x170;
              *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar14);
              puVar11 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
              cVar16 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar5 + -0x50));
              *(int *)((int)puVar5 + -0x40) =
                   *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
              *(int *)((int)puVar5 + -0x3c) =
                   *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
              if (puVar11 == *(uint **)((int)puVar5 + -0x50)) {
                uVar7 = *(uint *)((int)puVar5 + -0x4c);
                uVar6 = *(uint *)((int)puVar5 + -0x48);
                uVar8 = *(uint *)((int)puVar5 + -0x44);
                *puVar9 = *(uint *)((int)puVar5 + -0x50);
                puVar9[1] = uVar7;
                puVar9[2] = uVar6;
                puVar9[3] = uVar8;
                uVar7 = *(uint *)((int)puVar5 + -0x3c);
                uVar6 = *(uint *)((int)puVar5 + -0x38);
                puVar9[4] = *(uint *)((int)puVar5 + -0x40);
                puVar9[5] = uVar7;
                puVar9[6] = uVar6;
                return puVar9;
              }
              uVar15 = 0xca56ef3;
              uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              param_1 = (uint *)0x0;
              puVar2 = (uint *)0x0;
              if (cVar16 == '\0') {
                *(undefined4 *)((int)puVar5 + -0x54) = uVar15;
                *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
                *(undefined4 *)((int)puVar5 + -0x5c) = 0;
                FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar5 + -0x7c));
                *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
                *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
                *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
                *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
                *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
                puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar5;
              }
            } while( true );
          }
          if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
            iVar3 = FUN_0ca42594(puVar2);
            if (iVar3 < 0) {
              uVar6 = 0;
              puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar2,param_1);
              uVar6 = param_1[-1];
              unaff_r6 = (uint *)(uVar6 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar7 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                             uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
                iVar3 = FUN_0ca42720(puVar2);
                if (iVar3 < 0) goto LAB_0ca56cc4;
                puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar5;
              }
              param_1[-1] = uVar6 & 0xfffffffe;
              uVar6 = uVar6 & 0xfffffffc;
              puVar5 = param_1 + -2;
              puVar2[7] = puVar2[7] - uVar6;
              puVar9 = (uint *)((int)puVar5 + uVar6);
              uVar7 = puVar9[1];
              if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar7 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar9 = uVar6;
                puVar9[1] = uVar7 | 2;
              }
              else {
                uVar7 = uVar7 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar9 + uVar7);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar9 + uVar7) != uVar7) goto LAB_0ca56cd8;
                uVar8 = puVar9[3];
                if (uVar8 == 0) goto LAB_0ca56d04;
                uVar10 = puVar9[2];
                *(uint *)(uVar8 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar9[3];
                }
                uVar6 = uVar6 + uVar7;
                param_1[-1] = param_1[-1] & 3 | uVar6;
                *unaff_r6 = uVar6;
                puVar9 = unaff_r6;
              }
              if ((int)(param_1[-1] << 0x1e) < 0) {
                puVar5 = (uint *)((int)puVar5 - param_1[-2]);
                uVar7 = puVar5[1];
                unaff_r6 = (uint *)(uVar7 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (param_1[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar8 = puVar5[3];
                if (uVar8 == 0) goto LAB_0ca56d0c;
                uVar10 = puVar5[2];
                *(uint *)(uVar8 + 8) = uVar10;
                if (uVar10 != 0) {
                  *(uint *)(uVar10 + 0xc) = puVar5[3];
                }
                uVar6 = uVar6 + (uVar7 & 0xfffffffc);
                puVar5[1] = puVar5[1] & 3 | uVar6;
                *puVar9 = uVar6;
              }
              uVar6 = puVar5[1];
              uVar8 = uVar6 & 0xfffffffc;
              uVar7 = uVar6;
              if (uVar8 < 0x10) goto LAB_0ca56cec;
              uVar7 = uVar6 << 0x1f;
              if ((int)uVar7 < 0) goto LAB_0ca56cf8;
              if (uVar8 < 0x400000) {
                iVar4 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
                iVar3 = iVar4 + 0x2c;
              }
              else {
                iVar3 = 0x14c;
                iVar4 = 0x120;
              }
              uVar7 = iVar4 + (int)puVar2;
              uVar19 = CONCAT44(iVar3 + (int)puVar2,puVar5);
              uVar10 = iVar3 + (int)puVar2;
              uVar1 = *(uint *)(uVar7 + 0x34);
              if (*(uint *)(uVar7 + 0x34) == 0) {
                uVar8 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar6 = uVar1;
                uVar7 = *(uint *)(uVar6 + 4);
                if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar8 <= uVar7)) {
                  *(uint **)(uVar10 + 8) = puVar5;
                  puVar5[2] = uVar6;
                  puVar5[3] = uVar10;
                  *(uint **)(uVar6 + 0xc) = puVar5;
                  goto LAB_0ca56be2;
                }
                uVar7 = *(uint *)(uVar6 + 8);
                uVar10 = uVar6;
                uVar1 = uVar7;
              } while (uVar7 != 0);
            }
            *(uint **)(uVar6 + 8) = puVar5;
            puVar5[2] = uVar7;
            puVar5[3] = uVar6;
LAB_0ca56be2:
            while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
              uVar8 = 0;
              FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
              FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
              uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar3 = (int)uVar19;
              *(int *)(uVar7 + 0x34) = iVar3;
              *(uint *)(iVar3 + 8) = uVar8;
              *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
            }
          }
          return puVar5;
        }
      }
      return puVar2;
    }
  }
  return param_1;
}


