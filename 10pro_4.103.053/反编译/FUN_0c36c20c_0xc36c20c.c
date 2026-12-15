// FUN_0c36c20c @ 0xc36c20c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Possible PIC construction at 0x0c36c4f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c36c2e2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c36c4fc) */
/* WARNING: Removing unreachable block (ram,0x0c36c2e6) */

uint * FUN_0c36c20c(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  int *piVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 unaff_d8;
  undefined8 uVar21;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  
  if ((int)param_3 < 1) {
    if (param_3 == 0) {
      return param_1;
    }
    uStack_38._0_4_ = (uint *)param_3;
    FUN_0ca4ef40(6,0,0x2cc04550,0x2cda1b44);
    FUN_0c348a30(param_1);
    for (piVar15 = (int *)iRam200d40e8; piVar15 != (int *)0x200d40e8; piVar15 = (int *)*piVar15) {
      if (param_1 == (uint *)piVar15[2]) {
        FUN_0c348e70(param_1);
        puVar11 = (undefined4 *)piVar15[1];
        *(undefined4 **)(*piVar15 + 4) = puVar11;
        cVar20 = SCARRY4((int)&uStack_28,4);
        cVar19 = (int)&stack0xffffffdc < 0;
        *puVar11 = *piVar15;
        puVar4 = puRam20133f48;
        uVar14 = 0x20133f48;
        if (piVar15 == (int *)0x0) {
          return puRam20133f48;
        }
        puVar5 = (uint *)&stack0xfffffff0;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar9 = 0xca56dc5;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          puVar7 = (uint *)uVar21;
          if (cVar19 != cVar20) goto code_r0x0ca56e66;
          puVar16 = &uStack_28;
          uVar8 = puVar7[1] & 0xfffffffc;
          uStack_28 = uVar14;
          if ((puVar7[1] & 1) != 0) {
            if (uVar8 < 8) goto LAB_0ca56e24;
            puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar4;
            *(uint *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + uVar8;
            return puVar4;
          }
          if (uVar8 < 0x10) {
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
            goto LAB_0ca56e24;
          }
          piVar15 = (int *)puVar7[3];
          puVar4 = *(uint **)((int)piVar15 + 8);
          if (puVar4 != puVar7) goto LAB_0ca56e2e;
          piVar15 = *(int **)((int)piVar15 + 4);
          if (uVar8 < ((uint)piVar15 & 0xfffffffc)) goto LAB_0ca56e36;
          piVar15 = (int *)puVar4[2];
          if (piVar15 != (int *)0x0) goto LAB_0ca56e3e;
          goto LAB_0ca56e04;
        }
        if ((puVar4[0x59] != 0) && (puVar5 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar5)) {
          return puVar5;
        }
        iVar6 = FUN_0ca42594(puVar4);
        if (iVar6 < 0) {
          uVar8 = 0;
          iVar6 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          goto LAB_0ca56ca6;
        }
        FUN_0ca5690c(puVar4,piVar15);
        uVar8 = piVar15[-1];
        unaff_r6 = (uint *)(uVar8 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar14 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar15,(uint *)uStack_38,uStack_38._4_4_,
                       (uint)uStack_30,uStack_30._4_4_,uStack_28,(int)unaff_d8,
                       (int)((ulonglong)unaff_d8 >> 0x20),unaff_r4);
          iVar6 = FUN_0ca42720(puVar4);
          if (iVar6 < 0) goto LAB_0ca56cc4;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar4;
        }
        piVar15[-1] = uVar8 & 0xfffffffe;
        uVar8 = uVar8 & 0xfffffffc;
        iVar6 = (int)(piVar15 + -2);
        puVar4[7] = puVar4[7] - uVar8;
        puVar5 = (uint *)(iVar6 + uVar8);
        uVar14 = puVar5[1];
        if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar5 = uVar8;
          puVar5[1] = uVar14 | 2;
        }
        else {
          uVar14 = uVar14 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar5 + uVar14);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar5 + uVar14) != uVar14) goto LAB_0ca56cd8;
          uVar10 = puVar5[3];
          if (uVar10 == 0) goto LAB_0ca56d04;
          uVar17 = puVar5[2];
          *(uint *)(uVar10 + 8) = uVar17;
          if (uVar17 != 0) {
            *(uint *)(uVar17 + 0xc) = puVar5[3];
          }
          uVar8 = uVar8 + uVar14;
          piVar15[-1] = piVar15[-1] & 3U | uVar8;
          *unaff_r6 = uVar8;
          puVar5 = unaff_r6;
        }
        if (piVar15[-1] << 0x1e < 0) {
          iVar6 = iVar6 - piVar15[-2];
          uVar14 = *(uint *)(iVar6 + 4);
          unaff_r6 = (uint *)(uVar14 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (piVar15[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar10 = *(uint *)(iVar6 + 0xc);
          if (uVar10 == 0) goto LAB_0ca56d0c;
          iVar12 = *(int *)(iVar6 + 8);
          *(int *)(uVar10 + 8) = iVar12;
          if (iVar12 != 0) {
            *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(iVar6 + 0xc);
          }
          uVar8 = uVar8 + (uVar14 & 0xfffffffc);
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 3 | uVar8;
          *puVar5 = uVar8;
        }
        uVar8 = *(uint *)(iVar6 + 4);
        uVar10 = uVar8 & 0xfffffffc;
        uVar14 = uVar8;
        if (uVar10 < 0x10) goto LAB_0ca56cec;
        uVar14 = uVar8 << 0x1f;
        if ((int)uVar14 < 0) goto LAB_0ca56cf8;
        if (uVar10 < 0x400000) {
          iVar13 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
          iVar12 = iVar13 + 0x2c;
        }
        else {
          iVar12 = 0x14c;
          iVar13 = 0x120;
        }
        uVar14 = iVar13 + (int)puVar4;
        uVar21 = CONCAT44(iVar12 + (int)puVar4,iVar6);
        uVar17 = iVar12 + (int)puVar4;
        uVar1 = *(uint *)(uVar14 + 0x34);
        if (*(uint *)(uVar14 + 0x34) == 0) {
          uVar10 = 0;
          goto LAB_0ca56d14;
        }
        goto LAB_0ca56bd4;
      }
    }
    uVar9 = 0x2cc04574;
code_r0x0ca4ef40:
    puVar4 = (uint *)FUN_0ca4efc4();
    if (puVar4 != (uint *)0x0) {
      puVar4 = (uint *)FUN_0c9fbb04(6,0,uVar9,&stack0xffffffdc);
    }
    return puVar4;
  }
  if (cRam20102fe5 == '\0') {
    uVar9 = func_0x0c5975d8(0x2cc04460);
    iVar6 = FUN_0ca4eea8(param_2,0x2cc04460,uVar9);
    if (iVar6 != 0) {
      uVar14 = func_0x0c5975d8(0x2cc03490);
      if (uVar14 <= param_3) {
        uVar9 = func_0x0c5975d8(0x2cc03490);
        iVar6 = FUN_0ca4eea8(param_2,0x2cc03490,uVar9);
        if (iVar6 == 0) {
          if (param_1 == (uint *)0x0) {
            iVar6 = FUN_0c367338(3);
            if (iVar6 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfa66c,0x2cd9f8b8);
            }
            puVar4 = (uint *)0xffffffea;
          }
          else {
            piVar15 = (int *)FUN_0ca57fd4(0x6c);
            if (piVar15 == (int *)0x0) {
              puVar4 = (uint *)0xfffffff4;
            }
            else {
              *piVar15 = (int)param_1;
              piVar15[0x19] = param_2;
              piVar15[0x1a] = 0;
              FUN_0c27aebc(&uStack_30,param_2,param_3);
              uStack_38._0_4_ = (uint *)&UNK_0c3486a1;
              uStack_28 = (uint)uStack_30;
              puVar4 = (uint *)FUN_0c27db38(piVar15,param_1,&uStack_28,1);
              if (puVar4 != (uint *)0x0) {
                iVar6 = FUN_0c367338(3);
                if (iVar6 != 0) {
                  uStack_38._0_4_ = puVar4;
                  FUN_0ca4ef40(3,0,0x2cbfa688,0x2cd9f8b8);
                }
                FUN_0ca57f88(piVar15);
                return puVar4;
              }
            }
          }
          return puVar4;
        }
      }
      puVar4 = (uint *)FUN_0ca42e10(0x2cc044b4,&stack0xffffffe8,1);
      return puVar4;
    }
    uVar18 = 0x34;
    uVar3 = 0x20102fe4;
    uVar9 = 0;
  }
  else {
    if (param_1 != puRam20102fe0) {
      uVar9 = 0x2cc0443c;
      goto code_r0x0ca4ef40;
    }
    if (cRam20102fe5 == '\x03') {
      uRam20102ff8 = uRam20102ff8 + param_3;
      if (uRam20102ff8 < uRam20102ff4) {
        return param_1;
      }
      uRam20103008 = FUN_0c3683a8();
      iRam2010300c = 0;
      fVar2 = (float)FUN_0ca9dc2c(uRam20103008 - uRam20103000,
                                  -iRam20103004 - (uint)(uRam20103008 < uRam20103000));
      uVar14 = uRam20102ff4;
      uStack_30 = FUN_0ca9d35c((float)(longlong)(int)(uRam20102ff4 >> 10) / (fVar2 / 1000.0));
      uStack_38 = FUN_0ca9d35c(fVar2 / 1000.0);
      FUN_0ca4ef40(6,0,0x2cc044c0,uVar14);
      FUN_0c348acc(param_1,0x2cbe546c,4,0);
    }
    else {
      if (cRam20102fe5 == '\x04') {
        uVar9 = func_0x0c5975d8(0x2cc03490);
        puVar4 = (uint *)FUN_0ca4eea8(param_2,0x2cc03490,uVar9);
        if (puVar4 != (uint *)0x0) {
          return puVar4;
        }
        puRam20102fe0 = param_1;
        uVar14 = FUN_0c3683a8();
        func_0x0c5975d8(param_2);
        uStack_30._0_4_ = uVar14 - uRam20103000;
        uStack_38._4_4_ = uRam20103010;
        uStack_38._0_4_ = (uint *)(uint)bRam20102fe4;
        uStack_30._4_4_ = -iRam20103004 - (uint)(uVar14 < uRam20103000);
        FUN_0ca4ef40(6,0,0x2cc0450c);
        FUN_0ca42cbc(0x2cc04544,param_2,param_3);
        if ((uRam20103238 & 4) == 0) {
          if (iRam20103234 < 0) {
            puVar4 = (uint *)FUN_0ca67ffc(0x20103234);
            if (-1 < (int)puVar4) {
              return puVar4;
            }
            iVar6 = -(int)puVar4;
          }
          else {
            if (iRam20103234 != 0x7fffffff) {
              ExclusiveAccess(0x20103234);
              iRam20103234 = iRam20103234 + 1;
              return (uint *)0x0;
            }
            iVar6 = 0x4b;
          }
          piVar15 = (int *)FUN_0ca40254();
          *piVar15 = iVar6;
        }
        else {
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          puVar11 = (undefined4 *)FUN_0ca40254();
          *puVar11 = 0x16;
        }
        return (uint *)0xffffffff;
      }
      if (cRam20102fe5 != '\x02') {
        return param_1;
      }
      uVar9 = func_0x0c5975d8(0x2cbe546c);
      iVar6 = FUN_0ca4eea8(param_2,0x2cbe546c,uVar9);
      if (iVar6 != 0) {
        uVar9 = func_0x0c5975d8(0x2cc044a8);
        puVar4 = (uint *)FUN_0ca4eea8(param_2,0x2cc044a8,uVar9);
        if (puVar4 != (uint *)0x0) {
          return puVar4;
        }
        FUN_0ca46318(0x20103234);
        uVar18 = uRam20102ff0;
        uVar3 = FUN_0ca57fd4(uRam20102ff0);
        uVar9 = 0xa5;
        uRam20102fe8 = uVar3;
        goto SUB_0c596e18;
      }
      uRam20103008 = FUN_0c3683a8();
      iRam2010300c = iVar6;
      fVar2 = (float)FUN_0ca9dc2c(uRam20103008 - uRam20103000,
                                  -iRam20103004 - (uint)(uRam20103008 < uRam20103000));
      uVar14 = uRam20102ff4;
      uStack_30 = FUN_0ca9d35c((float)(longlong)(int)(uRam20102ff4 >> 10) / (fVar2 / 1000.0));
      uStack_38 = FUN_0ca9d35c(fVar2 / 1000.0);
      FUN_0ca4ef40(6,0,0x2cc044c0,uVar14);
    }
    uVar9 = 0;
    uVar18 = 0x38;
    uVar3 = 0x20102fe0;
  }
SUB_0c596e18:
  puVar4 = (uint *)(*(code *)0x2767f5)(uVar3,uVar9,uVar18);
  return puVar4;
LAB_0ca56e3e:
  unaff_r6 = *(uint **)((int)piVar15 + 0xc);
  cVar19 = SBORROW4((int)unaff_r6,(int)puVar4);
  if (unaff_r6 == puVar4) {
    if (*(uint *)((int)piVar15 + 4) < 4) {
LAB_0ca56e04:
      iVar6 = (int)((ulonglong)uVar21 >> 0x20);
      *(uint *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + uVar8;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      puVar4 = *(uint **)((int)uVar21 + 4);
      if (*(uint **)(iVar6 + 0xc) < puVar4) {
        *(uint *)(iVar6 + 0xc) = uVar8;
      }
      return puVar4;
    }
    piVar15 = (int *)(*(uint *)((int)piVar15 + 4) & 0xfffffffc);
    cVar19 = SBORROW4((int)piVar15,uVar8);
    if (uVar8 <= piVar15) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar20 = '\0';
  uVar9 = 0xca56e63;
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar5 = puVar16;
  if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar6 = (int)((ulonglong)uVar21 >> 0x20);
  puVar7 = (uint *)uVar21;
  *(undefined4 *)((int)puVar5 + -4) = uVar9;
  *(uint **)((int)puVar5 + -8) = puVar5;
  *(uint **)((int)puVar5 + -0xc) = unaff_r6;
  *(uint **)((int)puVar5 + -0x10) = puVar4;
  *(int **)((int)puVar5 + -0x14) = piVar15;
  piVar15 = (int *)0x0;
  puVar16 = (uint *)((int)puVar5 + -0x50);
  *(undefined4 *)((int)puVar5 + -0x4c) = 0;
  *(undefined4 *)((int)puVar5 + -0x48) = 0;
  *(undefined4 *)((int)puVar5 + -0x44) = 0;
  *(undefined4 *)((int)puVar5 + -0x40) = 0;
  *(undefined4 *)((int)puVar5 + -0x3c) = 0;
  *(undefined4 *)((int)puVar5 + -0x38) = 0;
  *(undefined4 *)((int)puVar5 + -0x50) = 0;
  FUN_0ca56f38(iVar6);
  FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
  iVar12 = *(int *)(iVar6 + 0x14);
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
  iVar13 = *(int *)(iVar6 + 0x18);
  uVar9 = *(undefined4 *)(iVar6 + 0x164);
  *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
  *(int *)((int)puVar5 + -0x38) = iVar13 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar9);
  uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
  cVar19 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
  *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
  if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
    uVar14 = *(uint *)((int)puVar5 + -0x4c);
    uVar8 = *(uint *)((int)puVar5 + -0x48);
    uVar10 = *(uint *)((int)puVar5 + -0x44);
    *puVar7 = *(uint *)((int)puVar5 + -0x50);
    puVar7[1] = uVar14;
    puVar7[2] = uVar8;
    puVar7[3] = uVar10;
    uVar14 = *(uint *)((int)puVar5 + -0x3c);
    uVar8 = *(uint *)((int)puVar5 + -0x38);
    puVar7[4] = *(uint *)((int)puVar5 + -0x40);
    puVar7[5] = uVar14;
    puVar7[6] = uVar8;
    return puVar7;
  }
  uVar18 = 0xca56ef3;
  uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar4 = (uint *)0x0;
  if (cVar19 == '\0') {
    *(undefined4 *)((int)puVar5 + -0x54) = uVar18;
    *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
    *(undefined4 *)((int)puVar5 + -0x5c) = 0;
    FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar5 + -0x7c));
    *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
    *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
    *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
    *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
    *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
    puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar4;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar8 = uVar1;
  uVar14 = *(uint *)(uVar8 + 4);
  if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar10 <= uVar14)) {
    *(int *)(uVar17 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar8;
    *(uint *)(iVar6 + 0xc) = uVar17;
    *(int *)(uVar8 + 0xc) = iVar6;
    goto LAB_0ca56be2;
  }
  uVar14 = *(uint *)(uVar8 + 8);
  uVar17 = uVar8;
  uVar1 = uVar14;
  if (uVar14 == 0) {
LAB_0ca56ca6:
    *(int *)(uVar8 + 8) = iVar6;
    *(uint *)(iVar6 + 8) = uVar14;
    *(uint *)(iVar6 + 0xc) = uVar8;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar21;
      *(int *)(uVar14 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar10;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
    return puVar5;
  }
  goto LAB_0ca56bd4;
}


