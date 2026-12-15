// FUN_0c379f1c @ 0xc379f1c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c379f1c(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  cVar20 = (int)param_1 < 0;
  cVar19 = '\0';
  if (param_1 == 0) {
    return (uint *)0x0;
  }
  puStack_18 = param_4;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0ca57f88();
  }
  puVar8 = *(undefined4 **)(param_1 + 8);
  if (puVar8 != (undefined4 *)0x0) {
    cVar20 = '\0';
    puVar2 = puVar8;
    puVar14 = (undefined4 *)*puVar8;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        if (puVar2 == puVar8) {
          puVar8 = *(undefined4 **)(param_1 + 0xc);
          *(undefined4 **)(param_1 + 8) = puVar14;
          cVar19 = SBORROW4((int)puVar8,(int)puVar2);
          cVar20 = (int)puVar8 - (int)puVar2 < 0;
          if (puVar8 == puVar2) {
            *(undefined4 *)(param_1 + 0xc) = 0;
          }
        }
        else {
          do {
            do {
              while (puVar9 = puVar8, puVar8 = (undefined4 *)*puVar9, puVar8 != puVar2) {
                cVar20 = (int)puVar8 < 0;
                cVar19 = '\0';
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c379f46;
              }
            } while (*(int *)(param_1 + 8) == 0);
            bVar21 = puVar2 == *(undefined4 **)(param_1 + 0xc);
            if (bVar21) {
              uVar17 = 0;
            }
            else {
              uVar17 = *puVar2;
            }
            if (bVar21) {
              *(undefined4 **)(param_1 + 0xc) = puVar9;
            }
            *puVar9 = uVar17;
            *puVar2 = 0;
            puVar8 = (undefined4 *)*puVar9;
            cVar20 = (int)puVar8 < 0;
            cVar19 = '\0';
          } while (puVar8 != (undefined4 *)0x0);
        }
      }
LAB_0c379f46:
      FUN_0ca57f88();
      if (puVar14 == (undefined4 *)0x0) break;
      puVar8 = *(undefined4 **)(param_1 + 8);
      puVar2 = puVar14;
      puVar14 = (undefined4 *)*puVar14;
    } while( true );
  }
  puVar8 = *(undefined4 **)(param_1 + 0x10);
  if (puVar8 != (undefined4 *)0x0) {
    cVar20 = '\0';
    puVar2 = puVar8;
    puVar14 = (undefined4 *)*puVar8;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        if (puVar2 == puVar8) {
          puVar8 = *(undefined4 **)(param_1 + 0x14);
          *(undefined4 **)(param_1 + 0x10) = puVar14;
          cVar19 = SBORROW4((int)puVar8,(int)puVar2);
          cVar20 = (int)puVar8 - (int)puVar2 < 0;
          if (puVar8 == puVar2) {
            *(undefined4 *)(param_1 + 0x14) = 0;
          }
        }
        else {
          do {
            do {
              while (puVar9 = puVar8, puVar8 = (undefined4 *)*puVar9, puVar8 != puVar2) {
                cVar20 = (int)puVar8 < 0;
                cVar19 = '\0';
                if (puVar8 == (undefined4 *)0x0) goto LAB_0c379f94;
              }
            } while (*(int *)(param_1 + 0x10) == 0);
            bVar21 = puVar2 == *(undefined4 **)(param_1 + 0x14);
            if (bVar21) {
              uVar17 = 0;
            }
            else {
              uVar17 = *puVar2;
            }
            if (bVar21) {
              *(undefined4 **)(param_1 + 0x14) = puVar9;
            }
            *puVar9 = uVar17;
            *puVar2 = 0;
            puVar8 = (undefined4 *)*puVar9;
            cVar20 = (int)puVar8 < 0;
            cVar19 = '\0';
          } while (puVar8 != (undefined4 *)0x0);
        }
      }
LAB_0c379f94:
      FUN_0ca57f88();
      if (puVar14 == (undefined4 *)0x0) break;
      puVar8 = *(undefined4 **)(param_1 + 0x10);
      puVar2 = puVar14;
      puVar14 = (undefined4 *)*puVar14;
    } while( true );
  }
  puVar4 = puRam20133f48;
  uVar13 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar17 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar15 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar13;
    uStack_24 = param_1;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        param_1 = puVar6[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar7 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar7;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar7;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar7;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar20 = SBORROW4(param_1,uVar7);
        if (uVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_1;
      puVar15 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar5 + 0x18);
      uVar17 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      uVar7 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar20 = SBORROW4(uVar7,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar7 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar13;
        puVar6[2] = uVar7;
        puVar6[3] = uVar10;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar7 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar13;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = 0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar7 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar7 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar5 = param_1 - 8;
      puVar4[7] = puVar4[7] - uVar7;
      puVar3 = (uint *)(iVar5 + uVar7);
      uVar13 = puVar3[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar16 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar13;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_1 - 8);
        uVar13 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar5 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar5 + 8);
        *(int *)(uVar10 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar7 = uVar7 + (uVar13 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = *(uint *)(iVar5 + 4);
      uVar10 = uVar7 & 0xfffffffc;
      uVar13 = uVar7;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar7 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar4;
      uVar22 = CONCAT44(iVar11 + (int)puVar4,iVar5);
      uVar16 = iVar11 + (int)puVar4;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar13 = *(uint *)(uVar7 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(int *)(uVar16 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar7;
          *(uint *)(iVar5 + 0xc) = uVar16;
          *(int *)(uVar7 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(int *)(uVar7 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar13;
    *(uint *)(iVar5 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar10;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


