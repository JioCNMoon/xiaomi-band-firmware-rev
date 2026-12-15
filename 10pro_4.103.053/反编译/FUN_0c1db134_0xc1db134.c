// FUN_0c1db134 @ 0xc1db134  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1db134(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint unaff_r4;
  int iVar10;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((int)param_2 < 1) {
    uStack_24 = unaff_r4;
    iVar2 = FUN_0c1ddee0(0);
    if (iVar2 == 0) {
      return (uint *)0x0;
    }
    uVar1 = FUN_0ca57fd4(iVar2 * 0x98);
    if (uVar1 == 0) {
      puVar3 = (uint *)FUN_0ca3dfe4(0x2cbcbd54,0x19e,0);
      return puVar3;
    }
    iVar2 = FUN_0c1ddee0();
    if (0 < iVar2) {
      if (param_1 == 0) {
        iVar10 = uVar1 + 8;
        iVar9 = 0;
        do {
          while (*(char *)(iVar10 + 0x4a) != '\0') {
            uStack_30 = FUN_0c347c5c(iVar10);
            uStack_34 = 0x2cd78488;
            uStack_38 = 0x2ccbe3a4;
            FUN_0ca4ef40(4,0,0x2cbcbd90,0x2cbcb8a4);
            iVar9 = iVar9 + 1;
            uVar4 = FUN_0c1d9c60();
            FUN_0c34a704(uVar4,iVar10);
            iVar10 = iVar10 + 0x98;
            if (iVar2 == iVar9) goto LAB_0c1da0ca;
          }
          uStack_30 = FUN_0c347c5c(iVar10);
          uStack_34 = 0x2cd78488;
          uStack_38 = 0x2ccbe3a4;
          FUN_0ca4ef40(4,0,0x2cbcbdb4,0x2cbcb8a4);
          iVar9 = iVar9 + 1;
          uVar4 = FUN_0c1d9c60();
          FUN_0c34a790(uVar4,iVar10);
          iVar10 = iVar10 + 0x98;
        } while (iVar2 != iVar9);
      }
      else {
        iVar10 = 0;
        iVar9 = uVar1 + 8;
        do {
          if (*(char *)(iVar9 + 0x4a) == '\0') {
            uStack_30 = FUN_0c347c5c(iVar9);
            uStack_34 = 0x2cd78488;
            uStack_38 = 0x2ccbe3a4;
            FUN_0ca4ef40(4,0,0x2cbcbdb4,0x2cbcb8a4);
            uVar4 = FUN_0c1d9c60();
            FUN_0c34a790(uVar4,iVar9);
          }
          iVar10 = iVar10 + 1;
          iVar9 = iVar9 + 0x98;
        } while (iVar2 != iVar10);
      }
    }
LAB_0c1da0ca:
    puVar3 = puRam20133f48;
    cVar16 = SCARRY4((int)&uStack_28,4);
    cVar15 = (int)&uStack_24 < 0;
    uVar8 = 0x20133f48;
    if (uVar1 == 0) {
      return puRam20133f48;
    }
    puVar5 = (uint *)&stack0xfffffff0;
    iVar2 = FUN_0ca57a5c();
    if (iVar2 == 0) {
      uVar4 = 0xca56dc5;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar2 = (int)((ulonglong)uVar17 >> 0x20);
      puVar11 = (uint *)uVar17;
      if (cVar15 != cVar16) goto code_r0x0ca56e66;
      puVar12 = &uStack_28;
      uVar6 = puVar11[1] & 0xfffffffc;
      uStack_28 = uVar8;
      uStack_24 = uVar1;
      if ((puVar11[1] & 1) == 0) {
        if (0xf < uVar6) {
          uVar1 = puVar11[3];
          puVar3 = *(uint **)(uVar1 + 8);
          if (puVar3 != puVar11) goto LAB_0ca56e2e;
          uVar1 = *(uint *)(uVar1 + 4);
          if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar1 = puVar3[2];
          if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar2 = (int)((ulonglong)uVar17 >> 0x20);
          *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar6;
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          puVar3 = *(uint **)((int)uVar17 + 4);
          if (*(uint **)(iVar2 + 0xc) < puVar3) {
            *(uint *)(iVar2 + 0xc) = uVar6;
          }
          return puVar3;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar6) {
        puVar3 = (uint *)(*(int *)(iVar2 + 8) + 1);
        *(uint **)(iVar2 + 8) = puVar3;
        *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar6;
        return puVar3;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar1 + 0xc);
        cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
        if (unaff_r6 == puVar3) {
          if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
          uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
          cVar15 = SBORROW4(uVar1,uVar6);
          if (uVar6 <= uVar1) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar16 = '\0';
        uVar4 = 0xca56e63;
        uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar5 = puVar12;
        if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        puVar11 = (uint *)uVar17;
        *(undefined4 *)((int)puVar5 + -4) = uVar4;
        *(uint **)((int)puVar5 + -8) = puVar5;
        *(uint **)((int)puVar5 + -0xc) = unaff_r6;
        *(uint **)((int)puVar5 + -0x10) = puVar3;
        *(uint *)((int)puVar5 + -0x14) = uVar1;
        puVar12 = (uint *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x4c) = 0;
        *(undefined4 *)((int)puVar5 + -0x48) = 0;
        *(undefined4 *)((int)puVar5 + -0x44) = 0;
        *(undefined4 *)((int)puVar5 + -0x40) = 0;
        *(undefined4 *)((int)puVar5 + -0x3c) = 0;
        *(undefined4 *)((int)puVar5 + -0x38) = 0;
        *(undefined4 *)((int)puVar5 + -0x50) = 0;
        FUN_0ca56f38(iVar2);
        FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
        iVar9 = *(int *)(iVar2 + 0x14);
        *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
        iVar10 = *(int *)(iVar2 + 0x18);
        uVar4 = *(undefined4 *)(iVar2 + 0x164);
        *(int *)((int)puVar5 + -0x50) = iVar9 + 0x170;
        *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar4);
        uVar6 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
        cVar15 = SBORROW4(uVar6,*(uint *)((int)puVar5 + -0x50));
        *(int *)((int)puVar5 + -0x40) =
             *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
        *(int *)((int)puVar5 + -0x3c) =
             *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
        if (uVar6 == *(uint *)((int)puVar5 + -0x50)) {
          uVar1 = *(uint *)((int)puVar5 + -0x4c);
          uVar8 = *(uint *)((int)puVar5 + -0x48);
          uVar6 = *(uint *)((int)puVar5 + -0x44);
          *puVar11 = *(uint *)((int)puVar5 + -0x50);
          puVar11[1] = uVar1;
          puVar11[2] = uVar8;
          puVar11[3] = uVar6;
          uVar1 = *(uint *)((int)puVar5 + -0x3c);
          uVar8 = *(uint *)((int)puVar5 + -0x38);
          puVar11[4] = *(uint *)((int)puVar5 + -0x40);
          puVar11[5] = uVar1;
          puVar11[6] = uVar8;
          return puVar11;
        }
        uVar14 = 0xca56ef3;
        uVar4 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar3 = (uint *)0x0;
        uVar1 = 0;
        if (cVar15 == '\0') {
          *(undefined4 *)((int)puVar5 + -0x54) = uVar14;
          *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x5c) = 0;
          FUN_0ca5553c(uVar4,(undefined1 *)((int)puVar5 + -0x7c));
          *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
          *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
          *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
          *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
          *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
          puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar3;
        }
      } while( true );
    }
    if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
      iVar2 = FUN_0ca42594(puVar3);
      if (iVar2 < 0) {
        uVar1 = 0;
        iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar3,uVar1);
        uVar6 = *(uint *)(uVar1 - 4);
        puVar5 = (uint *)(uVar6 & 1);
        if (puVar5 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar8 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_38,uStack_34,uStack_30,uStack_2c,
                       uStack_28,uStack_24,unaff_r5,unaff_r6);
          iVar2 = FUN_0ca42720(puVar3);
          if (iVar2 < 0) goto LAB_0ca56cc4;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar3;
        }
        *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        iVar2 = uVar1 - 8;
        puVar3[7] = puVar3[7] - uVar6;
        puVar11 = (uint *)(iVar2 + uVar6);
        uVar8 = puVar11[1];
        unaff_r6 = puVar5;
        if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar11 = uVar6;
          puVar11[1] = uVar8 | 2;
        }
        else {
          uVar8 = uVar8 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar11 + uVar8);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar11 + uVar8) != uVar8) goto LAB_0ca56cd8;
          uVar7 = puVar11[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar13 = puVar11[2];
          *(uint *)(uVar7 + 8) = uVar13;
          if (uVar13 != 0) {
            *(uint *)(uVar13 + 0xc) = puVar11[3];
          }
          uVar6 = uVar6 + uVar8;
          *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
          *unaff_r6 = uVar6;
          puVar11 = unaff_r6;
        }
        if (*(int *)(uVar1 - 4) << 0x1e < 0) {
          iVar2 = iVar2 - *(uint *)(uVar1 - 8);
          uVar8 = *(uint *)(iVar2 + 4);
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(uVar1 - 8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = *(uint *)(iVar2 + 0xc);
          if (uVar7 == 0) goto LAB_0ca56d0c;
          iVar9 = *(int *)(iVar2 + 8);
          *(int *)(uVar7 + 8) = iVar9;
          if (iVar9 != 0) {
            *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          }
          uVar6 = uVar6 + (uVar8 & 0xfffffffc);
          *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar6;
          *puVar11 = uVar6;
        }
        uVar1 = *(uint *)(iVar2 + 4);
        uVar6 = uVar1 & 0xfffffffc;
        uVar8 = uVar1;
        if (uVar6 < 0x10) goto LAB_0ca56cec;
        uVar8 = uVar1 << 0x1f;
        if ((int)uVar8 < 0) goto LAB_0ca56cf8;
        if (uVar6 < 0x400000) {
          iVar10 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
          iVar9 = iVar10 + 0x2c;
        }
        else {
          iVar9 = 0x14c;
          iVar10 = 0x120;
        }
        uVar8 = iVar10 + (int)puVar3;
        uVar17 = CONCAT44(iVar9 + (int)puVar3,iVar2);
        uVar7 = iVar9 + (int)puVar3;
        uVar13 = *(uint *)(uVar8 + 0x34);
        if (*(uint *)(uVar8 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar1 = uVar13;
          uVar8 = *(uint *)(uVar1 + 4);
          if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar6 <= uVar8)) {
            *(int *)(uVar7 + 8) = iVar2;
            *(uint *)(iVar2 + 8) = uVar1;
            *(uint *)(iVar2 + 0xc) = uVar7;
            *(int *)(uVar1 + 0xc) = iVar2;
            goto LAB_0ca56be2;
          }
          uVar8 = *(uint *)(uVar1 + 8);
          uVar7 = uVar1;
          uVar13 = uVar8;
        } while (uVar8 != 0);
      }
      *(int *)(uVar1 + 8) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
      while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
        puVar5 = unaff_r6;
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar5);
        unaff_r6 = puVar5;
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
        uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar2 = (int)uVar17;
        *(int *)(uVar8 + 0x34) = iVar2;
        *(uint *)(iVar2 + 8) = uVar7;
        *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
      }
    }
    return puVar5;
  }
  if (piRam200fe030 == (int *)0x0) {
    piRam200fe030 = (int *)FUN_0ca57fd4(0x60);
    if (piRam200fe030 == (int *)0x0) {
      uVar4 = FUN_0ca3dfe4(0x2cbcbd54,0x6b1,0);
      FUN_0c2809d0(uVar4,piRam200fe030);
      FUN_0c348f84(0x200fe03c,0x200cec0c);
      FUN_0c1dcd28(3,&UNK_0c1dc4ad);
      FUN_0c1dcd28(1,&UNK_0c1dc48d);
      return (uint *)0x0;
    }
    uVar4 = FUN_0c1d9534();
    FUN_0c2809d0(uVar4,piRam200fe030);
  }
  iVar2 = FUN_0c278a10(piRam200fe030);
  if ((iVar2 == 0) || (*piRam200fe030 != 0)) {
    if (param_1 != 0) {
      uStack_28 = 1;
      *piRam200fe030 = (int)piRam200fe030;
      goto LAB_0c1db168;
    }
    *piRam200fe030 = 0;
  }
  else if (param_1 != 0) {
    uStack_30 = 0x2ccbe3a4;
    uStack_2c = 0x2cd784b0;
    FUN_0ca4ef40(6,0,0x2cbcc39c,0x2cbcb8a4);
    *piRam200fe030 = 0;
  }
  uStack_28 = 0;
LAB_0c1db168:
  uStack_2c = 0x2cd784b0;
  uStack_30 = 0x2ccbe3a4;
  uStack_24 = param_2;
  FUN_0ca4ef40(6,0,0x2cbcc3bc,0x2cbcb8a4);
  uStack_30 = 0;
  uStack_2c = 0;
  puVar3 = (uint *)FUN_0c280bc0(piRam200fe030,0xc1da149,param_2,(int)param_2 >> 0x1f);
  return puVar3;
}


