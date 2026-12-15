// onUpdate @ 0xc6493c9  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * onUpdate(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar7;
  int iVar8;
  undefined4 extraout_r3;
  int extraout_r3_00;
  uint extraout_r3_01;
  uint *unaff_r6;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 uVar13;
  char cVar14;
  char cVar15;
  undefined8 uVar16;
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
  undefined4 uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iStack_384 = *_DAT_0c64966c;
  if (iStack_384 == 0) {
    uVar1 = func_0x0ca57fd4(0x10000);
    if (uVar1 == 0) {
      return (uint *)0x0;
    }
    iVar2 = func_0x0c288914(*param_1);
    cVar14 = '\0';
    if (iVar2 == 0) {
      cVar15 = '\0';
      func_0x0ca4ef40(6,0,_DAT_0c649684,_DAT_0c64967c,_DAT_0c649674,*param_1);
      goto SUB_0ca56d98;
    }
    iVar3 = func_0x0c2889a8(iVar2,auStack_380);
    cVar14 = '\0';
    iStack_384 = 0;
    if (iVar3 == 0) goto LAB_0c649414;
    cVar15 = '\0';
    func_0x0ca4ef40(6,0,_DAT_0c649680,_DAT_0c64967c,_DAT_0c649674);
  }
  else {
    uVar1 = func_0x0ca57fd4(0x10000);
    if (uVar1 == 0) {
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
      return (uint *)0x0;
    }
    iVar2 = func_0x0c288914(*param_1);
    cVar14 = '\0';
    if (iVar2 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c649684,_DAT_0c64967c,_DAT_0c649674,*param_1);
      cVar15 = '\0';
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
      goto SUB_0ca56d98;
    }
    iVar3 = func_0x0c2889a8(iVar2,auStack_380);
    cVar14 = '\0';
    if (iVar3 == 0) {
      iStack_384 = iStack_384 + 0x34;
LAB_0c649414:
      puVar11 = _DAT_0c649698;
      cVar15 = (int)auStack_380[0] < 0;
      cVar14 = '\0';
      if (auStack_380[0] != 0) {
        uVar9 = 0;
        do {
          func_0x0c596e18(acStack_329 + 1,0,0x100);
          uStack_228 = *puVar11;
          uStack_224 = puVar11[1];
          uStack_220 = puVar11[2];
          uStack_21c = puVar11[3];
          uStack_218 = *(undefined1 *)(puVar11 + 4);
          func_0x0c596e18(auStack_217,0,0x1ef);
          iVar3 = func_0x0c2889f4(iVar2,auStack_378,acStack_329 + 1,0x100,0,0,0,0);
          if (iVar3 != 0) {
            uVar13 = _DAT_0c649688;
LAB_0c649612:
            func_0x0ca4ef40(6,0,uVar13,_DAT_0c64967c,_DAT_0c649674);
            cVar15 = iStack_384 < 0;
            cVar14 = '\0';
            if (iStack_384 != 0) {
LAB_0c649624:
              cVar14 = '\0';
              cVar15 = '\0';
              *(undefined1 *)(iStack_384 + 8) = 1;
            }
            break;
          }
          iVar3 = func_0x0c5975d8(acStack_329 + 1);
          if (acStack_329[iVar3] != '/') {
            iVar3 = func_0x0c288f4c(iVar2);
            if (iVar3 != 0) {
              uVar13 = _DAT_0c64968c;
              goto LAB_0c649612;
            }
            func_0x0ca4e92c(&uStack_228,acStack_329 + 1,0x1ff);
            iVar3 = func_0x0ca46f2c(&uStack_228,_DAT_0c649670);
            if (iVar3 == 0) {
              func_0x0ca4ef40(6,0,_DAT_0c649690,_DAT_0c64967c,_DAT_0c649674,&uStack_228);
              cVar14 = '\0';
              if (iStack_384 != 0) goto LAB_0c649624;
              cVar15 = '\0';
            }
            else {
              iVar8 = func_0x0c288f7c(iVar2,uVar1,0x10000);
              if (-1 < iVar8) {
                while (iVar8 != 0) {
                  func_0x0ca47704(uVar1,iVar8,1,iVar3);
                  iVar8 = func_0x0c288f7c(iVar2,uVar1,0x10000);
                  if (iVar8 < 0) goto LAB_0c649540;
                }
                func_0x0ca47014(iVar3);
                goto LAB_0c6494b0;
              }
LAB_0c649540:
              cVar14 = '\0';
              cVar15 = '\0';
              func_0x0ca4ef40(6,0,_DAT_0c649678,_DAT_0c64967c,_DAT_0c649674,iVar8);
              if (iStack_384 != 0) {
                cVar15 = '\0';
                *(undefined1 *)(iStack_384 + 8) = 1;
              }
              func_0x0ca47014(iVar3);
            }
            break;
          }
          func_0x0ca4e92c(&uStack_228,acStack_329 + 1,0x1ff);
          func_0x0ca27f7c(&uStack_228,0x1ff);
LAB_0c6494b0:
          func_0x0c289210(iVar2);
          uVar9 = uVar9 + 1;
          cVar14 = SBORROW4(uVar9,auStack_380[0]);
          cVar15 = (int)(uVar9 - auStack_380[0]) < 0;
          if (auStack_380[0] <= uVar9) break;
          iVar3 = func_0x0c288ad0(iVar2);
          if (iVar3 != 0) {
            uVar13 = _DAT_0c649694;
            goto LAB_0c649612;
          }
          cVar14 = SBORROW4(uVar9,auStack_380[0]);
          cVar15 = (int)(uVar9 - auStack_380[0]) < 0;
        } while (uVar9 < auStack_380[0]);
      }
    }
    else {
      func_0x0ca4ef40(6,0,_DAT_0c649680,_DAT_0c64967c,_DAT_0c649674);
      cVar15 = '\0';
      *(undefined1 *)(iStack_384 + 0x3c) = 1;
    }
  }
  func_0x0c289210(iVar2);
  func_0x0c28893c(iVar2);
SUB_0ca56d98:
  puVar5 = (uint *)*_DAT_0ca57f9c;
  if (uVar1 == 0) {
    return puVar5;
  }
  puVar11 = (undefined4 *)(auStack_217 + 0x207);
  iVar2 = func_0x0ca57a5c();
  if (iVar2 == 0) {
    uVar13 = 0xca56dc5;
    uVar16 = func_0x0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar16 >> 0x20);
    puVar4 = (uint *)uVar16;
    if (cVar15 != cVar14) goto code_r0x0ca56e66;
    puVar10 = &uStack_28;
    uVar9 = puVar4[1] & 0xfffffffc;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar1 = puVar4[3];
        puVar5 = *(uint **)(uVar1 + 8);
        if (puVar5 != puVar4) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar9 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar5[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar16 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar9;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar16 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(uint *)(iVar2 + 0xc) = uVar9;
        }
        return puVar5;
      }
      func_0x0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar9;
      return puVar5;
    }
    do {
      func_0x0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      func_0x0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94,0x4c);
      uVar9 = extraout_r3_01;
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(uVar1,uVar9);
        if (uVar9 <= uVar1) goto LAB_0ca56e04;
        func_0x0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar15 = '\0';
      uVar13 = 0xca56e63;
      uVar16 = func_0x0ca3dfe4(0x2ccfdb94);
      puVar11 = puVar10;
      if (cVar15 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar16 >> 0x20);
      puVar4 = (uint *)uVar16;
      *(undefined4 *)((int)puVar11 + -4) = uVar13;
      *(undefined4 **)((int)puVar11 + -8) = puVar11;
      *(uint **)((int)puVar11 + -0xc) = unaff_r6;
      *(uint **)((int)puVar11 + -0x10) = puVar5;
      *(uint *)((int)puVar11 + -0x14) = uVar1;
      uVar1 = 0;
      puVar10 = (undefined4 *)((int)puVar11 + -0x50);
      *(undefined4 *)((int)puVar11 + -0x4c) = 0;
      *(undefined4 *)((int)puVar11 + -0x48) = 0;
      *(undefined4 *)((int)puVar11 + -0x44) = 0;
      *(undefined4 *)((int)puVar11 + -0x40) = 0;
      *(undefined4 *)((int)puVar11 + -0x3c) = 0;
      *(undefined4 *)((int)puVar11 + -0x38) = 0;
      *(undefined4 *)((int)puVar11 + -0x50) = 0;
      func_0x0ca56f38(iVar2);
      func_0x0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar11 + -0x50));
      iVar3 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar11 + -0x40) = *(int *)((int)puVar11 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar2 + 0x18);
      uVar13 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar11 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar11 + -0x38) = iVar8 + 0x170;
      func_0x0ca56148((undefined1 *)((int)puVar11 + -0x34),uVar13);
      iVar2 = *(int *)((int)puVar11 + -0x40) + *(int *)((int)puVar11 + -0x3c);
      cVar14 = SBORROW4(iVar2,*(int *)((int)puVar11 + -0x50));
      *(int *)((int)puVar11 + -0x40) =
           *(int *)((int)puVar11 + -0x40) - *(int *)((int)puVar11 + -0x20);
      *(int *)((int)puVar11 + -0x3c) =
           *(int *)((int)puVar11 + -0x20) + *(int *)((int)puVar11 + -0x3c);
      if (iVar2 == *(int *)((int)puVar11 + -0x50)) {
        uVar1 = *(uint *)((int)puVar11 + -0x4c);
        uVar9 = *(uint *)((int)puVar11 + -0x48);
        uVar7 = *(uint *)((int)puVar11 + -0x44);
        *puVar4 = *(uint *)((int)puVar11 + -0x50);
        puVar4[1] = uVar1;
        puVar4[2] = uVar9;
        puVar4[3] = uVar7;
        uVar1 = *(uint *)((int)puVar11 + -0x3c);
        uVar9 = *(uint *)((int)puVar11 + -0x38);
        puVar4[4] = *(uint *)((int)puVar11 + -0x40);
        puVar4[5] = uVar1;
        puVar4[6] = uVar9;
        return puVar4;
      }
      uVar13 = func_0x0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar14 == '\0') {
        *(undefined4 *)((int)puVar11 + -0x54) = 0xca56ef3;
        *(undefined1 **)((int)puVar11 + -0x58) = (undefined1 *)((int)puVar11 + -0x50);
        *(undefined4 *)((int)puVar11 + -0x5c) = 0;
        func_0x0ca5553c(uVar13,(undefined1 *)((int)puVar11 + -0x7c));
        *(undefined4 *)((int)puVar11 + -0x88) = *(undefined4 *)((int)puVar11 + -0x6c);
        *(undefined4 *)((int)puVar11 + -0x8c) = *(undefined4 *)((int)puVar11 + -0x78);
        *(undefined4 *)((int)puVar11 + -0x90) = *(undefined4 *)((int)puVar11 + -0x74);
        *(undefined4 *)((int)puVar11 + -0x94) = *(undefined4 *)((int)puVar11 + -0x7c);
        *(undefined4 *)((int)puVar11 + -0x98) = *(undefined4 *)((int)puVar11 + -0x70);
        puVar5 = (uint *)func_0x0ca4ef40(0x1804,0,_DAT_0ca56f34,_DAT_0ca56f30);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)func_0x0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = func_0x0ca42594(puVar5);
    if (iVar2 < 0) {
      iVar3 = func_0x0ca3dfe4(_DAT_0ca56d28,0x8e,0);
      iVar2 = extraout_r2;
      uVar13 = extraout_r3;
LAB_0ca56ca6:
      *(int *)(iVar2 + 8) = iVar3;
      *(undefined4 *)(iVar3 + 8) = uVar13;
      *(int *)(iVar3 + 0xc) = iVar2;
    }
    else {
      func_0x0ca5690c(puVar5,uVar1);
      uVar9 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        func_0x0c9e8620(0,&uStack_38,8,0);
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = uVar1;
        func_0x0c9ef2d8(0x1800,0,_DAT_0ca56d20,_DAT_0ca56d1c);
        iVar2 = func_0x0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)func_0x0ca3dfe4(_DAT_0ca56d28,0xae,_DAT_0ca56d24);
        return puVar5;
      }
      *(uint *)(uVar1 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar3 = uVar1 - 8;
      puVar5[7] = puVar5[7] - uVar9;
      puVar4 = (uint *)(iVar3 + uVar9);
      uVar7 = puVar4[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar9;
        puVar4[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar7) != uVar7) goto LAB_0ca56cd8;
        if (puVar4[3] == 0) goto LAB_0ca56d04;
        uVar12 = puVar4[2];
        *(uint *)(puVar4[3] + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + uVar7;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar1 - 8);
        unaff_r6 = (uint *)(*(uint *)(iVar3 + 4) << 0x1f);
        uVar7 = *(uint *)(iVar3 + 4) & 0xfffffffc;
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != uVar7) goto LAB_0ca56ce2;
        if (*(int *)(iVar3 + 0xc) == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar3 + 8);
        *(int *)(*(int *)(iVar3 + 0xc) + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar9 = uVar9 + uVar7;
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar9;
        *puVar4 = uVar9;
      }
      uVar1 = *(uint *)(iVar3 + 4);
      uVar9 = uVar1 & 0xfffffffc;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      iVar8 = iVar8 + (int)puVar5;
      uVar16 = CONCAT44(iVar2 + (int)puVar5,iVar3);
      iVar6 = iVar2 + (int)puVar5;
      iVar2 = *(int *)(iVar8 + 0x34);
      if (*(int *)(iVar8 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      for (; (*(uint *)(iVar2 + 4) != 0 && ((*(uint *)(iVar2 + 4) & 0xfffffffc) < uVar9));
          iVar2 = *(int *)(iVar2 + 8)) {
        uVar13 = 0;
        if (*(int *)(iVar2 + 8) == 0) goto LAB_0ca56ca6;
        iVar6 = iVar2;
      }
      *(int *)(iVar6 + 8) = iVar3;
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar3 + 0xc) = iVar6;
      *(int *)(iVar2 + 0xc) = iVar3;
    }
    while (puVar4 = (uint *)func_0x0ca42720(puVar5), (int)puVar4 < 0) {
      func_0x0ca3dfe4(_DAT_0ca56d28,0x105,0);
LAB_0ca56cc4:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xad,unaff_r6);
LAB_0ca56cce:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xbc,0);
LAB_0ca56cd8:
      func_0x0ca3dfe4(_DAT_0ca56d28,200,0);
LAB_0ca56ce2:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xec,0);
LAB_0ca56cec:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x169,0);
LAB_0ca56cf8:
      func_0x0ca3dfe4(_DAT_0ca56d2c,0x16a,0);
LAB_0ca56d04:
      func_0x0ca3dfe4(_DAT_0ca56d28,0xcf);
LAB_0ca56d0c:
      uVar16 = func_0x0ca3dfe4(_DAT_0ca56d28,0xf2);
      uVar13 = extraout_r2_00;
      iVar8 = extraout_r3_00;
LAB_0ca56d14:
      iVar2 = (int)uVar16;
      *(int *)(iVar8 + 0x34) = iVar2;
      *(undefined4 *)(iVar2 + 8) = uVar13;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar16 >> 0x20);
    }
  }
  return puVar4;
}


