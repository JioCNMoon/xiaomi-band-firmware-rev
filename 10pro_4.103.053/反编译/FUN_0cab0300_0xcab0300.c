// FUN_0cab0300 @ 0xcab0300  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cab0300(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar15;
  uint *unaff_r6;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar16 = param_1[8];
  if (uVar16 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd075e0);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd078fc);
    }
  }
  else {
    uVar18 = param_1[9];
    uVar15 = (uint)(ushort)(*(short *)(uVar16 + 4) + 8);
    if (uVar18 == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd075e0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd07924);
      }
    }
    else {
      if (*(char *)(uVar18 + 0x40) == '\0') {
        uVar17 = (uint)*(ushort *)((int)param_1 + 0x6e);
        uVar6 = FUN_0c914ed4(uVar17);
        if (uVar6 == 0) {
          return (uint *)0x0;
        }
        func_0x0cbbb510(uVar6,0,uVar17);
        uVar8 = param_1[7];
        if (uVar8 == 0) {
          uVar9 = uVar16;
          if (uVar17 < uVar15) goto LAB_0cab03b4;
          func_0x0cbbb388(uVar6,uVar16,uVar15);
          *(undefined1 *)(param_1 + 6) = 1;
        }
        else {
          uVar9 = uVar8 + uVar16;
          if ((int)uVar17 < (int)(uVar15 - uVar8)) {
LAB_0cab03b4:
            func_0x0cbbb388(uVar6,uVar9,uVar17);
            param_1[7] = param_1[7] + uVar17;
            uVar15 = uVar17;
          }
          else {
            uVar15 = uVar15 - uVar8 & 0xffff;
            func_0x0cbbb388(uVar6,uVar9,uVar15);
            *(undefined1 *)(param_1 + 6) = 1;
          }
        }
        pcVar14 = (code *)param_1[2];
        cVar22 = (int)pcVar14 < 0;
        if (pcVar14 != (code *)0x0) {
          iVar4 = (*pcVar14)(*(undefined2 *)((int)param_1 + 6),*(undefined1 *)(uVar18 + 0x20),uVar6,
                             uVar15);
          cVar22 = iVar4 < 0;
          cVar21 = '\0';
          if (iVar4 != 0) {
            iVar12 = FUN_0caaf2b4(0x2cd075e0);
            if (iVar12 != 0) {
              FUN_0c1e805c(0x2cd07980,iVar4,*(undefined1 *)(uVar18 + 0x20),
                           *(undefined1 *)(uVar16 + 3));
            }
            FUN_0cab017c(param_1);
            goto FUN_0c914ef4;
          }
        }
        cVar21 = '\0';
FUN_0c914ef4:
        puVar3 = puRam20133f48;
        uVar16 = 0x20133f48;
        if (uVar6 == 0) {
          return puRam20133f48;
        }
        puVar1 = (uint *)&stack0xfffffff0;
        iVar4 = FUN_0ca57a5c();
        if (iVar4 == 0) {
          uVar7 = 0xca56dc5;
          uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          puVar2 = (uint *)uVar23;
          if (cVar22 != cVar21) goto code_r0x0ca56e66;
          puVar19 = &uStack_28;
          uVar15 = puVar2[1] & 0xfffffffc;
          uStack_28 = uVar16;
          uStack_24 = uVar6;
          if ((puVar2[1] & 1) == 0) {
            if (0xf < uVar15) {
              uVar6 = puVar2[3];
              puVar3 = *(uint **)(uVar6 + 8);
              if (puVar3 != puVar2) goto LAB_0ca56e2e;
              uVar6 = *(uint *)(uVar6 + 4);
              if (uVar15 < (uVar6 & 0xfffffffc)) goto LAB_0ca56e36;
              uVar6 = puVar3[2];
              if (uVar6 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar4 = (int)((ulonglong)uVar23 >> 0x20);
              *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar15;
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
              puVar3 = *(uint **)((int)uVar23 + 4);
              if (*(uint **)(iVar4 + 0xc) < puVar3) {
                *(uint *)(iVar4 + 0xc) = uVar15;
              }
              return puVar3;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if (7 < uVar15) {
            puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
            *(uint **)(iVar4 + 8) = puVar3;
            *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar15;
            return puVar3;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = *(uint **)(uVar6 + 0xc);
            cVar22 = SBORROW4((int)unaff_r6,(int)puVar3);
            if (unaff_r6 == puVar3) {
              if (*(uint *)(uVar6 + 4) < 4) goto LAB_0ca56e04;
              uVar6 = *(uint *)(uVar6 + 4) & 0xfffffffc;
              cVar22 = SBORROW4(uVar6,uVar15);
              if (uVar15 <= uVar6) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar21 = '\0';
            uVar7 = 0xca56e63;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar1 = puVar19;
            if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar4 = (int)((ulonglong)uVar23 >> 0x20);
            puVar2 = (uint *)uVar23;
            *(undefined4 *)((int)puVar1 + -4) = uVar7;
            *(uint **)((int)puVar1 + -8) = puVar1;
            *(uint **)((int)puVar1 + -0xc) = unaff_r6;
            *(uint **)((int)puVar1 + -0x10) = puVar3;
            *(uint *)((int)puVar1 + -0x14) = uVar6;
            puVar19 = (uint *)((int)puVar1 + -0x50);
            *(undefined4 *)((int)puVar1 + -0x4c) = 0;
            *(undefined4 *)((int)puVar1 + -0x48) = 0;
            *(undefined4 *)((int)puVar1 + -0x44) = 0;
            *(undefined4 *)((int)puVar1 + -0x40) = 0;
            *(undefined4 *)((int)puVar1 + -0x3c) = 0;
            *(undefined4 *)((int)puVar1 + -0x38) = 0;
            *(undefined4 *)((int)puVar1 + -0x50) = 0;
            FUN_0ca56f38(iVar4);
            FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
            iVar12 = *(int *)(iVar4 + 0x14);
            *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
            iVar13 = *(int *)(iVar4 + 0x18);
            uVar7 = *(undefined4 *)(iVar4 + 0x164);
            *(int *)((int)puVar1 + -0x50) = iVar12 + 0x170;
            *(int *)((int)puVar1 + -0x38) = iVar13 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar7);
            uVar15 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
            cVar22 = SBORROW4(uVar15,*(uint *)((int)puVar1 + -0x50));
            *(int *)((int)puVar1 + -0x40) =
                 *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
            *(int *)((int)puVar1 + -0x3c) =
                 *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
            if (uVar15 == *(uint *)((int)puVar1 + -0x50)) {
              uVar16 = *(uint *)((int)puVar1 + -0x4c);
              uVar15 = *(uint *)((int)puVar1 + -0x48);
              uVar18 = *(uint *)((int)puVar1 + -0x44);
              *puVar2 = *(uint *)((int)puVar1 + -0x50);
              puVar2[1] = uVar16;
              puVar2[2] = uVar15;
              puVar2[3] = uVar18;
              uVar16 = *(uint *)((int)puVar1 + -0x3c);
              uVar15 = *(uint *)((int)puVar1 + -0x38);
              puVar2[4] = *(uint *)((int)puVar1 + -0x40);
              puVar2[5] = uVar16;
              puVar2[6] = uVar15;
              return puVar2;
            }
            uVar20 = 0xca56ef3;
            uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar3 = (uint *)0x0;
            uVar6 = 0;
            if (cVar22 == '\0') {
              *(undefined4 *)((int)puVar1 + -0x54) = uVar20;
              *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
              *(undefined4 *)((int)puVar1 + -0x5c) = 0;
              FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar1 + -0x7c));
              *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
              *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
              *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
              *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
              *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
              puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar3;
            }
          } while( true );
        }
        if ((puVar3[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
          iVar4 = FUN_0ca42594(puVar3);
          if (iVar4 < 0) {
            uVar15 = 0;
            iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar3,uVar6);
            uVar15 = *(uint *)(uVar6 - 4);
            unaff_r6 = (uint *)(uVar15 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar16 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar6,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,uStack_24,unaff_r4,unaff_r5);
              iVar4 = FUN_0ca42720(puVar3);
              if (iVar4 < 0) goto LAB_0ca56cc4;
              puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar3;
            }
            *(uint *)(uVar6 - 4) = uVar15 & 0xfffffffe;
            uVar15 = uVar15 & 0xfffffffc;
            iVar4 = uVar6 - 8;
            puVar3[7] = puVar3[7] - uVar15;
            puVar1 = (uint *)(iVar4 + uVar15);
            uVar16 = puVar1[1];
            if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar16 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar1 = uVar15;
              puVar1[1] = uVar16 | 2;
            }
            else {
              uVar16 = uVar16 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar1 + uVar16);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar1 + uVar16) != uVar16) goto LAB_0ca56cd8;
              uVar18 = puVar1[3];
              if (uVar18 == 0) goto LAB_0ca56d04;
              uVar17 = puVar1[2];
              *(uint *)(uVar18 + 8) = uVar17;
              if (uVar17 != 0) {
                *(uint *)(uVar17 + 0xc) = puVar1[3];
              }
              uVar15 = uVar15 + uVar16;
              *(uint *)(uVar6 - 4) = *(uint *)(uVar6 - 4) & 3 | uVar15;
              *unaff_r6 = uVar15;
              puVar1 = unaff_r6;
            }
            if (*(int *)(uVar6 - 4) << 0x1e < 0) {
              iVar4 = iVar4 - *(uint *)(uVar6 - 8);
              uVar16 = *(uint *)(iVar4 + 4);
              unaff_r6 = (uint *)(uVar16 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (*(uint *)(uVar6 - 8) != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar18 = *(uint *)(iVar4 + 0xc);
              if (uVar18 == 0) goto LAB_0ca56d0c;
              iVar12 = *(int *)(iVar4 + 8);
              *(int *)(uVar18 + 8) = iVar12;
              if (iVar12 != 0) {
                *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
              }
              uVar15 = uVar15 + (uVar16 & 0xfffffffc);
              *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar15;
              *puVar1 = uVar15;
            }
            uVar15 = *(uint *)(iVar4 + 4);
            uVar18 = uVar15 & 0xfffffffc;
            uVar16 = uVar15;
            if (uVar18 < 0x10) goto LAB_0ca56cec;
            uVar16 = uVar15 << 0x1f;
            if ((int)uVar16 < 0) goto LAB_0ca56cf8;
            if (uVar18 < 0x400000) {
              iVar13 = (0x1f - LZCOUNT(uVar15 >> 4)) * 0x10;
              iVar12 = iVar13 + 0x2c;
            }
            else {
              iVar12 = 0x14c;
              iVar13 = 0x120;
            }
            uVar16 = iVar13 + (int)puVar3;
            uVar23 = CONCAT44(iVar12 + (int)puVar3,iVar4);
            uVar6 = iVar12 + (int)puVar3;
            uVar17 = *(uint *)(uVar16 + 0x34);
            if (*(uint *)(uVar16 + 0x34) == 0) {
              uVar18 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar15 = uVar17;
              uVar16 = *(uint *)(uVar15 + 4);
              if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar18 <= uVar16)) {
                *(int *)(uVar6 + 8) = iVar4;
                *(uint *)(iVar4 + 8) = uVar15;
                *(uint *)(iVar4 + 0xc) = uVar6;
                *(int *)(uVar15 + 0xc) = iVar4;
                goto LAB_0ca56be2;
              }
              uVar16 = *(uint *)(uVar15 + 8);
              uVar6 = uVar15;
              uVar17 = uVar16;
            } while (uVar16 != 0);
          }
          *(int *)(uVar15 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar16;
          *(uint *)(iVar4 + 0xc) = uVar15;
LAB_0ca56be2:
          while (puVar1 = (uint *)FUN_0ca42720(puVar3), (int)puVar1 < 0) {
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
            uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar4 = (int)uVar23;
            *(int *)(uVar16 + 0x34) = iVar4;
            *(uint *)(iVar4 + 8) = uVar18;
            *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
          }
        }
        return puVar1;
      }
      *(undefined1 *)(param_1 + 6) = 1;
      puVar3 = param_1;
      if (((code *)param_1[2] == (code *)0x0) ||
         (puVar3 = (uint *)(*(code *)param_1[2])
                                     (*(undefined2 *)((int)param_1 + 6),
                                      *(undefined1 *)(uVar18 + 0x20),uVar16,uVar15),
         puVar3 == (uint *)0x0)) {
        return puVar3;
      }
      iVar4 = FUN_0caaf2b4(0x2cd075e0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd07950,puVar3,*(undefined1 *)(uVar18 + 0x20),*(undefined1 *)(uVar16 + 3));
      }
    }
  }
  if (*param_1 == 0) {
    uVar6 = param_1[10];
    uVar18 = *(uint *)(uVar6 + 4);
    uVar15 = *(uint *)(uVar18 + 4);
    uVar16 = 0;
    if (uVar6 != uVar18) goto LAB_0cab0196;
  }
  else {
    FUN_0c1e80b8();
    uVar6 = param_1[10];
    uVar16 = *param_1;
    uVar18 = *(uint *)(uVar6 + 4);
    uVar15 = *(uint *)(uVar18 + 4);
    if (uVar6 != uVar18) {
LAB_0cab0196:
      do {
        uVar17 = uVar15;
        if (*(uint *)(uVar18 + 0x10) == param_1[8]) {
          if (uVar16 != 0) {
            FUN_0c1e80ec();
          }
          uVar16 = FUN_0caaf2b4(0x2cd075e0);
          if (3 < uVar16) {
            FUN_0c1e805c(0x2cd07850,*(undefined2 *)((int)param_1 + 6));
          }
          *(undefined1 *)(uVar18 + 0x38) = 0;
          if (*(char *)(uVar18 + 0x39) == '\0') {
            if ((*(byte *)(param_1[8] + 2) & 0xe) == 0) {
              iVar4 = FUN_0c1e8138();
              param_1[0x19] = iVar4 / 1000;
            }
            if (*(code **)(uVar18 + 0x2c) != (code *)0x0) {
              (**(code **)(uVar18 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(uVar18 + 0x30));
              *(undefined4 *)(uVar18 + 0x2c) = 0;
            }
            if (*(code **)(uVar18 + 0x24) != (code *)0x0) {
              (**(code **)(uVar18 + 0x24))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(uVar18 + 0x28));
              *(undefined4 *)(uVar18 + 0x24) = 0;
            }
            FUN_0caaf930(param_1,uVar18);
          }
          else {
            iVar4 = *(int *)(uVar18 + 0x34);
            if (iVar4 == 0) {
              FUN_0c1e7328(uVar18 + 0x34,&UNK_0cab044d,0);
              iVar4 = *(int *)(uVar18 + 0x34);
              if (iVar4 != 0) goto LAB_0cab0276;
            }
            else {
LAB_0cab0276:
              if (*(ushort *)((int)param_1 + 0x6e) < 200) {
                uVar7 = 16000;
              }
              else {
                uVar7 = 6000;
                if (*(char *)((int)param_1 + 5) != '\0') {
                  uVar7 = 16000;
                }
              }
              FUN_0c1e73e0(iVar4,uVar7,uVar18);
            }
            if ((*(int *)(uVar18 + 0x3c) == 0) && (*(code **)(uVar18 + 0x2c) != (code *)0x0)) {
              (**(code **)(uVar18 + 0x2c))
                        (*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(uVar18 + 0x30));
              *(undefined4 *)(uVar18 + 0x2c) = 0;
            }
          }
          goto FUN_0caafda0;
        }
        uVar15 = *(uint *)(uVar17 + 4);
        uVar18 = uVar17;
      } while (uVar17 != uVar6);
    }
    if (uVar16 != 0) {
      FUN_0c1e80ec();
    }
  }
  uVar16 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar16) {
    FUN_0c1e805c(0x2cd0787c);
  }
  if ((param_1[8] != 0) && (uVar16 = FUN_0caaf2b4(0x2cd075e0), 2 < uVar16)) {
    uVar16 = *(byte *)(param_1[8] + 2) & 0xf;
    if (uVar16 < 4) {
      uVar7 = *(undefined4 *)(uVar16 * 4 + 0x2ce466e0);
    }
    else {
      uVar7 = 0x2cc55624;
    }
    FUN_0c1e805c(0x2cd078c4,uVar7,*(undefined1 *)(param_1[8] + 3));
  }
FUN_0caafda0:
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  if ((char)param_1[0x13] == '\x01') {
    return (uint *)0xffffffff;
  }
  uVar15 = param_1[10];
  uVar16 = *(uint *)(uVar15 + 4);
  if (uVar15 == uVar16) {
    return (uint *)0xffffffff;
  }
  if (*param_1 == 0) {
    uVar6 = *(uint *)(uVar16 + 4);
    uVar18 = 0;
LAB_0caafdd4:
    iVar4 = 0;
    do {
      uVar17 = uVar6;
      if ((*(byte *)(*(int *)(uVar16 + 0x10) + 2) & 0xf) == 3) {
        iVar4 = iVar4 + (uint)*(ushort *)(*(int *)(uVar16 + 0x10) + 4);
      }
      uVar6 = *(uint *)(uVar17 + 4);
      uVar16 = uVar17;
    } while (uVar17 != uVar15);
    if (uVar18 != 0) {
      FUN_0c1e80ec();
    }
    if (0xfff < iVar4) goto LAB_0caafdfe;
  }
  else {
    FUN_0c1e80b8();
    uVar15 = param_1[10];
    uVar18 = *param_1;
    uVar16 = *(uint *)(uVar15 + 4);
    uVar6 = *(uint *)(uVar16 + 4);
    if (uVar15 != uVar16) goto LAB_0caafdd4;
    if (uVar18 != 0) {
      FUN_0c1e80ec();
    }
  }
  pcVar14 = (code *)param_1[4];
  if ((pcVar14 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x18] = 0;
    if (param_1[0x17] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar14 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    (*pcVar14)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0caafdfe:
  *(undefined1 *)(param_1 + 0x13) = 1;
LAB_0caafe04:
  if (*param_1 == 0) {
    uVar16 = *(uint *)(param_1[10] + 4);
    if (uVar16 != param_1[10]) goto LAB_0caafe1e;
  }
  else {
    FUN_0c1e80b8();
    uVar15 = *param_1;
    uVar16 = *(uint *)(param_1[10] + 4);
    if (param_1[10] != uVar16) {
LAB_0caafe18:
      if (uVar15 != 0) {
        FUN_0c1e80ec();
      }
LAB_0caafe1e:
      do {
        if (uVar16 == 0) goto LAB_0caafebe;
        iVar4 = *(int *)(uVar16 + 0x10);
        bVar10 = *(byte *)(iVar4 + 2) & 0xf;
        if (*(char *)(uVar16 + 0x41) != '\0') goto LAB_0caaff60;
        if (bVar10 != 3) goto LAB_0caafe38;
        if ((*(char *)(iVar4 + 8) == '\a') || (*(char *)(iVar4 + 8) == '\n')) goto LAB_0caaff66;
        if (*(char *)(uVar16 + 0x39) == '\0') {
          if (0x1f < (byte)(*(char *)((int)param_1 + 0x4d) - *(char *)((int)param_1 + 0x4b))) {
            uVar16 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd07740);
            }
            goto LAB_0caafebe;
          }
          if (*param_1 == 0) {
            uVar17 = param_1[10];
            uVar6 = *(uint *)(uVar17 + 4);
            uVar18 = *(uint *)(uVar6 + 4);
            uVar15 = 0;
            if (uVar6 == uVar17) goto LAB_0caaff40;
          }
          else {
            FUN_0c1e80b8();
            uVar17 = param_1[10];
            uVar15 = *param_1;
            uVar6 = *(uint *)(uVar17 + 4);
            uVar18 = *(uint *)(uVar6 + 4);
            if (uVar17 == uVar6) {
              if (uVar15 == 0) goto LAB_0caaff40;
              FUN_0c1e80ec();
              goto LAB_0cab0076;
            }
          }
          iVar4 = 0;
          do {
            uVar8 = uVar18;
            if (((*(byte *)(*(int *)(uVar6 + 0x10) + 2) & 0xf) == 3) &&
               (*(char *)(uVar6 + 0x39) != '\0')) {
              iVar4 = iVar4 + (uint)*(ushort *)(*(int *)(uVar6 + 0x10) + 4);
            }
            uVar18 = *(uint *)(uVar8 + 4);
            uVar6 = uVar8;
          } while (uVar8 != uVar17);
          if (uVar15 != 0) {
            FUN_0c1e80ec();
          }
          if (0x6000 < iVar4) {
            uVar16 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar16) {
              FUN_0c1e805c(0x2cd07758);
            }
            goto LAB_0caafebe;
          }
LAB_0cab0076:
          if (*param_1 == 0) {
            uVar17 = param_1[10];
            uVar6 = *(uint *)(uVar17 + 4);
            uVar15 = 0;
            uVar18 = *(uint *)(uVar6 + 4);
            if (uVar6 != uVar17) goto LAB_0cab0098;
          }
          else {
            FUN_0c1e80b8();
            uVar17 = param_1[10];
            uVar15 = *param_1;
            uVar6 = *(uint *)(uVar17 + 4);
            uVar18 = *(uint *)(uVar6 + 4);
            if (uVar6 != uVar17) {
LAB_0cab0098:
              do {
                uVar8 = uVar18;
                if (*(int *)(uVar6 + 0x3c) != 0) {
                  if (uVar15 != 0) {
                    FUN_0c1e80ec();
                  }
                  uVar16 = FUN_0caaf2b4(0x2cd075e0);
                  if (2 < uVar16) {
                    FUN_0c1e805c(0x2cd07770);
                  }
                  goto LAB_0caafebe;
                }
                uVar18 = *(uint *)(uVar8 + 4);
                uVar6 = uVar8;
              } while (uVar8 != uVar17);
            }
            if (uVar15 != 0) {
              FUN_0c1e80ec();
            }
          }
LAB_0caaff40:
          if ((char)param_1[0x14] == '\0') {
            cVar22 = *(char *)((int)param_1 + 0x4d);
            *(char *)((int)param_1 + 0x4d) = cVar22 + '\x01';
            *(char *)(*(int *)(uVar16 + 0x10) + 3) = cVar22;
LAB_0caaff58:
            iVar4 = *(int *)(uVar16 + 0x10);
            bVar10 = *(byte *)(iVar4 + 2) & 0xf;
          }
          else {
            uVar15 = FUN_0caaf2b4(0x2cd075e0);
            if (2 < uVar15) {
              FUN_0c1e805c(0x2cd0778c,*(undefined1 *)((int)param_1 + 0x4d));
            }
            *(undefined1 *)(*(int *)(uVar16 + 0x10) + 3) = *(undefined1 *)((int)param_1 + 0x4d);
            *(byte *)(*(int *)(uVar16 + 0x10) + 2) = *(byte *)(*(int *)(uVar16 + 0x10) + 2) | 0x10;
            iVar4 = *(int *)(uVar16 + 0x10);
            bVar10 = *(byte *)(iVar4 + 2) & 0xf;
          }
LAB_0caaff60:
          if (bVar10 == 3) {
LAB_0caaff66:
            if (*(char *)(iVar4 + 8) == '\a') {
              uVar15 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar15) {
                FUN_0c1e805c(0x2cd077a4,*(undefined2 *)((int)param_1 + 6),
                             *(undefined2 *)(*(int *)(uVar16 + 0x10) + 4));
              }
            }
            else {
              uVar15 = FUN_0caaf2b4(0x2cd075e0);
              if (3 < uVar15) {
                uStack_24 = (uint)*(ushort *)(*(int *)(uVar16 + 0x10) + 4);
                uStack_28 = (uint)*(ushort *)(*(int *)(uVar16 + 0x10) + 6);
                FUN_0c1e805c(0x2cd077d8,*(undefined2 *)((int)param_1 + 6),
                             *(undefined1 *)((int)param_1 + 0x4b),
                             *(undefined1 *)((int)param_1 + 0x4d));
              }
            }
          }
          else {
LAB_0caafe38:
            uVar15 = FUN_0caaf2b4(0x2cd075e0);
            if (3 < uVar15) {
              FUN_0c1e805c(0x2cd07828,*(undefined2 *)((int)param_1 + 6));
            }
          }
          if ((*(char *)(uVar16 + 0x41) == '\0') &&
             ((*(byte *)(*(int *)(uVar16 + 0x10) + 2) & 0xf) == 3)) {
            bVar10 = *(byte *)(*(int *)(uVar16 + 0x10) + 8);
            uVar11 = (ushort)bVar10;
            if (bVar10 != 7) {
              if (bVar10 != 10) {
                uVar11 = 1;
              }
              if (bVar10 != 10) {
                *(ushort *)(uVar16 + 0x39) = uVar11;
              }
              cVar22 = (char)param_1[0x14];
              goto joined_r0x0caafe5a;
            }
          }
          cVar22 = (char)param_1[0x14];
joined_r0x0caafe5a:
          if (cVar22 != '\0') {
            *(undefined2 *)(uVar16 + 0x39) = 0;
          }
          *(undefined1 *)(uVar16 + 0x38) = 1;
          param_1[7] = 0;
          param_1[8] = *(uint *)(uVar16 + 0x10);
          param_1[9] = uVar16;
          *(undefined1 *)(param_1 + 6) = 0;
          FUN_0cab0300(param_1);
          return (uint *)0x0;
        }
        if (*(char *)(uVar16 + 0x3a) != '\0') {
          uVar15 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar15) {
            FUN_0c1e805c(0x2cd076f8,*(undefined2 *)((int)param_1 + 6),
                         *(undefined1 *)(*(int *)(uVar16 + 0x10) + 3));
          }
          iVar4 = *(int *)(uVar16 + 0x3c);
          *(int *)(uVar16 + 0x3c) = iVar4 + 1;
          if (iVar4 < 3) goto LAB_0caaff58;
          uVar15 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar15) {
            FUN_0c1e805c(0x2cd07724);
          }
          if (*(code **)(uVar16 + 0x24) != (code *)0x0) {
            (**(code **)(uVar16 + 0x24))
                      (*(undefined2 *)((int)param_1 + 6),0xffffffff,*(undefined4 *)(uVar16 + 0x28));
          }
          *(char *)((int)param_1 + 0x4b) = *(char *)(*(int *)(uVar16 + 0x10) + 3) + '\x01';
          *(undefined1 *)(param_1 + 0x14) = 1;
          FUN_0caaf930(param_1,uVar16);
          goto LAB_0caafe04;
        }
        if (*param_1 != 0) goto code_r0x0caafeaa;
        uVar16 = *(uint *)(uVar16 + 4);
        if (uVar16 == param_1[10]) goto LAB_0caafebe;
      } while( true );
    }
LAB_0caafeb8:
    if (uVar15 != 0) {
      FUN_0c1e80ec();
    }
  }
LAB_0caafebe:
  *(undefined1 *)(param_1 + 0x13) = 0;
  return (uint *)0xffffffff;
code_r0x0caafeaa:
  FUN_0c1e80b8();
  uVar16 = *(uint *)(uVar16 + 4);
  uVar15 = *param_1;
  if (uVar16 == param_1[10]) goto LAB_0caafeb8;
  goto LAB_0caafe18;
}


