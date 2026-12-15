// FUN_0c2a09f8 @ 0xc2a09f8  (thumb)

int FUN_0c2a09f8(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  char *pcVar15;
  uint uStack_248;
  int iStack_23c;
  undefined4 uStack_238;
  int *piStack_234;
  char acStack_230 [16];
  char cStack_220;
  char acStack_21f [47];
  char acStack_1f0 [68];
  short sStack_1ac;
  undefined2 uStack_1aa;
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [260];
  
  iStack_23c = -1;
  iVar11 = *(int *)(param_1 + 0x18);
  func_0x0c596e18(&cStack_220,0,0x2f);
  pcVar12 = *(char **)(param_1 + 0x4d4);
  piStack_234 = (int *)0x0;
  if ((pcVar12 == (char *)0x0) || (uVar2 = func_0x0c5975d8(pcVar12), uVar2 < 2)) {
    pcVar15 = (char *)0x0;
    uVar2 = 0;
    uStack_248 = 0;
LAB_0c2a0a3a:
    uStack_238 = 0x84;
    iVar3 = FUN_0ca5cc38(*(undefined4 *)(iVar11 + 0x128),&sStack_1ac,&uStack_238);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca43fc0(sStack_1ac,auStack_1a8,acStack_230,0x10);
      if (iVar3 != 0) {
        bVar1 = false;
        pcVar12 = acStack_230;
        goto LAB_0c2a0a74;
      }
    }
    else {
LAB_0c2a0be6:
      puVar7 = (undefined4 *)FUN_0ca40254();
      uVar9 = FUN_0c2be628(*puVar7,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe944c,uVar9);
    }
  }
  else {
    uVar2 = func_0x0c5975d8(pcVar12);
    if (uVar2 < 0x10) {
      iVar3 = 0x11;
    }
    else {
      iVar3 = func_0x0c5975d8(pcVar12);
      iVar3 = iVar3 + 1;
    }
    pcVar15 = (char *)(*pcRam200d3008)(iVar3,1);
    if (pcVar15 == (char *)0x0) {
      iVar3 = 0x1b;
      goto LAB_0c2a0c04;
    }
    pcVar6 = pcVar12;
    if (*pcVar12 == ':') {
LAB_0c2a0b68:
      iVar3 = FUN_0ca4edf8(pcVar6,0x3a);
      if (iVar3 == 0) goto LAB_0c2a0baa;
      FUN_0ca48634(iVar3 + 1,0,10);
      uStack_248 = FUN_0c2ca54c();
      iVar3 = FUN_0ca4edf8(iVar3,0x2d);
      uVar2 = uStack_248;
      if (iVar3 != 0) {
        FUN_0ca48634(iVar3 + 1,0,10);
        uVar2 = FUN_0c2ca54c();
        if (uVar2 < uStack_248) goto LAB_0c2a0baa;
      }
    }
    else {
      pcVar6 = (char *)FUN_0ca4edf8(pcVar12,0x3a);
      if (pcVar6 != (char *)0x0) {
        FUN_0ca4ee20(pcVar15,pcVar12,(int)pcVar6 - (int)pcVar12);
        goto LAB_0c2a0b68;
      }
      func_0x0c596378(pcVar15,pcVar12);
LAB_0c2a0baa:
      uStack_248 = 0;
      uVar2 = 0;
    }
    if (*pcVar15 == '\0') goto LAB_0c2a0a3a;
    iVar3 = FUN_0c2ad8d8(**(undefined4 **)(iVar11 + 0x44),pcVar15,acStack_230,0x10);
    if (iVar3 == 1) goto LAB_0c2a0c02;
    if (iVar3 == 2) {
      bVar1 = true;
      pcVar12 = acStack_230;
    }
    else {
      if (iVar3 != 0) goto LAB_0c2a0a3a;
      bVar1 = true;
      pcVar12 = pcVar15;
    }
LAB_0c2a0a74:
    iVar3 = FUN_0c2a68fc(param_1,pcVar12,0,0,&piStack_234);
    if (iVar3 == 1) {
      FUN_0c291d5c(param_1,&piStack_234);
    }
    if (piStack_234 != (int *)0x0) {
      iVar3 = *piStack_234;
      FUN_0c2a6bfc(param_1);
      if (iVar3 != 0) {
        do {
          iVar4 = FUN_0c296610(param_1,iVar3,0,*(undefined1 *)(iVar11 + 0x30f),&iStack_23c);
          if (iVar4 == 0) {
            func_0x0c595e30(&sStack_1ac,*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x10))
            ;
            uStack_238 = *(undefined4 *)(iVar3 + 0x10);
            uVar13 = uStack_248;
            if (uStack_248 <= uVar2) goto LAB_0c2a0ae0;
            goto LAB_0c2a0b20;
          }
          puVar7 = (undefined4 *)FUN_0ca40254();
          iVar3 = *(int *)(iVar3 + 0x1c);
        } while (iVar3 != 0);
        uVar9 = FUN_0c2be628(*puVar7,auStack_128,0x100);
        FUN_0c29cd8c(param_1,0x2cbe950c,uVar9);
        goto LAB_0c2a0c02;
      }
    }
    FUN_0c29cd8c(param_1,0x2cbe9468,pcVar12);
  }
  goto LAB_0c2a0c02;
LAB_0c2a0ca0:
  if ((bVar10 & 4) != 0 || param_2 != 0) {
    if (param_2 == 1) goto LAB_0c2a0d26;
    if (sStack_1ac == 2) {
      uVar9 = FUN_0ca43e80(uStack_1aa);
      if (param_2 == 0) {
        if (sStack_1ac == 2) {
          uVar14 = 1;
        }
        else {
          uVar14 = 2;
        }
        iVar3 = FUN_0c2b76e0(param_1,iVar11 + 0x240,0x2cbe9520,0x2cd96cc4,uVar14,&cStack_220,uVar9);
        uVar9 = 0;
        if (iVar3 == 0) goto LAB_0c2a0db4;
        uVar9 = FUN_0c2be5e8();
        FUN_0c29cd8c(param_1,0x2cbe9530,uVar9);
        goto LAB_0c2a0c04;
      }
      bVar10 = *(byte *)(iVar11 + 0x1c2);
    }
  }
  param_2 = param_2 + 1 & 0xff;
  goto LAB_0c2a0ca0;
LAB_0c2a0d26:
  if (sStack_1ac == 2) {
    uVar2 = FUN_0ca43e80(uStack_1aa);
    if (cStack_220 == '\0') {
      pcVar12 = acStack_1f0;
    }
    else {
      pcVar6 = &cStack_220;
      pcVar8 = acStack_1f0;
      do {
        while (cStack_220 == '.') {
          pcVar6 = pcVar6 + 1;
          cStack_220 = *pcVar6;
          pcVar12 = pcVar8 + 1;
          *pcVar8 = ',';
          pcVar8 = pcVar12;
          if (cStack_220 == '\0') goto LAB_0c2a0d5a;
        }
        pcVar12 = pcVar8 + 1;
        *pcVar8 = cStack_220;
        pcVar6 = pcVar6 + 1;
        cStack_220 = *pcVar6;
        pcVar8 = pcVar12;
      } while (cStack_220 != '\0');
    }
LAB_0c2a0d5a:
    *pcVar12 = '\0';
    FUN_0c2b0b2c(pcVar12,0x14,0x2cd11884,(uVar2 << 8) >> 0x10,uVar2 & 0xff);
    iVar3 = FUN_0c2b76e0(param_1,iVar11 + 0x240,0x2cbebd3c,0x2cd96cc9,acStack_1f0);
    if (iVar3 == 0) {
      uVar9 = 1;
      goto LAB_0c2a0db4;
    }
    uVar9 = FUN_0c2be5e8();
    FUN_0c29cd8c(param_1,0x2cbe9554,uVar9);
  }
  else {
LAB_0c2a0db2:
    uVar9 = 2;
LAB_0c2a0db4:
    *(undefined4 *)(iVar11 + 0x2d0) = uVar9;
    iVar3 = FUN_0c296954(param_1,iVar11,1,&iStack_23c);
    if (iVar3 == 0) {
      iStack_23c = -1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1c;
      goto LAB_0c2a0c1a;
    }
  }
  goto LAB_0c2a0c04;
  while( true ) {
    if ((iVar4 != 0x62) && (iVar4 != 0xd)) {
      uVar9 = FUN_0c2be628(iVar4,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe94f0,uVar13,uVar9);
      goto LAB_0c2a0c02;
    }
    uVar13 = uVar13 + 1 & 0xffff;
    if (uVar2 < uVar13) break;
LAB_0c2a0ae0:
    if (sStack_1ac == 2) {
      uStack_1aa = FUN_0ca43e70(uVar13);
      iVar4 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    else {
      iVar4 = FUN_0ca5ca48(iStack_23c,&sStack_1ac,uStack_238);
    }
    if (iVar4 == 0) {
      if (uVar13 <= uVar2) {
        uStack_238 = 0x84;
        iVar4 = FUN_0ca5cc38(iStack_23c,&sStack_1ac,&uStack_238);
        if (iVar4 != 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          uVar9 = FUN_0c2be628(*puVar7,auStack_128,0x100);
          FUN_0c29cd8c(param_1,0x2cbe944c,uVar9);
          iVar3 = 0x1e;
          goto LAB_0c2a0c04;
        }
        iVar4 = FUN_0ca5cd88(iStack_23c,1);
        if (iVar4 != 0) {
          puVar7 = (undefined4 *)FUN_0ca40254();
          uVar9 = FUN_0c2be628(*puVar7,auStack_128,0x100);
          FUN_0c29cd8c(param_1,0x2cbe950c,uVar9);
          iVar3 = 0x1e;
          goto LAB_0c2a0c04;
        }
        FUN_0c2a65f8(iVar3,&cStack_220,0x2f);
        if (param_2 == 2) goto LAB_0c2a0db2;
        bVar10 = *(byte *)(iVar11 + 0x1c2);
        goto LAB_0c2a0ca0;
      }
      break;
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar4 = *piVar5;
    if ((bVar1) && (iVar4 == 99)) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        uVar9 = FUN_0c2be628(99,auStack_128,0x100);
        FUN_0c29ce60(param_1,0x2cbe94c0,uVar13,uVar9);
      }
      uStack_238 = 0x84;
      iVar4 = FUN_0ca5cc38(*(undefined4 *)(iVar11 + 0x128),&sStack_1ac,&uStack_238);
      if (iVar4 != 0) goto LAB_0c2a0be6;
      bVar1 = false;
      uVar13 = uStack_248;
      goto LAB_0c2a0ae0;
    }
  }
LAB_0c2a0b20:
  FUN_0c29cd8c(param_1,0x2cbe949c);
LAB_0c2a0c02:
  iVar3 = 0x1e;
LAB_0c2a0c04:
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  if (iStack_23c != -1) {
    FUN_0c29669c(param_1,iVar11);
  }
LAB_0c2a0c1a:
  (*pcRam200d3014)(pcVar15);
  return iVar3;
}


