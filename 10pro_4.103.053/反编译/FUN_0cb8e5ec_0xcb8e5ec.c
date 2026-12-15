// FUN_0cb8e5ec @ 0xcb8e5ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8e5ec(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint *unaff_r6;
  int in_r12;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  iVar8 = FUN_0cb892ac();
  if (iVar8 == 0) {
    iVar8 = FUN_0cb88f10(param_1);
    if (param_3 != 0) goto LAB_0cb8e63a;
LAB_0cb8e662:
    FUN_0cb5ff10(0x2014f97c,param_1);
    puVar9 = (uint *)FUN_0cbb5f4c(param_1 + -4);
    if (iVar8 == 0) {
      return puVar9;
    }
  }
  else {
    if (param_3 != 0) {
LAB_0cb8e63a:
      bVar1 = *(byte *)(param_1 + 0xc);
      if (((int)((uint)bVar1 << 0x1e) < 0) && (pcRam2014f8e8 != (code *)0x0)) {
        (*pcRam2014f8e8)(param_1,0);
      }
      if (((int)((uint)bVar1 << 0x1f) < 0) && (pcRam2014f8bc != (code *)0x0)) {
        (*pcRam2014f8bc)(param_1,0);
      }
      goto LAB_0cb8e662;
    }
    FUN_0cb5ff10(0x2014f97c,param_1);
    puVar9 = (uint *)FUN_0cbb5f4c(param_1 + -4);
  }
  *(uint *)(iVar8 + 8) = *(uint *)(iVar8 + 8) & 0xffffdfff;
  if (param_2 == 0) {
    return puVar9;
  }
  uVar12 = *(uint *)(iVar8 + 8);
  *(uint *)(iVar8 + 8) = uVar12 & 0xffff7fff;
  if ((*(int *)(iVar8 + 0x10) == 0) && ((uVar12 & 0x2015) == 0)) {
    FUN_0cbb5f88(piRam2014f4fc);
    FUN_0cb5fd00(0x2014f7cc,iVar8);
    FUN_0cbb5fa0(piRam2014f4fc);
    while( true ) {
      iVar13 = FUN_0cb5fca8(iVar8 + 0x10);
      cVar19 = iVar13 < 0;
      cVar18 = '\0';
      if (iVar13 == 0) break;
      if (*(code **)(iVar13 + 4) != (code *)0x0) {
        (**(code **)(iVar13 + 4))(0x100,*(undefined4 *)(iVar13 + 8));
      }
      FUN_0cbb5f4c(*(undefined4 *)(iVar13 + 8));
      FUN_0cbb5f4c(iVar13 + -8);
    }
    FUN_0cb8fb94(iVar8,0);
    FUN_0cb8d428(iVar8);
    FUN_0cb8d498(iVar8);
    FUN_0cb91570(iVar8);
    puVar9 = puRam20133f48;
    uVar7 = iVar8 - 8;
    uVar12 = 0x20133f48;
    if (uVar7 == 0) {
      return puRam20133f48;
    }
    puVar5 = (uint *)&stack0xfffffff0;
    iVar13 = FUN_0ca57a5c();
    if (iVar13 == 0) {
      uVar16 = 0xca56dc5;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar8 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      if (cVar19 != cVar18) goto code_r0x0ca56e66;
      puStack_20 = puVar9;
      puVar14 = &uStack_28;
      uVar10 = puVar6[1] & 0xfffffffc;
      uStack_28 = uVar12;
      uStack_24 = uVar7;
      if ((puVar6[1] & 1) == 0) {
        if (0xf < uVar10) {
          uVar7 = puVar6[3];
          puVar9 = *(uint **)(uVar7 + 8);
          if (puVar9 != puVar6) goto LAB_0ca56e2e;
          uVar7 = *(uint *)(uVar7 + 4);
          if (uVar10 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar7 = puVar9[2];
          if (uVar7 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar8 = (int)((ulonglong)uVar20 >> 0x20);
          *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar10;
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
          puVar9 = *(uint **)((int)uVar20 + 4);
          if (*(uint **)(iVar8 + 0xc) < puVar9) {
            *(uint *)(iVar8 + 0xc) = uVar10;
          }
          return puVar9;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar10) {
        puVar9 = (uint *)(*(int *)(iVar8 + 8) + 1);
        *(uint **)(iVar8 + 8) = puVar9;
        *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar10;
        return puVar9;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar7 + 0xc);
        cVar19 = SBORROW4((int)unaff_r6,(int)puVar9);
        if (unaff_r6 == puVar9) {
          if (*(uint *)(uVar7 + 4) < 4) goto LAB_0ca56e04;
          uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
          cVar19 = SBORROW4(uVar7,uVar10);
          if (uVar10 <= uVar7) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar16 = 0xca56e63;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar5 = puVar14;
        if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar8 = (int)((ulonglong)uVar20 >> 0x20);
        puVar6 = (uint *)uVar20;
        *(undefined4 *)((int)puVar5 + -4) = uVar16;
        *(uint **)((int)puVar5 + -8) = puVar5;
        *(uint **)((int)puVar5 + -0xc) = unaff_r6;
        *(uint **)((int)puVar5 + -0x10) = puVar9;
        *(uint *)((int)puVar5 + -0x14) = uVar7;
        puVar14 = (uint *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x4c) = 0;
        *(undefined4 *)((int)puVar5 + -0x48) = 0;
        *(undefined4 *)((int)puVar5 + -0x44) = 0;
        *(undefined4 *)((int)puVar5 + -0x40) = 0;
        *(undefined4 *)((int)puVar5 + -0x3c) = 0;
        *(undefined4 *)((int)puVar5 + -0x38) = 0;
        *(undefined4 *)((int)puVar5 + -0x50) = 0;
        FUN_0ca56f38(iVar8);
        FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
        iVar13 = *(int *)(iVar8 + 0x14);
        *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
        iVar11 = *(int *)(iVar8 + 0x18);
        uVar16 = *(undefined4 *)(iVar8 + 0x164);
        *(int *)((int)puVar5 + -0x50) = iVar13 + 0x170;
        *(int *)((int)puVar5 + -0x38) = iVar11 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
        uVar10 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
        cVar19 = SBORROW4(uVar10,*(uint *)((int)puVar5 + -0x50));
        *(int *)((int)puVar5 + -0x40) =
             *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
        *(int *)((int)puVar5 + -0x3c) =
             *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
        if (uVar10 == *(uint *)((int)puVar5 + -0x50)) {
          uVar12 = *(uint *)((int)puVar5 + -0x4c);
          uVar7 = *(uint *)((int)puVar5 + -0x48);
          uVar10 = *(uint *)((int)puVar5 + -0x44);
          *puVar6 = *(uint *)((int)puVar5 + -0x50);
          puVar6[1] = uVar12;
          puVar6[2] = uVar7;
          puVar6[3] = uVar10;
          uVar12 = *(uint *)((int)puVar5 + -0x3c);
          uVar7 = *(uint *)((int)puVar5 + -0x38);
          puVar6[4] = *(uint *)((int)puVar5 + -0x40);
          puVar6[5] = uVar12;
          puVar6[6] = uVar7;
          return puVar6;
        }
        uVar17 = 0xca56ef3;
        uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar9 = (uint *)0x0;
        uVar7 = 0;
        if (cVar19 == '\0') {
          *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
          *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x5c) = 0;
          FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
          *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
          *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
          *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
          *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
          *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
          puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar9;
        }
      } while( true );
    }
    if ((puVar9[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar13 = FUN_0ca42594(puVar9);
      if (iVar13 < 0) {
        uVar7 = 0;
        iVar13 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar9,uVar7);
        uVar10 = *(uint *)(iVar8 + -0xc);
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar12 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,puStack_20,unaff_r4);
          iVar8 = FUN_0ca42720(puVar9);
          if (iVar8 < 0) goto LAB_0ca56cc4;
          puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar9;
        }
        *(uint *)(iVar8 + -0xc) = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        iVar13 = iVar8 + -0x10;
        puVar9[7] = puVar9[7] - uVar10;
        puVar5 = (uint *)(iVar13 + uVar10);
        uVar12 = puVar5[1];
        if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar10;
          puVar5[1] = uVar12 | 2;
        }
        else {
          uVar12 = uVar12 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar12);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar12) != uVar12) goto LAB_0ca56cd8;
          uVar7 = puVar5[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar15 = puVar5[2];
          *(uint *)(uVar7 + 8) = uVar15;
          if (uVar15 != 0) {
            *(uint *)(uVar15 + 0xc) = puVar5[3];
          }
          uVar10 = uVar10 + uVar12;
          *(uint *)(iVar8 + -0xc) = *(uint *)(iVar8 + -0xc) & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar5 = unaff_r6;
        }
        if (*(int *)(iVar8 + -0xc) << 0x1e < 0) {
          iVar13 = iVar13 - *(uint *)(iVar8 + -0x10);
          uVar12 = *(uint *)(iVar13 + 4);
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(iVar8 + -0x10) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = *(uint *)(iVar13 + 0xc);
          if (uVar7 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(iVar13 + 8);
          *(int *)(uVar7 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar13 + 0xc);
          }
          uVar10 = uVar10 + (uVar12 & 0xfffffffc);
          *(uint *)(iVar13 + 4) = *(uint *)(iVar13 + 4) & 3 | uVar10;
          *puVar5 = uVar10;
        }
        uVar7 = *(uint *)(iVar13 + 4);
        uVar10 = uVar7 & 0xfffffffc;
        uVar12 = uVar7;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar12 = uVar7 << 0x1f;
        if ((int)uVar12 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
          iVar8 = iVar11 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar11 = 0x120;
        }
        uVar12 = iVar11 + (int)puVar9;
        uVar20 = CONCAT44(iVar8 + (int)puVar9,iVar13);
        uVar15 = iVar8 + (int)puVar9;
        uVar2 = *(uint *)(uVar12 + 0x34);
        if (*(uint *)(uVar12 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar7 = uVar2;
          uVar12 = *(uint *)(uVar7 + 4);
          if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar10 <= uVar12)) {
            *(int *)(uVar15 + 8) = iVar13;
            *(uint *)(iVar13 + 8) = uVar7;
            *(uint *)(iVar13 + 0xc) = uVar15;
            *(int *)(uVar7 + 0xc) = iVar13;
            goto LAB_0ca56be2;
          }
          uVar12 = *(uint *)(uVar7 + 8);
          uVar15 = uVar7;
          uVar2 = uVar12;
        } while (uVar12 != 0);
      }
      *(int *)(uVar7 + 8) = iVar13;
      *(uint *)(iVar13 + 8) = uVar12;
      *(uint *)(iVar13 + 0xc) = uVar7;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar9), (int)puVar5 < 0) {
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
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar8 = (int)uVar20;
        *(int *)(uVar12 + 0x34) = iVar8;
        *(uint *)(iVar8 + 8) = uVar7;
        *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
      }
    }
    return puVar5;
  }
  FUN_0cbb5f88(piRam2014f4fc);
  if ((-1 < (int)(*(uint *)(iVar8 + 8) << 0x1d)) && (iRam2014f7d0 != iVar8)) {
    iVar11 = *(int *)(iVar8 + -8);
    iVar13 = iVar11;
    if (iVar11 != 0) {
      do {
        if ((5 - (*(uint *)(iVar8 + 8) & 1) & *(uint *)(iVar13 + 8)) == 0) {
          if (iVar11 == iVar13) goto LAB_0cb88b5e;
          break;
        }
        iVar13 = *(int *)(iVar13 + -8);
      } while (iVar13 != 0);
      FUN_0cb5fd00(0x2014f7cc,iVar8);
      FUN_0cb5fc68(0x2014f7cc,iVar13,iVar8);
    }
  }
LAB_0cb88b5e:
  piVar3 = piRam2014f4fc;
  if (piRam2014f4fc == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014f4fc == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar8 = *piRam2014f4fc;
  if ((piRam2014f4fc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar8) {
    if (iVar8 == 0x7fffffff) {
      iVar8 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4fc);
    iVar13 = *piRam2014f4fc;
    if (iVar13 == iVar8) {
      *piRam2014f4fc = iVar8 + 1;
      in_r12 = 0;
    }
    if (iVar13 == iVar8 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar9 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar9) {
    return puVar9;
  }
  iVar8 = -(int)puVar9;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar8;
  return (uint *)0xffffffff;
}


