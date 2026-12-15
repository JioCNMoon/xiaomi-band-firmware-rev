// FUN_0c3790c4 @ 0xc3790c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3790c4(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *unaff_r6;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 auStack_8c [11];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar1 = ps_record_2(1,0x14);
  if (uVar1 == 0) {
    return (uint *)0x0;
  }
  FUN_0c3792ec(param_1);
  FUN_0caa8730(&uStack_9c,param_1 + 2,*param_1);
  iVar2 = FUN_0caa9494(&uStack_9c,0x2cda2cc8,uVar1);
  if (iVar2 != 0) {
    pcVar3 = (char *)ps_record_2(1,0x24);
    if (pcVar3 != (char *)0x0) {
      FUN_0caa8730(&uStack_b0,*(undefined2 **)(uVar1 + 0x10) + 1,**(undefined2 **)(uVar1 + 0x10));
      uStack_9c = uStack_b0;
      uStack_98 = uStack_ac;
      uStack_94 = uStack_a8;
      uStack_90 = uStack_a4;
      iVar2 = FUN_0caa9494(&uStack_9c,0x2cda2c6c,pcVar3);
      if (iVar2 != 0) {
        if ((*pcVar3 == '\x04') && (iVar2 = FUN_0c379090(), iVar2 != 0)) {
          iVar2 = iVar2 + 0x1810;
          FUN_0c279a90(iVar2);
          iVar4 = FUN_0c378b64(*(undefined4 *)(uVar1 + 4));
          if (iVar4 == 0) {
            FUN_0c279aac(iVar2);
            FUN_0ca4ef40(4,0,0x2cc088c0,0x2cda2f2c,0xde,*(undefined4 *)(uVar1 + 4));
          }
          else {
            func_0x0c596e18(auStack_8c,0,0x6c);
            auStack_8c[0] = *(undefined4 *)(iVar4 + 8);
            if ((*(int *)(iVar4 + 0x48) != 0) && (*(int *)(iVar4 + 0x4c) == 1)) {
              *(undefined4 *)(iVar4 + 0x4c) = 2;
              FUN_0c370bec();
              *(undefined4 *)(iVar4 + 0x48) = 0;
            }
            FUN_0c279aac(iVar2);
            FUN_0c279a58(iVar2);
            FUN_0ca4ef40(6,0,0x2cc08904,0x2cda2f2c,0xf3,*(undefined4 *)(iVar4 + 8),
                         *(undefined4 *)(pcVar3 + 4));
            pcVar12 = *(code **)(iVar4 + 0x2c);
            if (pcVar12 == (code *)0x0) {
              pcVar12 = *(code **)(iVar4 + 0x40);
            }
            iVar5 = FUN_0ca4e878(*(undefined4 *)(iVar4 + 0x14));
            if (iVar5 == 0) {
              FUN_0c279a74(iVar2);
            }
            else {
              iVar4 = FUN_0ca4e878(*(undefined4 *)(iVar4 + 0x18));
              if (iVar4 == 0) {
                FUN_0c279a74(iVar2);
                FUN_0ca57f88(iVar5);
              }
              else {
                FUN_0c279a74(iVar2);
                (*pcVar12)(0,iVar5,iVar4,auStack_8c,*(undefined4 *)(pcVar3 + 4));
                FUN_0ca57f88(iVar4);
                FUN_0ca57f88(iVar5);
              }
            }
          }
        }
        FUN_0caa95fc(0x2cda2c6c,pcVar3);
        FUN_0caa95fc(0x2cda2cc8,uVar1);
        FUN_0ca57f88(pcVar3);
        goto FUN_0ca56d98;
      }
      FUN_0ca57f88(pcVar3);
    }
    FUN_0caa95fc(0x2cda2cc8,uVar1);
  }
FUN_0ca56d98:
  puVar7 = puRam20133f48;
  cVar18 = SCARRY4((int)&uStack_b0,0x90);
  cVar17 = (int)&stack0xffffffe0 < 0;
  uVar11 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar19 >> 0x20);
    puVar8 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puVar13 = &uStack_28;
    uVar9 = puVar8[1] & 0xfffffffc;
    uStack_28 = uVar11;
    uStack_24 = uVar1;
    if ((puVar8[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar1 = puVar8[3];
        puVar7 = *(uint **)(uVar1 + 8);
        if (puVar7 != puVar8) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar9 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar7[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar7 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar7) {
          *(uint *)(iVar2 + 0xc) = uVar9;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar7 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar7;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar9;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar1,uVar9);
        if (uVar9 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar19 >> 0x20);
      puVar8 = (uint *)uVar19;
      *(undefined4 *)((int)puVar6 + -4) = uVar15;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar7;
      *(uint *)((int)puVar6 + -0x14) = uVar1;
      puVar13 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar4 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar5 = *(int *)(iVar2 + 0x18);
      uVar15 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar5 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar15);
      uVar9 = *(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c);
      cVar17 = SBORROW4(uVar9,*(uint *)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar6 + -0x50)) {
        uVar1 = *(uint *)((int)puVar6 + -0x4c);
        uVar11 = *(uint *)((int)puVar6 + -0x48);
        uVar9 = *(uint *)((int)puVar6 + -0x44);
        *puVar8 = *(uint *)((int)puVar6 + -0x50);
        puVar8[1] = uVar1;
        puVar8[2] = uVar11;
        puVar8[3] = uVar9;
        uVar1 = *(uint *)((int)puVar6 + -0x3c);
        uVar11 = *(uint *)((int)puVar6 + -0x38);
        puVar8[4] = *(uint *)((int)puVar6 + -0x40);
        puVar8[5] = uVar1;
        puVar8[6] = uVar11;
        return puVar8;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      uVar1 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar2 = FUN_0ca42594(puVar7);
    if (iVar2 < 0) {
      uVar1 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,uVar1);
      uVar9 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        uStack_48 = uStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar7);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      *(uint *)(uVar1 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar2 = uVar1 - 8;
      puVar7[7] = puVar7[7] - uVar9;
      puVar6 = (uint *)(iVar2 + uVar9);
      uVar11 = puVar6[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar10 = puVar6[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar14 = puVar6[2];
        *(uint *)(uVar10 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar11;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar1 - 8);
        uVar11 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar2 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar2 + 8);
        *(int *)(uVar10 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar9 = uVar9 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar9;
        *puVar6 = uVar9;
      }
      uVar1 = *(uint *)(iVar2 + 4);
      uVar9 = uVar1 & 0xfffffffc;
      uVar11 = uVar1;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar1 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar5 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar4 = iVar5 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar5 = 0x120;
      }
      uVar11 = iVar5 + (int)puVar7;
      uVar19 = CONCAT44(iVar4 + (int)puVar7,iVar2);
      uVar10 = iVar4 + (int)puVar7;
      uVar14 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar14;
        uVar11 = *(uint *)(uVar1 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
          *(int *)(uVar10 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar1;
          *(uint *)(iVar2 + 0xc) = uVar10;
          *(int *)(uVar1 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar1 + 8);
        uVar10 = uVar1;
        uVar14 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar1 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar11;
    *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar7), (int)puVar6 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar6;
}


