// FUN_0c086a8c @ 0xc086a8c  (thumb)

int FUN_0c086a8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  int iStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pcStack_38 = (code *)&UNK_0c104e75;
  pcStack_3c = (code *)&UNK_0c104e35;
  pcStack_34 = (code *)&UNK_0c104eb5;
  uStack_30 = param_3;
  uStack_2c = param_4;
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5ea774,0x1e5,0);
  }
  iVar7 = 0;
  FUN_0c084eb4(&pcStack_3c,0x2c5eba5e,3);
  iStack_40 = 0;
LAB_0c086acc:
  uVar2 = (*pcStack_3c)(&pcStack_3c);
  iVar5 = iStack_40;
  uVar4 = uRam200b8b08;
  if (uVar2 == 0xffffffff) {
    if (iStack_40 < 1) {
      return -1;
    }
    *(undefined1 *)(param_1 + iStack_40) = 0;
    return iStack_40;
  }
  if (iVar7 == 0) {
    if ((uVar2 == 8) || (uVar2 == 0x7f)) {
      if (iStack_40 < 1) goto LAB_0c086b0a;
      iStack_40 = iStack_40 + -1;
      (*pcStack_38)(&pcStack_3c,8);
      (*pcStack_34)(&pcStack_3c,0x2c5eba5e,3);
      goto LAB_0c086acc;
    }
    if (uVar2 == 0x1b) {
      iVar7 = 1;
      goto LAB_0c086acc;
    }
    if (uVar2 == 10) {
      iVar7 = iStack_40 + 1;
      if (iStack_40 < 1) goto LAB_0c086c3c;
      iVar3 = FUN_0c066608(param_1,uRam200b8b08 * 0x50 + 0x200b8608,iVar7);
      if (iVar3 == 0) goto LAB_0c086c36;
      uVar4 = uVar4 + 1;
      uVar2 = uVar4 & 0xf;
      if ((int)uVar4 < 1) {
        uVar2 = -(-uVar4 & 0xf);
      }
      iVar3 = 0;
      puVar8 = (undefined1 *)(uVar2 * 0x50 + 0x200b8608);
      uRam200b8b08 = uVar2;
      goto LAB_0c086c0e;
    }
    if ((uVar2 & 0xe0) != 0) {
      if ((uVar2 & 0xff) != 0x7f) {
        iVar7 = iStack_40 + 1;
        *(char *)(param_1 + iStack_40) = (char)uVar2;
        iVar5 = iStack_40 + 2;
        iStack_40 = iVar7;
        if (param_2 <= iVar5) {
          *(undefined1 *)(param_1 + iVar7) = 0;
          return iVar7;
        }
      }
      goto LAB_0c086b0a;
    }
    if (uVar2 == 9) {
      FUN_0c086834(&pcStack_3c,param_1,param_2,&iStack_40);
      iVar7 = 0;
      goto LAB_0c086acc;
    }
  }
  else {
    if ((uVar2 == 0x5b) && (iVar7 != 2)) {
      iVar7 = 2;
      goto LAB_0c086acc;
    }
    if (0 < iRam200b8b10) {
      if (uVar2 == 0x41) {
        if (1 - iRam200b8b0c < iRam200b8b10) {
          iRam200b8b0c = iRam200b8b0c + -1;
        }
        else {
          iRam200b8b0c = 1 - iRam200b8b10;
        }
      }
      else if ((uVar2 == 0x42) && (iRam200b8b0c = iRam200b8b0c + 1, 1 < iRam200b8b0c)) {
        iRam200b8b0c = 1;
      }
      while (0 < iStack_40) {
        iStack_40 = iStack_40 + -1;
        (*pcStack_38)(&pcStack_3c,8);
        (*pcStack_34)(&pcStack_3c,0x2c5eba5e,3);
      }
      if (iRam200b8b0c != 1) {
        iVar7 = iRam200b8b0c + uRam200b8b08;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 0x10;
        }
        else if (0xf < iVar7) {
          iVar7 = iVar7 + -0x10;
        }
        pcVar6 = (char *)(iVar7 * 0x50 + 0x200b8608);
        while( true ) {
          if (*pcVar6 == '\0') break;
          *(char *)(param_1 + iStack_40) = *pcVar6;
          iStack_40 = iStack_40 + 1;
          (*pcStack_38)(&pcStack_3c,*pcVar6);
          pcVar6 = pcVar6 + 1;
        }
        *(undefined1 *)(param_1 + iStack_40) = 0;
        iVar7 = 0;
        goto LAB_0c086acc;
      }
    }
  }
LAB_0c086b0a:
  iVar7 = 0;
  goto LAB_0c086acc;
  while (puVar8 = puVar8 + 1, iVar3 != 0x4f) {
LAB_0c086c0e:
    puVar1 = (undefined1 *)(param_1 + iVar3);
    iVar3 = iVar3 + 1;
    *puVar8 = *puVar1;
    if (iVar5 == iVar3) break;
  }
  *(undefined1 *)(uVar2 * 0x50 + 0x200b8608 + iVar3) = 0;
  if (iRam200b8b10 < 0x10) {
    iRam200b8b10 = iRam200b8b10 + 1;
  }
LAB_0c086c36:
  iRam200b8b0c = 1;
LAB_0c086c3c:
  *(undefined1 *)(param_1 + iVar5) = 10;
  *(undefined1 *)(param_1 + iVar7) = 0;
  return iVar7;
}


