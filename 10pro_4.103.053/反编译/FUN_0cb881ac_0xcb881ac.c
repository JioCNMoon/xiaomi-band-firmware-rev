// FUN_0cb881ac @ 0xcb881ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb881ac(int param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  code *pcVar15;
  uint *unaff_r6;
  int in_r12;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  char in_OV;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  uVar14 = *(uint *)(param_1 + 0x108);
  *(uint *)(param_1 + 0x108) = uVar14 & 0xffffffef;
  if ((param_2 != 0) ||
     ((*(int *)(param_1 + 0x110) == 0 && (in_OV = '\0', (uVar14 & 0xff002105) == 0)))) {
    FUN_0cbb5f88(piRam2014f4fc);
    FUN_0cb5fd00(0x2014f7bc,param_1);
    FUN_0cbb5fa0(piRam2014f4fc);
    cVar20 = '\0';
    FUN_0cb8fd78(param_1);
    FUN_0cb91570(param_1);
    while (pcVar7 = (char *)FUN_0cb5fca8(param_1 + 0x110), puVar2 = puRam20133f48,
          pcVar7 != (char *)0x0) {
      iVar12 = *(int *)(pcVar7 + 8);
      in_OV = '\0';
      cVar20 = '\0';
      if (*pcVar7 == '\0') {
        FUN_0cb862d8(*(undefined4 *)(iVar12 + 4));
        pcVar15 = *(code **)(pcVar7 + 4);
        cVar20 = (int)pcVar15 < 0;
        in_OV = '\0';
        cVar19 = '\0';
        if (pcVar15 == (code *)0x0) {
LAB_0cb88250:
          in_OV = cVar19;
          iVar12 = *(int *)(pcVar7 + 8);
        }
        else {
          cVar20 = '\0';
          if ((*(uint *)(param_1 + 0x108) & 1) == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 3;
          }
          (*pcVar15)(uVar8,param_1);
          iVar12 = *(int *)(pcVar7 + 8);
        }
      }
      else if (*(code **)(pcVar7 + 4) != (code *)0x0) {
        cVar20 = '\0';
        (**(code **)(pcVar7 + 4))(0x100);
        cVar19 = in_OV;
        goto LAB_0cb88250;
      }
      FUN_0cbb5f4c(iVar12);
      FUN_0cbb5f4c(pcVar7 + -8);
    }
    uVar9 = param_1 - 8;
    uVar14 = 0x20133f48;
    if (uVar9 == 0) {
      return puRam20133f48;
    }
    puVar5 = (uint *)&stack0xfffffff0;
    iVar12 = FUN_0ca57a5c();
    if (iVar12 == 0) {
      uVar8 = 0xca56dc5;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar12 = (int)((ulonglong)uVar21 >> 0x20);
      puVar6 = (uint *)uVar21;
      if (cVar20 != in_OV) goto code_r0x0ca56e66;
      puStack_20 = puVar2;
      puVar16 = &uStack_28;
      uVar10 = puVar6[1] & 0xfffffffc;
      uStack_28 = uVar14;
      uStack_24 = uVar9;
      if ((puVar6[1] & 1) == 0) {
        if (0xf < uVar10) {
          uVar9 = puVar6[3];
          puVar2 = *(uint **)(uVar9 + 8);
          if (puVar2 != puVar6) goto LAB_0ca56e2e;
          uVar9 = *(uint *)(uVar9 + 4);
          if (uVar10 < (uVar9 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar9 = puVar2[2];
          if (uVar9 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar12 = (int)((ulonglong)uVar21 >> 0x20);
          *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar10;
          *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          puVar2 = *(uint **)((int)uVar21 + 4);
          if (*(uint **)(iVar12 + 0xc) < puVar2) {
            *(uint *)(iVar12 + 0xc) = uVar10;
          }
          return puVar2;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar10) {
        puVar2 = (uint *)(*(int *)(iVar12 + 8) + 1);
        *(uint **)(iVar12 + 8) = puVar2;
        *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar10;
        return puVar2;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar9 + 0xc);
        cVar20 = SBORROW4((int)unaff_r6,(int)puVar2);
        if (unaff_r6 == puVar2) {
          if (*(uint *)(uVar9 + 4) < 4) goto LAB_0ca56e04;
          uVar9 = *(uint *)(uVar9 + 4) & 0xfffffffc;
          cVar20 = SBORROW4(uVar9,uVar10);
          if (uVar10 <= uVar9) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar19 = '\0';
        uVar8 = 0xca56e63;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar5 = puVar16;
        if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar12 = (int)((ulonglong)uVar21 >> 0x20);
        puVar6 = (uint *)uVar21;
        *(undefined4 *)((int)puVar5 + -4) = uVar8;
        *(uint **)((int)puVar5 + -8) = puVar5;
        *(uint **)((int)puVar5 + -0xc) = unaff_r6;
        *(uint **)((int)puVar5 + -0x10) = puVar2;
        *(uint *)((int)puVar5 + -0x14) = uVar9;
        puVar16 = (uint *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x4c) = 0;
        *(undefined4 *)((int)puVar5 + -0x48) = 0;
        *(undefined4 *)((int)puVar5 + -0x44) = 0;
        *(undefined4 *)((int)puVar5 + -0x40) = 0;
        *(undefined4 *)((int)puVar5 + -0x3c) = 0;
        *(undefined4 *)((int)puVar5 + -0x38) = 0;
        *(undefined4 *)((int)puVar5 + -0x50) = 0;
        FUN_0ca56f38(iVar12);
        FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
        iVar11 = *(int *)(iVar12 + 0x14);
        *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
        iVar13 = *(int *)(iVar12 + 0x18);
        uVar8 = *(undefined4 *)(iVar12 + 0x164);
        *(int *)((int)puVar5 + -0x50) = iVar11 + 0x170;
        *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar8);
        uVar10 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
        cVar20 = SBORROW4(uVar10,*(uint *)((int)puVar5 + -0x50));
        *(int *)((int)puVar5 + -0x40) =
             *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
        *(int *)((int)puVar5 + -0x3c) =
             *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
        if (uVar10 == *(uint *)((int)puVar5 + -0x50)) {
          uVar14 = *(uint *)((int)puVar5 + -0x4c);
          uVar9 = *(uint *)((int)puVar5 + -0x48);
          uVar10 = *(uint *)((int)puVar5 + -0x44);
          *puVar6 = *(uint *)((int)puVar5 + -0x50);
          puVar6[1] = uVar14;
          puVar6[2] = uVar9;
          puVar6[3] = uVar10;
          uVar14 = *(uint *)((int)puVar5 + -0x3c);
          uVar9 = *(uint *)((int)puVar5 + -0x38);
          puVar6[4] = *(uint *)((int)puVar5 + -0x40);
          puVar6[5] = uVar14;
          puVar6[6] = uVar9;
          return puVar6;
        }
        uVar18 = 0xca56ef3;
        uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar2 = (uint *)0x0;
        uVar9 = 0;
        if (cVar20 == '\0') {
          *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
          *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x5c) = 0;
          FUN_0ca5553c(uVar8,(undefined1 *)((int)puVar5 + -0x7c));
          *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
          *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
          *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
          *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
          *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
          puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar2;
        }
      } while( true );
    }
    if ((puVar2[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar12 = FUN_0ca42594(puVar2);
      if (iVar12 < 0) {
        uVar9 = 0;
        iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar2,uVar9);
        uVar10 = *(uint *)(param_1 + -0xc);
        unaff_r6 = (uint *)(uVar10 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar14 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar9,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,puStack_20,uStack_1c);
          iVar12 = FUN_0ca42720(puVar2);
          if (iVar12 < 0) goto LAB_0ca56cc4;
          puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar2;
        }
        *(uint *)(param_1 + -0xc) = uVar10 & 0xfffffffe;
        uVar10 = uVar10 & 0xfffffffc;
        iVar12 = param_1 + -0x10;
        puVar2[7] = puVar2[7] - uVar10;
        puVar5 = (uint *)(iVar12 + uVar10);
        uVar14 = puVar5[1];
        if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar10;
          puVar5[1] = uVar14 | 2;
        }
        else {
          uVar14 = uVar14 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar14);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar14) != uVar14) goto LAB_0ca56cd8;
          uVar9 = puVar5[3];
          if (uVar9 == 0) goto LAB_0ca56d04;
          uVar17 = puVar5[2];
          *(uint *)(uVar9 + 8) = uVar17;
          if (uVar17 != 0) {
            *(uint *)(uVar17 + 0xc) = puVar5[3];
          }
          uVar10 = uVar10 + uVar14;
          *(uint *)(param_1 + -0xc) = *(uint *)(param_1 + -0xc) & 3 | uVar10;
          *unaff_r6 = uVar10;
          puVar5 = unaff_r6;
        }
        if (*(int *)(param_1 + -0xc) << 0x1e < 0) {
          iVar12 = iVar12 - *(uint *)(param_1 + -0x10);
          uVar14 = *(uint *)(iVar12 + 4);
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_1 + -0x10) != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar9 = *(uint *)(iVar12 + 0xc);
          if (uVar9 == 0) goto LAB_0ca56d0c;
          iVar11 = *(int *)(iVar12 + 8);
          *(int *)(uVar9 + 8) = iVar11;
          if (iVar11 != 0) {
            *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
          }
          uVar10 = uVar10 + (uVar14 & 0xfffffffc);
          *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar10;
          *puVar5 = uVar10;
        }
        uVar9 = *(uint *)(iVar12 + 4);
        uVar10 = uVar9 & 0xfffffffc;
        uVar14 = uVar9;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar14 = uVar9 << 0x1f;
        if ((int)uVar14 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar13 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
          iVar11 = iVar13 + 0x2c;
        }
        else {
          iVar11 = 0x14c;
          iVar13 = 0x120;
        }
        uVar14 = iVar13 + (int)puVar2;
        uVar21 = CONCAT44(iVar11 + (int)puVar2,iVar12);
        uVar17 = iVar11 + (int)puVar2;
        uVar1 = *(uint *)(uVar14 + 0x34);
        if (*(uint *)(uVar14 + 0x34) == 0) {
          uVar9 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar9 = uVar1;
          uVar14 = *(uint *)(uVar9 + 4);
          if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
            *(int *)(uVar17 + 8) = iVar12;
            *(uint *)(iVar12 + 8) = uVar9;
            *(uint *)(iVar12 + 0xc) = uVar17;
            *(int *)(uVar9 + 0xc) = iVar12;
            goto LAB_0ca56be2;
          }
          uVar14 = *(uint *)(uVar9 + 8);
          uVar17 = uVar9;
          uVar1 = uVar14;
        } while (uVar14 != 0);
      }
      *(int *)(uVar9 + 8) = iVar12;
      *(uint *)(iVar12 + 8) = uVar14;
      *(uint *)(iVar12 + 0xc) = uVar9;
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
        uVar9 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar12 = (int)uVar21;
        *(int *)(uVar14 + 0x34) = iVar12;
        *(uint *)(iVar12 + 8) = uVar9;
        *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
      }
    }
    return puVar5;
  }
  FUN_0cbb5f88(piRam2014f4fc);
  if ((-1 < (int)(*(uint *)(param_1 + 0x108) << 0x1d)) && (iRam2014f7c0 != param_1)) {
    iVar11 = *(int *)(param_1 + -8);
    iVar12 = iVar11;
    if (iVar11 != 0) {
      do {
        if ((5 - (*(uint *)(param_1 + 0x108) & 1) & *(uint *)(iVar12 + 0x108)) == 0) {
          if (iVar11 == iVar12) goto LAB_0cb88206;
          break;
        }
        iVar12 = *(int *)(iVar12 + -8);
      } while (iVar12 != 0);
      FUN_0cb5fd00(0x2014f7bc,param_1);
      FUN_0cb5fc68(0x2014f7bc,iVar12,param_1);
    }
  }
LAB_0cb88206:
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
  iVar12 = *piRam2014f4fc;
  if ((piRam2014f4fc[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar12) {
    if (iVar12 == 0x7fffffff) {
      iVar12 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4fc);
    iVar11 = *piRam2014f4fc;
    if (iVar11 == iVar12) {
      *piRam2014f4fc = iVar12 + 1;
      in_r12 = 0;
    }
    if (iVar11 == iVar12 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar2 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar2) {
    return puVar2;
  }
  iVar12 = -(int)puVar2;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar12;
  return (uint *)0xffffffff;
}


