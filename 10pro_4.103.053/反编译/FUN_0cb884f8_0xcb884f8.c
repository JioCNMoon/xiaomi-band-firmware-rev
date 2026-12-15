// FUN_0cb884f8 @ 0xcb884f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb884f8(int param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  code *pcVar17;
  undefined4 unaff_r4;
  uint *unaff_r6;
  int iVar18;
  int in_r12;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  
  iVar11 = FUN_0cb5fbc8(0x2014f7bc,param_1);
  if (iVar11 == 0) {
    return (uint *)0x0;
  }
  uStack_24 = uStack_24 & 0xffffff;
  iVar11 = FUN_0cb5fd54(iVar11 + 0x110,0,1,(int)&uStack_24 + 3);
  if (iVar11 == 0) {
    return (uint *)0x0;
  }
  iVar18 = *(int *)(iVar11 + 8);
  if (param_3 == 0) {
    *(undefined2 *)(iVar18 + 2) = param_4;
    puVar12 = (undefined2 *)FUN_0cbb5f3c(0x18);
    *(undefined4 *)(puVar12 + 6) = 0;
    *(undefined4 *)(puVar12 + 2) = 0;
    *(undefined4 *)(puVar12 + 4) = 0;
    *(undefined4 *)(puVar12 + 8) = 0;
    *(undefined4 *)(puVar12 + 10) = 0;
    puVar12[1] = 0x13;
    *puVar12 = param_4;
    puVar12[6] = 1;
    iVar11 = FUN_0cbb5f3c(0x11);
    *(int *)(puVar12 + 8) = iVar11;
    *(undefined1 *)(iVar11 + 0x10) = 1;
    **(undefined4 **)(puVar12 + 8) = 0x100;
    puVar12[7] = 1;
    puVar13 = (undefined1 *)FUN_0cbb5f3c(6);
    *(undefined1 **)(puVar12 + 10) = puVar13;
    *puVar13 = 1;
    *(undefined2 *)(*(int *)(puVar12 + 10) + 2) = 1;
    puVar12[2] = 0x200;
    FUN_0cb5f308(0x18,0x2ce9cd3c);
    if (puVar12 == (undefined2 *)0x0) {
      FUN_0cb885ec(param_1,0xda,0);
    }
    else {
      puStack_20 = (uint *)param_1;
      FUN_0cb7e4e0(4,puVar12,0,&UNK_0cb7caed);
      if (*(int *)(puVar12 + 8) != 0) {
        FUN_0cbb5f4c();
      }
      if (*(int *)(puVar12 + 10) != 0) {
        FUN_0cbb5f4c();
      }
      FUN_0cbb5f4c(puVar12);
    }
    uVar16 = 0;
    FUN_0cbb5f88(piRam2014cedc);
    uRam2014cee0 = 0;
    piVar4 = piRam2014cedc;
    if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x1000000) != 0)) {
      uRam2014f4cc = uRam2014f4cc - 1;
      FUN_0cb5f280(0x18,0x2014cee0);
      if (uRam2014f4cc != 0) {
        do {
          FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uRam2014f4cc);
      }
      FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
      piVar4 = piRam2014cedc;
    }
  }
  else {
    FUN_0cb862d8(*(undefined4 *)(iVar18 + 4));
    if ((*(code **)(iVar11 + 4) != (code *)0x0) && (*(char *)(iVar18 + 1) != '\x03')) {
      (**(code **)(iVar11 + 4))(3,param_1);
    }
    FUN_0cb5fd00(param_1 + 0x110,iVar11);
    FUN_0cbb5f4c(*(undefined4 *)(iVar11 + 8));
    FUN_0cbb5f4c(iVar11 + -8);
    uVar16 = *(uint *)(param_1 + 0x108);
    *(uint *)(param_1 + 0x108) = uVar16 & 0xffffffef;
    if ((*(int *)(param_1 + 0x110) == 0) && ((uVar16 & 0xff002105) == 0)) {
      cVar23 = '\0';
      FUN_0cbb5f88(piRam2014f4fc);
      FUN_0cb5fd00(0x2014f7bc,param_1);
      FUN_0cbb5fa0(piRam2014f4fc);
      cVar22 = '\0';
      FUN_0cb8fd78(param_1);
      FUN_0cb91570(param_1);
      while (pcVar8 = (char *)FUN_0cb5fca8(param_1 + 0x110), puVar3 = puRam20133f48,
            pcVar8 != (char *)0x0) {
        iVar11 = *(int *)(pcVar8 + 8);
        cVar23 = '\0';
        cVar22 = '\0';
        if (*pcVar8 == '\0') {
          FUN_0cb862d8(*(undefined4 *)(iVar11 + 4));
          pcVar17 = *(code **)(pcVar8 + 4);
          cVar22 = (int)pcVar17 < 0;
          cVar23 = '\0';
          cVar2 = '\0';
          if (pcVar17 == (code *)0x0) {
LAB_0cb88250:
            cVar23 = cVar2;
            iVar11 = *(int *)(pcVar8 + 8);
          }
          else {
            cVar22 = '\0';
            if ((*(uint *)(param_1 + 0x108) & 1) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = 3;
            }
            (*pcVar17)(uVar9,param_1);
            iVar11 = *(int *)(pcVar8 + 8);
          }
        }
        else if (*(code **)(pcVar8 + 4) != (code *)0x0) {
          cVar22 = '\0';
          (**(code **)(pcVar8 + 4))(0x100);
          cVar2 = cVar23;
          goto LAB_0cb88250;
        }
        FUN_0cbb5f4c(iVar11);
        FUN_0cbb5f4c(pcVar8 + -8);
      }
      uVar10 = param_1 - 8;
      uVar16 = 0x20133f48;
      if (uVar10 == 0) {
        return puRam20133f48;
      }
      puVar6 = (uint *)&stack0xfffffff0;
      iVar11 = FUN_0ca57a5c();
      if (iVar11 == 0) {
        uVar9 = 0xca56dc5;
        uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar11 = (int)((ulonglong)uVar24 >> 0x20);
        puVar7 = (uint *)uVar24;
        if (cVar22 != cVar23) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        puVar19 = &uStack_28;
        uVar14 = puVar7[1] & 0xfffffffc;
        uStack_28 = uVar16;
        uStack_24 = uVar10;
        if ((puVar7[1] & 1) == 0) {
          if (0xf < uVar14) {
            uVar10 = puVar7[3];
            puVar3 = *(uint **)(uVar10 + 8);
            if (puVar3 != puVar7) goto LAB_0ca56e2e;
            uVar10 = *(uint *)(uVar10 + 4);
            if (uVar14 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar10 = puVar3[2];
            if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar11 = (int)((ulonglong)uVar24 >> 0x20);
            *(uint *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + uVar14;
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            puVar3 = *(uint **)((int)uVar24 + 4);
            if (*(uint **)(iVar11 + 0xc) < puVar3) {
              *(uint *)(iVar11 + 0xc) = uVar14;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar14) {
          puVar3 = (uint *)(*(int *)(iVar11 + 8) + 1);
          *(uint **)(iVar11 + 8) = puVar3;
          *(uint *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + uVar14;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar10 + 0xc);
          cVar22 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
            uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
            cVar22 = SBORROW4(uVar10,uVar14);
            if (uVar14 <= uVar10) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar23 = '\0';
          uVar9 = 0xca56e63;
          uVar24 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar6 = puVar19;
          if (cVar23 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar11 = (int)((ulonglong)uVar24 >> 0x20);
          puVar7 = (uint *)uVar24;
          *(undefined4 *)((int)puVar6 + -4) = uVar9;
          *(uint **)((int)puVar6 + -8) = puVar6;
          *(uint **)((int)puVar6 + -0xc) = unaff_r6;
          *(uint **)((int)puVar6 + -0x10) = puVar3;
          *(uint *)((int)puVar6 + -0x14) = uVar10;
          puVar19 = (uint *)((int)puVar6 + -0x50);
          *(undefined4 *)((int)puVar6 + -0x4c) = 0;
          *(undefined4 *)((int)puVar6 + -0x48) = 0;
          *(undefined4 *)((int)puVar6 + -0x44) = 0;
          *(undefined4 *)((int)puVar6 + -0x40) = 0;
          *(undefined4 *)((int)puVar6 + -0x3c) = 0;
          *(undefined4 *)((int)puVar6 + -0x38) = 0;
          *(undefined4 *)((int)puVar6 + -0x50) = 0;
          FUN_0ca56f38(iVar11);
          FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
          iVar18 = *(int *)(iVar11 + 0x14);
          *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
          iVar15 = *(int *)(iVar11 + 0x18);
          uVar9 = *(undefined4 *)(iVar11 + 0x164);
          *(int *)((int)puVar6 + -0x50) = iVar18 + 0x170;
          *(int *)((int)puVar6 + -0x38) = iVar15 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar9);
          uVar14 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
          cVar22 = SBORROW4(uVar14,*(uint *)((int)puVar6 + -0x50));
          *(int *)((int)puVar6 + -0x40) =
               *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
          *(int *)((int)puVar6 + -0x3c) =
               *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
          if (uVar14 == *(uint *)((int)puVar6 + -0x50)) {
            uVar16 = *(uint *)((int)puVar6 + -0x4c);
            uVar10 = *(uint *)((int)puVar6 + -0x48);
            uVar14 = *(uint *)((int)puVar6 + -0x44);
            *puVar7 = *(uint *)((int)puVar6 + -0x50);
            puVar7[1] = uVar16;
            puVar7[2] = uVar10;
            puVar7[3] = uVar14;
            uVar16 = *(uint *)((int)puVar6 + -0x3c);
            uVar10 = *(uint *)((int)puVar6 + -0x38);
            puVar7[4] = *(uint *)((int)puVar6 + -0x40);
            puVar7[5] = uVar16;
            puVar7[6] = uVar10;
            return puVar7;
          }
          uVar21 = 0xca56ef3;
          uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          uVar10 = 0;
          if (cVar22 == '\0') {
            *(undefined4 *)((int)puVar6 + -0x54) = uVar21;
            *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
            *(undefined4 *)((int)puVar6 + -0x5c) = 0;
            FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar6 + -0x7c));
            *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
            *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
            *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
            *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
            *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar11 = FUN_0ca42594(puVar3);
        if (iVar11 < 0) {
          uVar10 = 0;
          iVar11 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,uVar10);
          uVar14 = *(uint *)(param_1 + -0xc);
          unaff_r6 = (uint *)(uVar14 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar16 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,unaff_r4);
            iVar11 = FUN_0ca42720(puVar3);
            if (iVar11 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          *(uint *)(param_1 + -0xc) = uVar14 & 0xfffffffe;
          uVar14 = uVar14 & 0xfffffffc;
          iVar11 = param_1 + -0x10;
          puVar3[7] = puVar3[7] - uVar14;
          puVar6 = (uint *)(iVar11 + uVar14);
          uVar16 = puVar6[1];
          if ((int)(uVar16 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar16 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar14;
            puVar6[1] = uVar16 | 2;
          }
          else {
            uVar16 = uVar16 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar6 + uVar16);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar6 + uVar16) != uVar16) goto LAB_0ca56cd8;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar20 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar20;
            if (uVar20 != 0) {
              *(uint *)(uVar20 + 0xc) = puVar6[3];
            }
            uVar14 = uVar14 + uVar16;
            *(uint *)(param_1 + -0xc) = *(uint *)(param_1 + -0xc) & 3 | uVar14;
            *unaff_r6 = uVar14;
            puVar6 = unaff_r6;
          }
          if (*(int *)(param_1 + -0xc) << 0x1e < 0) {
            iVar11 = iVar11 - *(uint *)(param_1 + -0x10);
            uVar16 = *(uint *)(iVar11 + 4);
            unaff_r6 = (uint *)(uVar16 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(param_1 + -0x10) != (uVar16 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = *(uint *)(iVar11 + 0xc);
            if (uVar10 == 0) goto LAB_0ca56d0c;
            iVar18 = *(int *)(iVar11 + 8);
            *(int *)(uVar10 + 8) = iVar18;
            if (iVar18 != 0) {
              *(undefined4 *)(iVar18 + 0xc) = *(undefined4 *)(iVar11 + 0xc);
            }
            uVar14 = uVar14 + (uVar16 & 0xfffffffc);
            *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 3 | uVar14;
            *puVar6 = uVar14;
          }
          uVar10 = *(uint *)(iVar11 + 4);
          uVar14 = uVar10 & 0xfffffffc;
          uVar16 = uVar10;
          if (uVar14 < 0x10) goto LAB_0ca56cec;
          uVar16 = uVar10 << 0x1f;
          if ((int)uVar16 < 0) goto LAB_0ca56cf8;
          if (uVar14 < 0x400000) {
            iVar15 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
            iVar18 = iVar15 + 0x2c;
          }
          else {
            iVar18 = 0x14c;
            iVar15 = 0x120;
          }
          uVar16 = iVar15 + (int)puVar3;
          uVar24 = CONCAT44(iVar18 + (int)puVar3,iVar11);
          uVar20 = iVar18 + (int)puVar3;
          uVar1 = *(uint *)(uVar16 + 0x34);
          if (*(uint *)(uVar16 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar10 = uVar1;
            uVar16 = *(uint *)(uVar10 + 4);
            if ((uVar16 == 0) || (uVar16 = uVar16 & 0xfffffffc, uVar14 <= uVar16)) {
              *(int *)(uVar20 + 8) = iVar11;
              *(uint *)(iVar11 + 8) = uVar10;
              *(uint *)(iVar11 + 0xc) = uVar20;
              *(int *)(uVar10 + 0xc) = iVar11;
              goto LAB_0ca56be2;
            }
            uVar16 = *(uint *)(uVar10 + 8);
            uVar20 = uVar10;
            uVar1 = uVar16;
          } while (uVar16 != 0);
        }
        *(int *)(uVar10 + 8) = iVar11;
        *(uint *)(iVar11 + 8) = uVar16;
        *(uint *)(iVar11 + 0xc) = uVar10;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar3), (int)puVar6 < 0) {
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
          uVar24 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar11 = (int)uVar24;
          *(int *)(uVar16 + 0x34) = iVar11;
          *(uint *)(iVar11 + 8) = uVar10;
          *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar24 >> 0x20);
        }
      }
      return puVar6;
    }
    FUN_0cbb5f88(piRam2014f4fc);
    piVar4 = piRam2014f4fc;
    if ((-1 < (int)(*(uint *)(param_1 + 0x108) << 0x1d)) && (iRam2014f7c0 != param_1)) {
      iVar18 = *(int *)(param_1 + -8);
      iVar11 = iVar18;
      if (iVar18 != 0) {
        do {
          if ((5 - (*(uint *)(param_1 + 0x108) & 1) & *(uint *)(iVar11 + 0x108)) == 0) {
            if (iVar18 == iVar11) goto code_r0x0cbb5fa0;
            break;
          }
          iVar11 = *(int *)(iVar11 + -8);
        } while (iVar11 != 0);
        FUN_0cb5fd00(0x2014f7bc,param_1);
        FUN_0cb5fc68(0x2014f7bc,iVar11,param_1);
        piVar4 = piRam2014f4fc;
      }
    }
  }
code_r0x0cbb5fa0:
  if (piVar4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piVar4 == (int *)0x0) {
LAB_0ca46370:
    puVar5 = (undefined4 *)FUN_0ca40254();
    *puVar5 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar11 = *piVar4;
  if ((piVar4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar11) {
    if (iVar11 == 0x7fffffff) {
      iVar11 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar4);
    iVar18 = *piVar4;
    if (iVar18 == iVar11) {
      *piVar4 = iVar11 + 1;
      in_r12 = 0;
    }
    if (iVar18 == iVar11 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar3 = (uint *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)puVar3) {
    return puVar3;
  }
  iVar11 = -(int)puVar3;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar11;
  return (uint *)0xffffffff;
}


