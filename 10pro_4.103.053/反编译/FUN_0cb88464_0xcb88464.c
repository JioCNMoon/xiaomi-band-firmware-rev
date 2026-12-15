// FUN_0cb88464 @ 0xcb88464  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb88464(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  code *pcVar16;
  uint *unaff_r4;
  undefined4 *puVar17;
  uint *unaff_r5;
  uint *unaff_r6;
  int iVar18;
  int in_r12;
  undefined4 **ppuVar19;
  undefined4 **ppuVar20;
  uint uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar10 = FUN_0cb5fbc8(0x2014f7bc,param_1);
  if (iVar10 == 0) {
    return (uint *)0x0;
  }
  uStack_1c = (uint *)((uint)uStack_1c & 0xffffff);
  iVar10 = FUN_0cb5fd54(iVar10 + 0x110,0,1,(int)&uStack_1c + 3);
  if (iVar10 == 0) {
    return (uint *)0x0;
  }
  if (param_2 == 0) {
    uStack_1c = unaff_r4;
    puVar5 = (undefined4 *)FUN_0cbb5f3c(6);
    FUN_0cb5f308(0x18,0x2ce9cd88);
    *puVar5 = *param_1;
    *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(param_1 + 1);
    puStack_24 = (undefined4 *)0xcb884f9;
    puStack_28 = param_1;
    FUN_0cb7e4e0(3,param_1,puVar5,&UNK_0cb7ca61);
    puStack_20 = uStack_1c;
    uVar15 = 0;
    uStack_1c = unaff_r5;
    FUN_0cbb5f88(piRam2014cedc);
    uRam2014cee0 = 0;
    piVar4 = piRam2014cedc;
    if (((int)(uRam200f7ee8 << 1) < 0) && ((uRam200f7ee8 & 0x1000000) != 0)) {
      uRam2014f4cc = uRam2014f4cc - 1;
      FUN_0cb5f280(0x18,0x2014cee0);
      if (uRam2014f4cc != 0) {
        do {
          FUN_0ca4ee80(0x2014cee0,0x2cbbdb90);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uRam2014f4cc);
      }
      FUN_0cb5f23c(0x2cd1d368,0x2014cee0);
      piVar4 = piRam2014cedc;
    }
  }
  else {
    iVar18 = *(int *)(iVar10 + 8);
    FUN_0cb862d8(*(undefined4 *)(iVar18 + 4));
    if ((*(code **)(iVar10 + 4) != (code *)0x0) && (*(char *)(iVar18 + 1) != '\0')) {
      (**(code **)(iVar10 + 4))(0,param_1);
    }
    FUN_0cb5fd00(param_1 + 0x44,iVar10);
    FUN_0cbb5f4c(*(undefined4 *)(iVar10 + 8));
    FUN_0cbb5f4c(iVar10 + -8);
    ppuVar20 = (undefined4 **)&stack0xfffffff0;
    uVar15 = param_1[0x42];
    param_1[0x42] = uVar15 & 0xffffffef;
    if ((param_1[0x44] == 0) && ((uVar15 & 0xff002105) == 0)) {
      cVar24 = '\0';
      FUN_0cbb5f88(piRam2014f4fc);
      FUN_0cb5fd00(0x2014f7bc,param_1);
      FUN_0cbb5fa0(piRam2014f4fc);
      cVar23 = '\0';
      FUN_0cb8fd78(param_1);
      FUN_0cb91570(param_1);
      while (pcVar8 = (char *)FUN_0cb5fca8(param_1 + 0x44), puVar3 = puRam20133f48,
            pcVar8 != (char *)0x0) {
        iVar10 = *(int *)(pcVar8 + 8);
        cVar24 = '\0';
        cVar23 = '\0';
        if (*pcVar8 == '\0') {
          FUN_0cb862d8(*(undefined4 *)(iVar10 + 4));
          pcVar16 = *(code **)(pcVar8 + 4);
          cVar23 = (int)pcVar16 < 0;
          cVar24 = '\0';
          cVar2 = '\0';
          if (pcVar16 == (code *)0x0) {
LAB_0cb88250:
            cVar24 = cVar2;
            iVar10 = *(int *)(pcVar8 + 8);
          }
          else {
            cVar23 = '\0';
            if ((param_1[0x42] & 1) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = 3;
            }
            (*pcVar16)(uVar9,param_1);
            iVar10 = *(int *)(pcVar8 + 8);
          }
        }
        else if (*(code **)(pcVar8 + 4) != (code *)0x0) {
          cVar23 = '\0';
          (**(code **)(pcVar8 + 4))(0x100);
          cVar2 = cVar24;
          goto LAB_0cb88250;
        }
        FUN_0cbb5f4c(iVar10);
        FUN_0cbb5f4c(pcVar8 + -8);
      }
      puVar7 = param_1 + -2;
      puVar5 = (undefined4 *)0x20133f48;
      if (puVar7 == (undefined4 *)0x0) {
        return puRam20133f48;
      }
      iVar10 = FUN_0ca57a5c();
      if (iVar10 == 0) {
        uVar9 = 0xca56dc5;
        uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar10 = (int)((ulonglong)uVar25 >> 0x20);
        puVar6 = (uint *)uVar25;
        if (cVar23 != cVar24) goto code_r0x0ca56e66;
        puStack_20 = puVar3;
        ppuVar19 = &puStack_28;
        puVar13 = (undefined4 *)(puVar6[1] & 0xfffffffc);
        puStack_28 = puVar5;
        puStack_24 = puVar7;
        uStack_1c = unaff_r6;
        if ((puVar6[1] & 1) == 0) {
          if ((undefined4 *)0xf < puVar13) {
            puVar7 = (undefined4 *)puVar6[3];
            puVar3 = (uint *)puVar7[2];
            if (puVar3 != puVar6) goto LAB_0ca56e2e;
            puVar7 = (undefined4 *)puVar7[1];
            if (puVar13 < (undefined4 *)((uint)puVar7 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar7 = (undefined4 *)puVar3[2];
            if (puVar7 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar10 = (int)((ulonglong)uVar25 >> 0x20);
            *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar13;
            *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            puVar3 = *(uint **)((int)uVar25 + 4);
            if (*(uint **)(iVar10 + 0xc) < puVar3) {
              *(undefined4 **)(iVar10 + 0xc) = puVar13;
            }
            return puVar3;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((undefined4 *)0x7 < puVar13) {
          puVar3 = (uint *)(*(int *)(iVar10 + 8) + 1);
          *(uint **)(iVar10 + 8) = puVar3;
          *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar13;
          return puVar3;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar7[3];
          cVar23 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if ((uint)puVar7[1] < 4) goto LAB_0ca56e04;
            puVar7 = (undefined4 *)(puVar7[1] & 0xfffffffc);
            cVar23 = SBORROW4((int)puVar7,(int)puVar13);
            if (puVar13 <= puVar7) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar24 = '\0';
          uVar9 = 0xca56e63;
          uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
          ppuVar20 = ppuVar19;
          if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar10 = (int)((ulonglong)uVar25 >> 0x20);
          puVar6 = (uint *)uVar25;
          *(undefined4 *)((int)ppuVar20 + -4) = uVar9;
          *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
          *(uint **)((int)ppuVar20 + -0xc) = unaff_r6;
          *(uint **)((int)ppuVar20 + -0x10) = puVar3;
          *(undefined4 **)((int)ppuVar20 + -0x14) = puVar7;
          ppuVar19 = (undefined4 **)((int)ppuVar20 + -0x50);
          *(undefined4 *)((int)ppuVar20 + -0x4c) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x48) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x44) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x40) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x3c) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x38) = 0;
          *(undefined4 *)((int)ppuVar20 + -0x50) = 0;
          FUN_0ca56f38(iVar10);
          FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)ppuVar20 + -0x50));
          iVar18 = *(int *)(iVar10 + 0x14);
          *(int *)((int)ppuVar20 + -0x40) = *(int *)((int)ppuVar20 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar10 + 0x18);
          uVar9 = *(undefined4 *)(iVar10 + 0x164);
          *(int *)((int)ppuVar20 + -0x50) = iVar18 + 0x170;
          *(int *)((int)ppuVar20 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppuVar20 + -0x34),uVar9);
          puVar13 = (undefined4 *)
                    (*(int *)((int)ppuVar20 + -0x40) + *(int *)((int)ppuVar20 + -0x3c));
          cVar23 = SBORROW4((int)puVar13,(int)*(undefined4 **)((int)ppuVar20 + -0x50));
          *(int *)((int)ppuVar20 + -0x40) =
               *(int *)((int)ppuVar20 + -0x40) - *(int *)((int)ppuVar20 + -0x20);
          *(int *)((int)ppuVar20 + -0x3c) =
               *(int *)((int)ppuVar20 + -0x20) + *(int *)((int)ppuVar20 + -0x3c);
          if (puVar13 == *(undefined4 **)((int)ppuVar20 + -0x50)) {
            uVar15 = *(uint *)((int)ppuVar20 + -0x4c);
            uVar12 = *(uint *)((int)ppuVar20 + -0x48);
            uVar21 = *(uint *)((int)ppuVar20 + -0x44);
            *puVar6 = *(uint *)((int)ppuVar20 + -0x50);
            puVar6[1] = uVar15;
            puVar6[2] = uVar12;
            puVar6[3] = uVar21;
            uVar15 = *(uint *)((int)ppuVar20 + -0x3c);
            uVar12 = *(uint *)((int)ppuVar20 + -0x38);
            puVar6[4] = *(uint *)((int)ppuVar20 + -0x40);
            puVar6[5] = uVar15;
            puVar6[6] = uVar12;
            return puVar6;
          }
          uVar22 = 0xca56ef3;
          uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          puVar7 = (undefined4 *)0x0;
          if (cVar23 == '\0') {
            *(undefined4 *)((int)ppuVar20 + -0x54) = uVar22;
            *(undefined1 **)((int)ppuVar20 + -0x58) = (undefined1 *)((int)ppuVar20 + -0x50);
            *(undefined4 *)((int)ppuVar20 + -0x5c) = 0;
            FUN_0ca5553c(uVar9,(undefined1 *)((int)ppuVar20 + -0x7c));
            *(undefined4 *)((int)ppuVar20 + -0x88) = *(undefined4 *)((int)ppuVar20 + -0x6c);
            *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x78);
            *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x74);
            *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x7c);
            *(undefined4 *)((int)ppuVar20 + -0x98) = *(undefined4 *)((int)ppuVar20 + -0x70);
            puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar3;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar10 = FUN_0ca42594(puVar3);
        if (iVar10 < 0) {
          puVar13 = (undefined4 *)0x0;
          puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar7);
          uVar15 = param_1[-3];
          unaff_r6 = (uint *)(uVar15 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            puVar5 = (undefined4 *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar7,uStack_38,uStack_34,uStack_30,
                         uStack_2c,puStack_28,puStack_24,puStack_20,uStack_1c);
            iVar10 = FUN_0ca42720(puVar3);
            if (iVar10 < 0) goto LAB_0ca56cc4;
            puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar3;
          }
          param_1[-3] = uVar15 & 0xfffffffe;
          uVar15 = uVar15 & 0xfffffffc;
          puVar7 = param_1 + -4;
          puVar3[7] = puVar3[7] - uVar15;
          puVar6 = (uint *)((int)puVar7 + uVar15);
          puVar5 = (undefined4 *)puVar6[1];
          if ((int)puVar5 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)puVar5 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar15;
            puVar6[1] = (uint)puVar5 | 2;
          }
          else {
            puVar5 = (undefined4 *)((uint)puVar5 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar6 + (int)puVar5);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(undefined4 **)((int)puVar6 + (int)puVar5) != puVar5) goto LAB_0ca56cd8;
            uVar12 = puVar6[3];
            if (uVar12 == 0) goto LAB_0ca56d04;
            uVar21 = puVar6[2];
            *(uint *)(uVar12 + 8) = uVar21;
            if (uVar21 != 0) {
              *(uint *)(uVar21 + 0xc) = puVar6[3];
            }
            uVar15 = uVar15 + (int)puVar5;
            param_1[-3] = param_1[-3] & 3 | uVar15;
            *unaff_r6 = uVar15;
            puVar6 = unaff_r6;
          }
          if ((int)(param_1[-3] << 0x1e) < 0) {
            puVar7 = (undefined4 *)((int)puVar7 - param_1[-4]);
            puVar5 = (undefined4 *)puVar7[1];
            unaff_r6 = (uint *)((int)puVar5 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-4] != ((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar12 = puVar7[3];
            if (uVar12 == 0) goto LAB_0ca56d0c;
            iVar10 = puVar7[2];
            *(int *)(uVar12 + 8) = iVar10;
            if (iVar10 != 0) {
              *(undefined4 *)(iVar10 + 0xc) = puVar7[3];
            }
            uVar15 = uVar15 + ((uint)puVar5 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar15;
            *puVar6 = uVar15;
          }
          puVar13 = (undefined4 *)puVar7[1];
          puVar17 = (undefined4 *)((uint)puVar13 & 0xfffffffc);
          puVar5 = puVar13;
          if (puVar17 < (undefined4 *)0x10) goto LAB_0ca56cec;
          puVar5 = (undefined4 *)((int)puVar13 << 0x1f);
          if ((int)puVar5 < 0) goto LAB_0ca56cf8;
          if (puVar17 < (undefined4 *)0x400000) {
            iVar18 = (0x1f - LZCOUNT((uint)puVar13 >> 4)) * 0x10;
            iVar10 = iVar18 + 0x2c;
          }
          else {
            iVar10 = 0x14c;
            iVar18 = 0x120;
          }
          puVar5 = (undefined4 *)(iVar18 + (int)puVar3);
          uVar25 = CONCAT44((undefined4 *)(iVar10 + (int)puVar3),puVar7);
          puVar11 = (undefined4 *)(iVar10 + (int)puVar3);
          puVar1 = (undefined4 *)puVar5[0xd];
          if ((undefined4 *)puVar5[0xd] == (undefined4 *)0x0) {
            uVar12 = 0;
            goto LAB_0ca56d14;
          }
          do {
            puVar13 = puVar1;
            puVar5 = (undefined4 *)puVar13[1];
            if ((puVar5 == (undefined4 *)0x0) ||
               (puVar5 = (undefined4 *)((uint)puVar5 & 0xfffffffc), puVar17 <= puVar5)) {
              puVar11[2] = puVar7;
              puVar7[2] = puVar13;
              puVar7[3] = puVar11;
              puVar13[3] = puVar7;
              goto LAB_0ca56be2;
            }
            puVar5 = (undefined4 *)puVar13[2];
            puVar11 = puVar13;
            puVar1 = puVar5;
          } while (puVar5 != (undefined4 *)0x0);
        }
        puVar13[2] = puVar7;
        puVar7[2] = puVar5;
        puVar7[3] = puVar13;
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
          uVar12 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar10 = (int)uVar25;
          puVar5[0xd] = iVar10;
          *(uint *)(iVar10 + 8) = uVar12;
          *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
        }
      }
      return puVar6;
    }
    FUN_0cbb5f88(piRam2014f4fc);
    piVar4 = piRam2014f4fc;
    if ((-1 < (int)(param_1[0x42] << 0x1d)) && (puRam2014f7c0 != param_1)) {
      iVar18 = param_1[-2];
      iVar10 = iVar18;
      if (iVar18 != 0) {
        do {
          if ((5 - (param_1[0x42] & 1) & *(uint *)(iVar10 + 0x108)) == 0) {
            if (iVar18 == iVar10) goto code_r0x0cbb5fa0;
            break;
          }
          iVar10 = *(int *)(iVar10 + -8);
        } while (iVar10 != 0);
        FUN_0cb5fd00(0x2014f7bc,param_1);
        FUN_0cb5fc68(0x2014f7bc,iVar10,param_1);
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
  iVar10 = *piVar4;
  if ((piVar4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar10) {
    if (iVar10 == 0x7fffffff) {
      iVar10 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piVar4);
    iVar18 = *piVar4;
    if (iVar18 == iVar10) {
      *piVar4 = iVar10 + 1;
      in_r12 = 0;
    }
    if (iVar18 == iVar10 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar3 = (uint *)FUN_0ca67ffc(piVar4);
  if (-1 < (int)puVar3) {
    return puVar3;
  }
  iVar10 = -(int)puVar3;
LAB_0ca46358:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar10;
  return (uint *)0xffffffff;
}


