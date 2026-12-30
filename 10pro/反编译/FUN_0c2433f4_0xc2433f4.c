// FUN_0c2433f4 @ 0xc2433f4  (thumb)

int FUN_0c2433f4(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  byte bVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  char *pcVar14;
  char *pcStack_240;
  int iStack_238;
  undefined4 uStack_234;
  int *piStack_230;
  char acStack_22c [16];
  char cStack_21c;
  char acStack_21b [47];
  char acStack_1ec [68];
  short sStack_1a8;
  undefined2 uStack_1a6;
  undefined1 auStack_1a4 [124];
  undefined1 auStack_128 [260];
  
  iStack_238 = -1;
  iVar11 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(&cStack_21c,0,0x2f);
  pcVar14 = *(char **)(param_1 + 0x4d4);
  piStack_230 = (int *)0x0;
  pcVar3 = pcVar14;
  pcStack_240 = pcVar14;
  if (pcVar14 == (char *)0x0) {
LAB_0c2434cc:
    uStack_234 = 0x80;
    iVar5 = FUN_0c13d318(*(undefined4 *)(iVar11 + 0x128),&sStack_1a8,&uStack_234);
    if (iVar5 == 0) {
      iVar5 = Disposition(sStack_1a8,auStack_1a4,acStack_22c,0x10);
      if (iVar5 != 0) {
        bVar1 = false;
        pcVar4 = acStack_22c;
        goto LAB_0c243502;
      }
    }
    else {
LAB_0c2435b4:
      puVar8 = (undefined4 *)FUN_0c1245bc();
      uVar9 = FUN_0c2613d4(*puVar8,auStack_128,0x100);
      FUN_0c23f74c(param_1,0x2cb41e20,uVar9);
    }
  }
  else {
    uVar2 = func_0x0c4c85b0(pcVar14);
    if (uVar2 < 2) {
      pcVar3 = (char *)0x0;
      pcVar14 = pcVar3;
      pcStack_240 = pcVar3;
      goto LAB_0c2434cc;
    }
    if (uVar2 < 0x10) {
      uVar2 = 0x10;
    }
    pcVar3 = (char *)(*pcRam200c9ae0)(uVar2 + 1);
    if (pcVar3 == (char *)0x0) {
      iVar5 = 0x1b;
      goto LAB_0c2435d2;
    }
    pcVar4 = (char *)FUN_0c130bb0(pcVar14,0x3a);
    if (*pcVar14 == ':') {
LAB_0c24346e:
      iVar5 = FUN_0c130bb0(pcVar14,0x3a);
      if (iVar5 == 0) goto LAB_0c2434b0;
      FUN_0c12c2f0(iVar5 + 1,0,10);
      pcStack_240 = (char *)FUN_0c26d278();
      iVar5 = FUN_0c130bb0(iVar5,0x2d);
      pcVar14 = pcStack_240;
      if (iVar5 != 0) {
        FUN_0c12c2f0(iVar5 + 1,0,10);
        pcVar14 = (char *)FUN_0c26d278();
        if (pcVar14 < pcStack_240) goto LAB_0c2434b0;
      }
    }
    else {
      if (pcVar4 != (char *)0x0) {
        FUN_0c130bd8(pcVar3,pcVar14,(int)pcVar4 - (int)pcVar14);
        pcVar14 = pcVar4;
        goto LAB_0c24346e;
      }
      func_0x0c4c7f10(pcVar3,pcVar14);
LAB_0c2434b0:
      pcStack_240 = (char *)0x0;
      pcVar14 = (char *)0x0;
    }
    if (*pcVar3 == '\0') goto LAB_0c2434cc;
    iVar5 = FUN_0c250338(**(undefined4 **)(iVar11 + 0x44),pcVar3,acStack_22c,0x10);
    if (iVar5 == 1) goto LAB_0c2435d0;
    if (iVar5 == 2) {
      bVar1 = true;
      pcVar4 = acStack_22c;
    }
    else {
      if (iVar5 != 0) goto LAB_0c2434cc;
      bVar1 = true;
      pcVar4 = pcVar3;
    }
LAB_0c243502:
    iVar5 = FUN_0c249290(param_1,pcVar4,0,0,&piStack_230);
    if (iVar5 == 1) {
      FUN_0c234758(param_1,&piStack_230);
    }
    if (piStack_230 != (int *)0x0) {
      iVar5 = *piStack_230;
      FUN_0c249584(param_1);
      if (iVar5 != 0) {
        do {
          iVar6 = FUN_0c238ff0(param_1,iVar5,0,*(undefined1 *)(iVar11 + 0x30f),&iStack_238);
          if (iVar6 == 0) {
            func_0x0c4c8db0(&sStack_1a8,*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x10))
            ;
            uStack_234 = *(undefined4 *)(iVar5 + 0x10);
            pcVar4 = pcStack_240;
            if (pcStack_240 <= pcVar14) goto LAB_0c24356e;
            goto LAB_0c2435aa;
          }
          puVar8 = (undefined4 *)FUN_0c1245bc();
          iVar5 = *(int *)(iVar5 + 0x1c);
        } while (iVar5 != 0);
        uVar9 = FUN_0c2613d4(*puVar8,auStack_128,0x100);
        FUN_0c23f74c(param_1,0x2cb41ee0,uVar9);
        goto LAB_0c2435d0;
      }
    }
    FUN_0c23f74c(param_1,0x2cb41e3c,pcVar4);
  }
  goto LAB_0c2435d0;
LAB_0c2436de:
  if ((bVar10 & 4) != 0 || param_2 != 0) {
    if (param_2 == 1) goto LAB_0c243720;
    if (sStack_1a8 == 2) {
      uVar9 = FUN_0c12893c(uStack_1a6);
      if (param_2 == 0) {
        if (sStack_1a8 == 2) {
          uVar13 = 1;
        }
        else {
          uVar13 = 2;
        }
        iVar5 = FUN_0c25a4c0(param_1,iVar11 + 0x240,0x2cb41ef4,0x2ccf5ce4,uVar13,&cStack_21c,uVar9);
        uVar9 = 0;
        if (iVar5 == 0) goto LAB_0c2437ac;
        uVar9 = FUN_0c261394();
        FUN_0c23f74c(param_1,0x2cb41f04,uVar9);
        goto LAB_0c2435d2;
      }
      bVar10 = *(byte *)(iVar11 + 0x1c2);
    }
  }
  param_2 = param_2 + 1 & 0xff;
  goto LAB_0c2436de;
LAB_0c243720:
  if (sStack_1a8 == 2) {
    uVar2 = FUN_0c12893c(uStack_1a6);
    if (cStack_21c == '\0') {
      pcVar14 = acStack_1ec;
    }
    else {
      pcVar4 = &cStack_21c;
      pcVar12 = acStack_1ec;
      do {
        while (cStack_21c != '.') {
          pcVar14 = pcVar12 + 1;
          *pcVar12 = cStack_21c;
          pcVar4 = pcVar4 + 1;
          cStack_21c = *pcVar4;
          pcVar12 = pcVar14;
          if (cStack_21c == '\0') goto LAB_0c243752;
        }
        pcVar4 = pcVar4 + 1;
        cStack_21c = *pcVar4;
        pcVar14 = pcVar12 + 1;
        *pcVar12 = ',';
        pcVar12 = pcVar14;
      } while (cStack_21c != '\0');
    }
LAB_0c243752:
    *pcVar14 = '\0';
    wakeup_next_send(pcVar14,0x14,0x2cb626d0,(uVar2 << 8) >> 0x10,uVar2 & 0xff);
    iVar5 = FUN_0c25a4c0(param_1,iVar11 + 0x240,0x2cb446b0,0x2ccf5ce9,acStack_1ec);
    if (iVar5 == 0) {
      uVar9 = 1;
      goto LAB_0c2437ac;
    }
    uVar9 = FUN_0c261394();
    FUN_0c23f74c(param_1,0x2cb41f28,uVar9);
  }
  else {
LAB_0c2437aa:
    uVar9 = 2;
LAB_0c2437ac:
    *(undefined4 *)(iVar11 + 0x2d0) = uVar9;
    iVar5 = FUN_0c239348(param_1,iVar11,1,&iStack_238);
    if (iVar5 == 0) {
      iStack_238 = -1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1c;
      goto LAB_0c2435e8;
    }
  }
  goto LAB_0c2435d2;
  while( true ) {
    if ((iVar6 != 0x62) && (iVar6 != 0xd)) {
      uVar9 = FUN_0c2613d4(iVar6,auStack_128,0x100);
      FUN_0c23f74c(param_1,0x2cb41ec4,pcVar4,uVar9);
      goto LAB_0c2435d0;
    }
    pcVar12 = pcVar4 + 1;
    pcVar4 = (char *)((uint)pcVar12 & 0xffff);
    if (pcVar14 < (char *)((uint)pcVar12 & 0xffff)) break;
LAB_0c24356e:
    if (sStack_1a8 == 2) {
      uStack_1a6 = FUN_0c12892c(pcVar4);
    }
    iVar6 = FUN_0c13d120(iStack_238,&sStack_1a8,uStack_234);
    if (iVar6 == 0) {
      if (pcVar4 <= pcVar14) {
        uStack_234 = 0x80;
        iVar6 = FUN_0c13d318(iStack_238,&sStack_1a8,&uStack_234);
        if (iVar6 != 0) {
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar9 = FUN_0c2613d4(*puVar8,auStack_128,0x100);
          FUN_0c23f74c(param_1,0x2cb41e20,uVar9);
          iVar5 = 0x1e;
          goto LAB_0c2435d2;
        }
        iVar6 = Surname(iStack_238,1);
        if (iVar6 != 0) {
          puVar8 = (undefined4 *)FUN_0c1245bc();
          uVar9 = FUN_0c2613d4(*puVar8,auStack_128,0x100);
          FUN_0c23f74c(param_1,0x2cb41ee0,uVar9);
          iVar5 = 0x1e;
          goto LAB_0c2435d2;
        }
        FUN_0c248f94(iVar5,&cStack_21c,0x2f);
        if (param_2 == 2) goto LAB_0c2437aa;
        bVar10 = *(byte *)(iVar11 + 0x1c2);
        goto LAB_0c2436de;
      }
      break;
    }
    piVar7 = (int *)FUN_0c1245bc();
    iVar6 = *piVar7;
    if ((bVar1) && (iVar6 == 99)) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        uVar9 = FUN_0c2613d4(99,auStack_128,0x100);
        FUN_0c23f820(param_1,0x2cb41e94,pcVar4,uVar9);
      }
      uStack_234 = 0x80;
      iVar6 = FUN_0c13d318(*(undefined4 *)(iVar11 + 0x128),&sStack_1a8,&uStack_234);
      if (iVar6 != 0) goto LAB_0c2435b4;
      bVar1 = false;
      pcVar4 = pcStack_240;
      goto LAB_0c24356e;
    }
  }
LAB_0c2435aa:
  FUN_0c23f74c(param_1,0x2cb41e70);
LAB_0c2435d0:
  iVar5 = 0x1e;
LAB_0c2435d2:
  *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
  if (iStack_238 != -1) {
    Cgfff(param_1,iVar11);
  }
LAB_0c2435e8:
  (*pcRam200c9aec)(pcVar3);
  return iVar5;
}


