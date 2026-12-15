// sleep_hp_switch_2 @ 0xc6bcb74  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * sleep_hp_switch_2(int param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined4 unaff_r4;
  uint uVar13;
  uint *puVar14;
  undefined4 unaff_r5;
  int iVar15;
  uint *unaff_r6;
  ushort *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  bool bVar22;
  undefined8 uVar23;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  iVar5 = (**(code **)(iRam20108df8 + 0x30))(0,2);
  (**(code **)(iRam20108df8 + 0x28))();
  if (iVar5 == 0) {
    puVar7 = (uint *)FUN_0ca4ef40(3,0,0x2cc6aed8,0x2cbd1080,0x2cdd1044);
  }
  else {
    bVar1 = *(byte *)(iVar5 + 0x30);
    uStack_30 = bVar1 & 0x20;
    uStack_2c = (uint)((bVar1 & 0x20) == 0);
    *(byte *)(iVar5 + 0x30) = bVar1 | 0x20;
    uVar6 = (**(code **)(iRam20108df8 + 0x24))();
    if ((param_1 == 0) || (puVar16 = *(ushort **)(param_1 + 8), puVar16 == (ushort *)0x0)) {
      FUN_0ca4ef40(6,0,0x2cc6af48,0x2cbd1080,0x2cdd1044);
    }
    else if (*puVar16 != 0) {
      uVar13 = 0;
      iVar8 = *(int *)(puVar16 + 2);
      uStack_38 = uVar6;
      iStack_34 = iVar5;
      do {
        FUN_0ca4ef40(6,0,0x2cc6af68,0x2cbd1080,0x2cdd1044,*(undefined1 *)(iVar8 + uVar13 * 4),
                     (int)*(short *)(iVar8 + uVar13 * 4 + 2));
        iVar5 = iStack_34;
        uVar6 = uStack_38;
        iVar8 = *(int *)(puVar16 + 2);
        iVar15 = uVar13 * 4;
        sVar2 = (short)uVar13;
        uVar13 = uVar13 + 1 & 0xff;
        if ((*(short *)(iVar15 + iVar8 + 2) != 0) &&
           (uVar10 = (uint)*(byte *)(iVar8 + sVar2 * 4), uVar10 != 4)) {
          uStack_30 = uVar10;
          uVar18 = FUN_0c20010c();
          uVar19 = FUN_0ca9d338(uStack_30 + 5);
          FUN_0c1ffaf8(uVar19,uVar18,0x2cc6af84);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6af84,uVar18);
          FUN_0c1feff0(uVar18);
          (**(code **)(iRam20108df8 + 0x2c))(uVar6 & 0xffffff9f | 0x40,iVar5);
          FUN_0c6bdc34(0);
          (**(code **)(iRam20108df8 + 0x10))(0x430002,iVar5,1);
          uVar18 = (**(code **)(iRam20108df8 + 0x34))();
          puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cc6af10,0x2cbd1080,0x2cdd1044,1,uStack_2c,uVar18);
          return puVar7;
        }
      } while (uVar13 < *puVar16);
    }
    (**(code **)(iRam20108df8 + 0x2c))(uVar6 & 0xffffff9f | 0x40,iVar5);
    FUN_0c6bdc34(0);
    (**(code **)(iRam20108df8 + 0x10))(0x430002,iVar5,1);
    iVar5 = (**(code **)(iRam20108df8 + 0x34))();
    puVar7 = (uint *)FUN_0ca4ef40(6,0,0x2cc6af10,0x2cbd1080,0x2cdd1044,0,uStack_2c,iVar5);
    puVar14 = puRam20108dfc;
    if ((uStack_30 == 0) && (iVar5 == 0)) {
      if (puRam20108dfc == (uint *)0x0) {
        return (uint *)0x4;
      }
      if (puRam20108dfc == (uint *)0x0) {
        return puRam20108dfc;
      }
      uVar6 = puRam20108dfc[5];
      puRam20108dfc[5] = uVar6 + 1;
      puVar7 = puVar14 + 3;
      puVar9 = (uint *)*puVar7;
      puVar4 = puVar14;
      puVar12 = (uint *)*puVar9;
      if (puVar9 != puVar7) {
        do {
          if (((char)puVar9[4] == '\0') && ((code *)puVar9[2] != (code *)0x0)) {
            puVar4 = (uint *)(*(code *)puVar9[2])(4,0,puVar9[3]);
          }
          bVar22 = puVar12 != puVar7;
          puVar9 = puVar12;
          puVar12 = (uint *)*puVar12;
        } while (bVar22);
        uVar6 = puVar14[5] - 1;
      }
      puVar14[5] = uVar6;
      if ((int)uVar6 < 1) {
        if ((char)puVar14[6] != '\0') {
          puVar4 = (uint *)puVar14[3];
          puVar12 = (uint *)*puVar4;
          puVar9 = puVar4;
          while (puVar17 = puVar12, puVar9 != puVar7) {
            if ((char)puVar9[4] == '\0') {
              puVar4 = puVar9;
              puVar12 = (uint *)*puVar17;
              puVar9 = puVar17;
            }
            else {
              puVar4 = (uint *)puVar9[1];
              puVar17[1] = (uint)puVar4;
              *puVar4 = *puVar9;
              puVar4 = (uint *)FUN_0ca57f88();
              puVar12 = (uint *)*puVar17;
              puVar9 = puVar17;
            }
          }
          *(undefined1 *)(puVar14 + 6) = 0;
        }
        if (*(char *)((int)puVar14 + 0x19) != '\0') {
          if ((code *)puVar14[2] != (code *)0x0) {
            (*(code *)puVar14[2])(puVar14);
          }
          puVar9 = (uint *)puVar14[3];
          iVar5 = (int)puVar9 - (int)puVar7;
          puVar12 = (uint *)*puVar9;
          puVar4 = puRam20133f48;
          while (puVar17 = puVar12, puRam20133f48 = puVar4, puVar9 != puVar7) {
            puVar4 = (uint *)puVar9[1];
            puVar17[1] = (uint)puVar4;
            *puVar4 = *puVar9;
            FUN_0ca57f88();
            iVar5 = (int)puVar17 - (int)puVar7;
            puVar12 = (uint *)*puVar17;
            puVar4 = puRam20133f48;
            puVar9 = puVar17;
          }
          cVar21 = SBORROW4((int)puVar9,(int)puVar7);
          cVar20 = iVar5 < 0;
          uVar6 = 0x20133f48;
          if (puVar14 == (uint *)0x0) {
            return puVar4;
          }
          puVar7 = (uint *)&stack0xfffffff0;
          iVar5 = FUN_0ca57a5c();
          if (iVar5 == 0) {
            uVar18 = 0xca56dc5;
            uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
            iVar5 = (int)((ulonglong)uVar23 >> 0x20);
            puVar9 = (uint *)uVar23;
            if (cVar20 != cVar21) goto code_r0x0ca56e66;
            puVar17 = &uStack_28;
            puVar12 = (uint *)(puVar9[1] & 0xfffffffc);
            uStack_28 = uVar6;
            if ((puVar9[1] & 1) == 0) {
              if ((uint *)0xf < puVar12) {
                puVar14 = (uint *)puVar9[3];
                puVar4 = (uint *)puVar14[2];
                if (puVar4 != puVar9) goto LAB_0ca56e2e;
                puVar14 = (uint *)puVar14[1];
                if (puVar12 < (uint *)((uint)puVar14 & 0xfffffffc)) goto LAB_0ca56e36;
                puVar14 = (uint *)puVar4[2];
                if (puVar14 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
                iVar5 = (int)((ulonglong)uVar23 >> 0x20);
                *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
                puVar7 = *(uint **)((int)uVar23 + 4);
                if (*(uint **)(iVar5 + 0xc) < puVar7) {
                  *(uint **)(iVar5 + 0xc) = puVar12;
                }
                return puVar7;
              }
              FUN_0ca3dfe4(0x2ccfdb94,0x49);
            }
            else if ((uint *)0x7 < puVar12) {
              puVar7 = (uint *)(*(int *)(iVar5 + 8) + 1);
              *(uint **)(iVar5 + 8) = puVar7;
              *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
              return puVar7;
            }
            do {
              FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
              FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
              unaff_r6 = (uint *)puVar14[3];
              cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
              if (unaff_r6 == puVar4) {
                if (puVar14[1] < 4) goto LAB_0ca56e04;
                puVar14 = (uint *)(puVar14[1] & 0xfffffffc);
                cVar20 = SBORROW4((int)puVar14,(int)puVar12);
                if (puVar12 <= puVar14) goto LAB_0ca56e04;
                FUN_0ca3dfe4(0x2ccfdb94,0x50);
              }
              cVar21 = '\0';
              uVar18 = 0xca56e63;
              uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
              puVar7 = puVar17;
              if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
code_r0x0ca56e66:
              iVar5 = (int)((ulonglong)uVar23 >> 0x20);
              puVar9 = (uint *)uVar23;
              *(undefined4 *)((int)puVar7 + -4) = uVar18;
              *(uint **)((int)puVar7 + -8) = puVar7;
              *(uint **)((int)puVar7 + -0xc) = unaff_r6;
              *(uint **)((int)puVar7 + -0x10) = puVar4;
              *(uint **)((int)puVar7 + -0x14) = puVar14;
              puVar14 = (uint *)0x0;
              puVar17 = (uint *)((int)puVar7 + -0x50);
              *(undefined4 *)((int)puVar7 + -0x4c) = 0;
              *(undefined4 *)((int)puVar7 + -0x48) = 0;
              *(undefined4 *)((int)puVar7 + -0x44) = 0;
              *(undefined4 *)((int)puVar7 + -0x40) = 0;
              *(undefined4 *)((int)puVar7 + -0x3c) = 0;
              *(undefined4 *)((int)puVar7 + -0x38) = 0;
              *(undefined4 *)((int)puVar7 + -0x50) = 0;
              FUN_0ca56f38(iVar5);
              FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar7 + -0x50));
              iVar8 = *(int *)(iVar5 + 0x14);
              *(int *)((int)puVar7 + -0x40) = *(int *)((int)puVar7 + -0x40) + 0x170;
              iVar15 = *(int *)(iVar5 + 0x18);
              uVar18 = *(undefined4 *)(iVar5 + 0x164);
              *(int *)((int)puVar7 + -0x50) = iVar8 + 0x170;
              *(int *)((int)puVar7 + -0x38) = iVar15 + 0x170;
              FUN_0ca56148((undefined1 *)((int)puVar7 + -0x34),uVar18);
              puVar12 = (uint *)(*(int *)((int)puVar7 + -0x40) + *(int *)((int)puVar7 + -0x3c));
              cVar20 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar7 + -0x50));
              *(int *)((int)puVar7 + -0x40) =
                   *(int *)((int)puVar7 + -0x40) - *(int *)((int)puVar7 + -0x20);
              *(int *)((int)puVar7 + -0x3c) =
                   *(int *)((int)puVar7 + -0x20) + *(int *)((int)puVar7 + -0x3c);
              if (puVar12 == *(uint **)((int)puVar7 + -0x50)) {
                uVar6 = *(uint *)((int)puVar7 + -0x4c);
                uVar13 = *(uint *)((int)puVar7 + -0x48);
                uVar10 = *(uint *)((int)puVar7 + -0x44);
                *puVar9 = *(uint *)((int)puVar7 + -0x50);
                puVar9[1] = uVar6;
                puVar9[2] = uVar13;
                puVar9[3] = uVar10;
                uVar6 = *(uint *)((int)puVar7 + -0x3c);
                uVar13 = *(uint *)((int)puVar7 + -0x38);
                puVar9[4] = *(uint *)((int)puVar7 + -0x40);
                puVar9[5] = uVar6;
                puVar9[6] = uVar13;
                return puVar9;
              }
              uVar19 = 0xca56ef3;
              uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
              puVar4 = (uint *)0x0;
              if (cVar20 == '\0') {
                *(undefined4 *)((int)puVar7 + -0x54) = uVar19;
                *(undefined1 **)((int)puVar7 + -0x58) = (undefined1 *)((int)puVar7 + -0x50);
                *(undefined4 *)((int)puVar7 + -0x5c) = 0;
                FUN_0ca5553c(uVar18,(undefined1 *)((int)puVar7 + -0x7c));
                *(undefined4 *)((int)puVar7 + -0x88) = *(undefined4 *)((int)puVar7 + -0x6c);
                *(undefined4 *)((int)puVar7 + -0x8c) = *(undefined4 *)((int)puVar7 + -0x78);
                *(undefined4 *)((int)puVar7 + -0x90) = *(undefined4 *)((int)puVar7 + -0x74);
                *(undefined4 *)((int)puVar7 + -0x94) = *(undefined4 *)((int)puVar7 + -0x7c);
                *(undefined4 *)((int)puVar7 + -0x98) = *(undefined4 *)((int)puVar7 + -0x70);
                puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
                return puVar7;
              }
            } while( true );
          }
          if ((puVar4[0x59] == 0) || (puVar7 = (uint *)FUN_0ca55ee0(), (int)puVar7 < 0)) {
            iVar5 = FUN_0ca42594(puVar4);
            if (iVar5 < 0) {
              uVar13 = 0;
              puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
            }
            else {
              FUN_0ca5690c(puVar4,puVar14);
              uVar13 = puVar14[-1];
              unaff_r6 = (uint *)(uVar13 & 1);
              if (unaff_r6 == (uint *)0x0) {
                func_0x0cbbb510(&uStack_38,0,0x20);
                FUN_0c9e8620(0,&uStack_38,8,0);
                uVar6 = 0x2ce28000;
                FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar14,uStack_38,iStack_34,uStack_30,
                             uStack_2c,uStack_28,unaff_r4,unaff_r4,unaff_r5);
                iVar5 = FUN_0ca42720(puVar4);
                if (iVar5 < 0) goto LAB_0ca56cc4;
                puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
                return puVar7;
              }
              puVar14[-1] = uVar13 & 0xfffffffe;
              uVar13 = uVar13 & 0xfffffffc;
              puVar7 = puVar14 + -2;
              puVar4[7] = puVar4[7] - uVar13;
              puVar9 = (uint *)((int)puVar7 + uVar13);
              uVar6 = puVar9[1];
              if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
              unaff_r6 = (uint *)(uVar6 << 0x1f);
              if ((int)unaff_r6 < 0) {
                *puVar9 = uVar13;
                puVar9[1] = uVar6 | 2;
              }
              else {
                uVar6 = uVar6 & 0xfffffffc;
                unaff_r6 = (uint *)((int)puVar9 + uVar6);
                if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
                if (*(uint *)((int)puVar9 + uVar6) != uVar6) goto LAB_0ca56cd8;
                uVar10 = puVar9[3];
                if (uVar10 == 0) goto LAB_0ca56d04;
                uVar11 = puVar9[2];
                *(uint *)(uVar10 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar9[3];
                }
                uVar13 = uVar13 + uVar6;
                puVar14[-1] = puVar14[-1] & 3 | uVar13;
                *unaff_r6 = uVar13;
                puVar9 = unaff_r6;
              }
              if ((int)(puVar14[-1] << 0x1e) < 0) {
                puVar7 = (uint *)((int)puVar7 - puVar14[-2]);
                uVar6 = puVar7[1];
                unaff_r6 = (uint *)(uVar6 << 0x1f);
                if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
                if (puVar14[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
                uVar10 = puVar7[3];
                if (uVar10 == 0) goto LAB_0ca56d0c;
                uVar11 = puVar7[2];
                *(uint *)(uVar10 + 8) = uVar11;
                if (uVar11 != 0) {
                  *(uint *)(uVar11 + 0xc) = puVar7[3];
                }
                uVar13 = uVar13 + (uVar6 & 0xfffffffc);
                puVar7[1] = puVar7[1] & 3 | uVar13;
                *puVar9 = uVar13;
              }
              uVar13 = puVar7[1];
              uVar10 = uVar13 & 0xfffffffc;
              uVar6 = uVar13;
              if (uVar10 < 0x10) goto LAB_0ca56cec;
              uVar6 = uVar13 << 0x1f;
              if ((int)uVar6 < 0) goto LAB_0ca56cf8;
              if (uVar10 < 0x400000) {
                iVar8 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
                iVar5 = iVar8 + 0x2c;
              }
              else {
                iVar5 = 0x14c;
                iVar8 = 0x120;
              }
              uVar6 = iVar8 + (int)puVar4;
              uVar23 = CONCAT44(iVar5 + (int)puVar4,puVar7);
              uVar11 = iVar5 + (int)puVar4;
              uVar3 = *(uint *)(uVar6 + 0x34);
              if (*(uint *)(uVar6 + 0x34) == 0) {
                uVar10 = 0;
                goto LAB_0ca56d14;
              }
              do {
                uVar13 = uVar3;
                uVar6 = *(uint *)(uVar13 + 4);
                if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar10 <= uVar6)) {
                  *(uint **)(uVar11 + 8) = puVar7;
                  puVar7[2] = uVar13;
                  puVar7[3] = uVar11;
                  *(uint **)(uVar13 + 0xc) = puVar7;
                  goto LAB_0ca56be2;
                }
                uVar6 = *(uint *)(uVar13 + 8);
                uVar11 = uVar13;
                uVar3 = uVar6;
              } while (uVar6 != 0);
            }
            *(uint **)(uVar13 + 8) = puVar7;
            puVar7[2] = uVar6;
            puVar7[3] = uVar13;
LAB_0ca56be2:
            while (puVar7 = (uint *)FUN_0ca42720(puVar4), (int)puVar7 < 0) {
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
              uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
              iVar5 = (int)uVar23;
              *(int *)(uVar6 + 0x34) = iVar5;
              *(uint *)(iVar5 + 8) = uVar10;
              *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
            }
          }
          return puVar7;
        }
      }
      return puVar4;
    }
  }
  return puVar7;
}


