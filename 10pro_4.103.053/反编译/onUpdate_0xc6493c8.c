// onUpdate @ 0xc6493c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * onUpdate(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *unaff_r6;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  int iStack_384;
  uint auStack_380 [2];
  undefined1 auStack_378 [79];
  char acStack_329 [257];
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined1 auStack_217 [439];
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iStack_384 = iRam20106a88;
  if (iRam20106a88 == 0) {
    uVar1 = FUN_0ca57fd4(0x10000);
    if (uVar1 == 0) {
      return (uint *)0x0;
    }
    iVar2 = FUN_0c288914(*param_1);
    cVar15 = '\0';
    if (iVar2 == 0) {
      cVar16 = '\0';
      FUN_0ca4ef40(6,0,0x2cc539d4,0x2cc53114,0x2cdc9d94,*param_1);
      goto FUN_0ca56d98;
    }
    iVar3 = FUN_0c2889a8(iVar2,auStack_380);
    cVar15 = '\0';
    if (iVar3 == 0) goto LAB_0c649414;
    cVar16 = '\0';
    FUN_0ca4ef40(6,0,0x2cc539ec,0x2cc53114,0x2cdc9d94);
  }
  else {
    uVar1 = FUN_0ca57fd4(0x10000);
    if (uVar1 == 0) {
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
      return (uint *)0x0;
    }
    iVar2 = FUN_0c288914(*param_1);
    cVar15 = '\0';
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc539d4,0x2cc53114,0x2cdc9d94,*param_1);
      cVar16 = '\0';
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
      goto FUN_0ca56d98;
    }
    iVar3 = FUN_0c2889a8(iVar2,auStack_380);
    cVar15 = '\0';
    if (iVar3 == 0) {
      iStack_384 = iStack_384 + 0x34;
LAB_0c649414:
      cVar16 = (int)auStack_380[0] < 0;
      cVar15 = '\0';
      if (auStack_380[0] != 0) {
        uVar10 = 0;
        do {
          func_0x0c596e18(acStack_329 + 1,0,0x100);
          uStack_228 = uRam2cc53a18;
          uStack_224 = uRam2cc53a1c;
          uStack_220 = uRam2cc53a20;
          uStack_21c = uRam2cc53a24;
          uStack_218 = uRam2cc53a28;
          func_0x0c596e18(auStack_217,0,0x1ef);
          iVar3 = FUN_0c2889f4(iVar2,auStack_378,acStack_329 + 1,0x100,0,0,0,0);
          if (iVar3 != 0) {
            uVar13 = 0x2cc53928;
LAB_0c649612:
            FUN_0ca4ef40(6,0,uVar13,0x2cc53114,0x2cdc9d94);
joined_r0x0c64964c:
            cVar15 = '\0';
            cVar16 = iStack_384 < 0;
            if (iStack_384 != 0) {
              cVar15 = '\0';
              cVar16 = '\0';
              *(undefined1 *)(iStack_384 + 8) = 1;
            }
            break;
          }
          iVar3 = func_0x0c5975d8(acStack_329 + 1);
          if (acStack_329[iVar3] != '/') {
            iVar3 = FUN_0c288f4c(iVar2);
            if (iVar3 != 0) {
              uVar13 = 0x2cc5394c;
              goto LAB_0c649612;
            }
            FUN_0ca4e92c(&uStack_228,acStack_329 + 1,0x1ff);
            iVar3 = FUN_0ca46f2c(&uStack_228,0x2cc4e8cc);
            if (iVar3 == 0) {
              FUN_0ca4ef40(6,0,0x2cc5396c,0x2cc53114,0x2cdc9d94,&uStack_228);
              goto joined_r0x0c64964c;
            }
            iVar9 = FUN_0c288f7c(iVar2,uVar1,0x10000);
            if (-1 < iVar9) {
              while (iVar9 != 0) {
                FUN_0ca47704(uVar1,iVar9,1,iVar3);
                iVar9 = FUN_0c288f7c(iVar2,uVar1,0x10000);
                if (iVar9 < 0) goto LAB_0c649540;
              }
              FUN_0ca47014(iVar3);
              goto LAB_0c6494b0;
            }
LAB_0c649540:
            cVar15 = '\0';
            cVar16 = '\0';
            FUN_0ca4ef40(6,0,0x2cc5399c,0x2cc53114,0x2cdc9d94,iVar9);
            if (iStack_384 != 0) {
              cVar16 = '\0';
              *(undefined1 *)(iStack_384 + 8) = 1;
            }
            FUN_0ca47014(iVar3);
            break;
          }
          FUN_0ca4e92c(&uStack_228,acStack_329 + 1,0x1ff);
          FUN_0ca27f7c(&uStack_228,0x1ff);
LAB_0c6494b0:
          FUN_0c289210(iVar2);
          uVar10 = uVar10 + 1;
          cVar15 = SBORROW4(uVar10,auStack_380[0]);
          cVar16 = (int)(uVar10 - auStack_380[0]) < 0;
          if (auStack_380[0] <= uVar10) break;
          iVar3 = FUN_0c288ad0(iVar2);
          if (iVar3 != 0) {
            uVar13 = 0x2cc539b0;
            goto LAB_0c649612;
          }
          cVar15 = SBORROW4(uVar10,auStack_380[0]);
          cVar16 = (int)(uVar10 - auStack_380[0]) < 0;
        } while (uVar10 < auStack_380[0]);
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc539ec,0x2cc53114,0x2cdc9d94);
      cVar16 = '\0';
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
    }
  }
  FUN_0c289210(iVar2);
  FUN_0c28893c(iVar2);
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar17 >> 0x20);
    puVar6 = (uint *)uVar17;
    if (cVar16 != cVar15) goto code_r0x0ca56e66;
    puVar11 = &uStack_28;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar10;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar1 = puVar6[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar7 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar7;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(uint *)(iVar2 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(uVar1,uVar7);
        if (uVar7 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar17 >> 0x20);
      puVar6 = (uint *)uVar17;
      *(undefined4 *)((int)puVar4 + -4) = uVar13;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar1;
      uVar1 = 0;
      puVar11 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar3 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar13 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar13);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar15 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar1 = *(uint *)((int)puVar4 + -0x4c);
        uVar10 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar1;
        puVar6[2] = uVar10;
        puVar6[3] = uVar7;
        uVar1 = *(uint *)((int)puVar4 + -0x3c);
        uVar10 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar1;
        puVar6[6] = uVar10;
        return puVar6;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      uVar1 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar1);
      uVar7 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar1 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar2 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar2 + uVar7);
      uVar10 = puVar4[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar12 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar10;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(uVar1 - 8);
        uVar10 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar2 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar3 = *(int *)(iVar2 + 8);
        *(int *)(uVar8 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar7 = uVar7 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar1 = *(uint *)(iVar2 + 4);
      uVar7 = uVar1 & 0xfffffffc;
      uVar10 = uVar1;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar1 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar5;
      uVar17 = CONCAT44(iVar3 + (int)puVar5,iVar2);
      uVar8 = iVar3 + (int)puVar5;
      uVar12 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar12;
        uVar10 = *(uint *)(uVar1 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar8 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar1;
          *(uint *)(iVar2 + 0xc) = uVar8;
          *(int *)(uVar1 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar1 + 8);
        uVar8 = uVar1;
        uVar12 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar1 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar10;
    *(uint *)(iVar2 + 0xc) = uVar1;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar17;
      *(int *)(uVar10 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar4;
}


