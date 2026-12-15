// FUN_0c3c5b4c @ 0xc3c5b4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c5b4c(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint unaff_r4;
  undefined4 uVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_88 [8];
  uint uStack_80;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c3a0924();
  piVar2 = (int *)FUN_0c3a094c();
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
  }
  else {
    unaff_r4 = ps_record_2(0x160,1);
    if (unaff_r4 == 0) {
      puVar7 = (uint *)FUN_0ca4ef74(3,0x2cc124f8);
      return puVar7;
    }
    *(int *)(unaff_r4 + 0x150) = param_2[3];
    *(int *)(unaff_r4 + 0x154) = param_2[4];
    *(int *)(unaff_r4 + 0x14c) = param_2[2];
    uVar3 = FUN_0c3a1168(param_1);
    *(undefined4 *)(unaff_r4 + 0x158) = uVar3;
    param_1 = *piVar2;
    if (param_1 != 0) {
      if ((*param_2 != 0) && (iVar4 = param_2[1], iVar4 != 0)) {
        if (param_3 == 0) {
          iVar4 = FUN_0c3b726c(*param_2);
          if (iVar4 != 0) goto LAB_0c3c5c28;
          iVar4 = param_2[1];
        }
        iVar4 = FUN_0c3b726c(iVar4);
        if (iVar4 == 0) {
          iVar4 = FUN_0c3b7048(piVar2[1],*param_2);
          iVar5 = FUN_0c3b7048(piVar2[1],param_2[1]);
          if (iVar4 == 0) {
            if (iVar5 != 0) {
              FUN_0ca57f88();
            }
          }
          else {
            if (iVar5 != 0) {
              iVar6 = FUN_0ca29b30(iVar4,auStack_88);
              if ((iVar6 == 0) && ((uStack_80 & 0xf000) == 0x4000)) {
                FUN_0c3c5000(3,0x2cc12584,0x2cc124e4,0xfd,iVar4);
                FUN_0ca57f88(iVar4);
                FUN_0ca57f88(iVar5);
                puVar7 = (uint *)FUN_0c3c5920(unaff_r4,0xca,0x2cc125c8,0);
              }
              else {
                *(uint *)unaff_r4 = unaff_r4;
                if (param_3 == 0) {
                  iVar6 = FUN_0c280700(*piVar2,unaff_r4,iVar4,iVar5,0,0xc3c5a01);
                }
                else {
                  iVar6 = FUN_0c28042c(*piVar2,unaff_r4,iVar4,iVar5,0xc3c5a01);
                }
                FUN_0ca57f88(iVar4);
                puVar7 = (uint *)FUN_0ca57f88(iVar5);
                if (iVar6 != 0) {
                  puVar7 = (uint *)FUN_0c3c5000(3,0x2cc125f0,0x2cc124e4,0x109,iVar6);
                }
              }
              return puVar7;
            }
            FUN_0ca57f88(iVar4);
          }
        }
      }
LAB_0c3c5c28:
      param_1 = 0;
      iVar4 = 0xca;
      uVar3 = 0x2cc12570;
      goto code_r0x0c3c5920;
    }
  }
  FUN_0c3c5000(3,0x2cc1252c,0x2cc124e4,0xe9);
  iVar4 = 200;
  uVar3 = 0x2cc12560;
code_r0x0c3c5920:
  cVar18 = SCARRY4((int)auStack_88,0x68);
  cVar17 = (int)&stack0xffffffe0 < 0;
  uVar13 = *(undefined4 *)(unaff_r4 + 0x158);
  iVar5 = FUN_0c3a11b8(uVar13);
  if (iVar5 == 0) {
    if (iVar4 == 0) {
      cVar17 = param_1 < 0;
      cVar18 = '\0';
      if (param_1 == 0) {
        iVar4 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(unaff_r4 + 0x14c));
        cVar17 = iVar4 < 0;
        cVar16 = '\0';
        cVar18 = '\0';
        if (iVar4 == 0) {
          cVar17 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x89);
          cVar18 = cVar16;
        }
      }
      else {
        iVar4 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(unaff_r4 + 0x14c),param_1);
        if (iVar4 == 0) {
          cVar17 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc12398,0x87);
        }
      }
    }
    else {
      iVar4 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(unaff_r4 + 0x150),uVar3,iVar4);
      cVar17 = iVar4 < 0;
      cVar18 = '\0';
      if (iVar4 == 0) {
        cVar17 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc12398,0x84);
      }
    }
    iVar4 = FUN_0c3a0bd0(uVar13,*(undefined4 *)(unaff_r4 + 0x154));
    if (iVar4 == 0) {
      cVar17 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc12398,0x8c);
    }
    FUN_0c3a0c34(uVar13,*(undefined4 *)(unaff_r4 + 0x14c));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(unaff_r4 + 0x150));
    FUN_0c3a0c34(uVar13,*(undefined4 *)(unaff_r4 + 0x154));
  }
  if (param_1 != 0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar13);
  FUN_0c27f214(unaff_r4);
  puVar7 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (unaff_r4 == 0) {
    return puRam20133f48;
  }
  puVar8 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar3 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar9 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar14 = &uStack_28;
    uVar11 = puVar9[1] & 0xfffffffc;
    uVar10 = unaff_r4;
    uStack_28 = uVar12;
    uStack_24 = unaff_r4;
    if ((puVar9[1] & 1) == 0) {
      if (0xf < uVar11) {
        uVar10 = puVar9[3];
        puVar7 = *(uint **)(uVar10 + 8);
        if (puVar7 != puVar9) goto LAB_0ca56e2e;
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar11 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar10 = puVar7[2];
        if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar11;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar7 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar7) {
          *(uint *)(iVar4 + 0xc) = uVar11;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar11) {
      puVar7 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar7;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar11;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar10 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
        uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar10,uVar11);
        if (uVar11 <= uVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar3 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      unaff_r4 = uVar10;
      puVar8 = puVar14;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar9 = (uint *)uVar19;
      *(undefined4 *)((int)puVar8 + -4) = uVar3;
      *(uint **)((int)puVar8 + -8) = puVar8;
      *(uint **)((int)puVar8 + -0xc) = unaff_r6;
      *(uint **)((int)puVar8 + -0x10) = puVar7;
      *(uint *)((int)puVar8 + -0x14) = unaff_r4;
      puVar14 = (uint *)((int)puVar8 + -0x50);
      *(undefined4 *)((int)puVar8 + -0x4c) = 0;
      *(undefined4 *)((int)puVar8 + -0x48) = 0;
      *(undefined4 *)((int)puVar8 + -0x44) = 0;
      *(undefined4 *)((int)puVar8 + -0x40) = 0;
      *(undefined4 *)((int)puVar8 + -0x3c) = 0;
      *(undefined4 *)((int)puVar8 + -0x38) = 0;
      *(undefined4 *)((int)puVar8 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
      iVar5 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar4 + 0x18);
      uVar3 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar8 + -0x50) = iVar5 + 0x170;
      *(int *)((int)puVar8 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar3);
      uVar11 = *(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c);
      cVar18 = SBORROW4(uVar11,*(uint *)((int)puVar8 + -0x50));
      *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
      *(int *)((int)puVar8 + -0x3c) = *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
      if (uVar11 == *(uint *)((int)puVar8 + -0x50)) {
        uVar12 = *(uint *)((int)puVar8 + -0x4c);
        uVar10 = *(uint *)((int)puVar8 + -0x48);
        uVar11 = *(uint *)((int)puVar8 + -0x44);
        *puVar9 = *(uint *)((int)puVar8 + -0x50);
        puVar9[1] = uVar12;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar12 = *(uint *)((int)puVar8 + -0x3c);
        uVar10 = *(uint *)((int)puVar8 + -0x38);
        puVar9[4] = *(uint *)((int)puVar8 + -0x40);
        puVar9[5] = uVar12;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar13 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      uVar10 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar8 + -0x54) = uVar13;
        *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
        *(undefined4 *)((int)puVar8 + -0x5c) = 0;
        FUN_0ca5553c(uVar3,(undefined1 *)((int)puVar8 + -0x7c));
        *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
        *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
        *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
        *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
        *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar4 = FUN_0ca42594(puVar7);
    if (iVar4 < 0) {
      uVar10 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,unaff_r4);
      uVar10 = *(uint *)(unaff_r4 - 4);
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        uStack_48 = uStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = unaff_r4;
        iStack_44 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar4 = FUN_0ca42720(puVar7);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(unaff_r4 - 4) = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      iVar4 = unaff_r4 - 8;
      puVar7[7] = puVar7[7] - uVar10;
      puVar8 = (uint *)(iVar4 + uVar10);
      uVar12 = puVar8[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar8 = uVar10;
        puVar8[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar8 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar8 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar8[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar15 = puVar8[2];
        *(uint *)(uVar11 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar8[3];
        }
        uVar10 = uVar10 + uVar12;
        *(uint *)(unaff_r4 - 4) = *(uint *)(unaff_r4 - 4) & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar8 = unaff_r6;
      }
      if (*(int *)(unaff_r4 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(unaff_r4 - 8);
        uVar12 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(unaff_r4 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar4 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar4 + 8);
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar10 = uVar10 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar10;
        *puVar8 = uVar10;
      }
      uVar10 = *(uint *)(iVar4 + 4);
      uVar11 = uVar10 & 0xfffffffc;
      uVar12 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar10 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      uVar12 = iVar6 + (int)puVar7;
      uVar19 = CONCAT44(iVar5 + (int)puVar7,iVar4);
      uVar15 = iVar5 + (int)puVar7;
      uVar1 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar12 = *(uint *)(uVar10 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
          *(int *)(uVar15 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar10;
          *(uint *)(iVar4 + 0xc) = uVar15;
          *(int *)(uVar10 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar10 + 8);
        uVar15 = uVar10;
        uVar1 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar10 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar12;
    *(uint *)(iVar4 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar8 = (uint *)FUN_0ca42720(puVar7), (int)puVar8 < 0) {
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar11;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar8;
}


