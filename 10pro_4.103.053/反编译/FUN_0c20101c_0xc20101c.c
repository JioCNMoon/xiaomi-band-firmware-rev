// FUN_0c20101c @ 0xc20101c  (thumb)

char * FUN_0c20101c(int param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  char *pcVar13;
  char acStack_2c [8];
  
  pcVar12 = (char *)*param_2;
  cVar1 = *pcVar12;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar3 = FUN_0ca4edf8(0x2cd80804);
    if (iVar3 == 0) break;
    pcVar12 = pcVar12 + 1;
    cVar1 = *pcVar12;
  }
  cVar1 = *pcVar12;
  if (cVar1 == '\0') {
    return (char *)0x0;
  }
  pcVar9 = pcVar12;
  if (cVar1 == '>') {
    if (pcVar12[1] == '>') {
      pcVar10 = pcVar12 + 2;
    }
    else {
      pcVar10 = pcVar12 + 1;
    }
    *param_2 = pcVar10;
    cVar1 = *pcVar12;
    if (cVar1 == '<') goto LAB_0c20111c;
LAB_0c201126:
    if (cVar1 == '|') {
LAB_0c201228:
      *param_2 = pcVar12 + 1;
      return (char *)0x2cd807d8;
    }
    if (cVar1 == '#') {
LAB_0c201274:
      *param_2 = pcVar12;
      return (char *)0x0;
    }
    if (cVar1 != '\0') goto LAB_0c201070;
    *param_2 = pcVar12;
    if (param_4 == (int *)0x0) goto LAB_0c20123c;
    bVar2 = false;
LAB_0c201140:
    iVar3 = FUN_0c20978c(param_1,pcVar12);
    if (iVar3 != 0) {
      pcVar9 = *(char **)(iVar3 + 8);
      iVar6 = *param_4;
      if (iVar6 < 1) {
        *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
        param_4[iVar6 + 1] = iVar3;
        *param_4 = iVar6 + 1;
      }
      iVar6 = FUN_0ca4e84c(pcVar9,0x2cd80804);
      if ((pcVar9[iVar6] != '\0') &&
         (pcVar12 = (char *)FUN_0ca4e878(*(undefined4 *)(iVar3 + 8)), pcVar12 != (char *)0x0)) {
        iVar3 = func_0x0c5975d8();
        iVar5 = func_0x0c5975d8(0x2cc760fc);
        iVar5 = iVar3 + iVar5 + 1;
        pcVar9 = (char *)norflash_calib_magic_word_valid_3(pcVar12,iVar5);
        if (pcVar9 == (char *)0x0) {
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,0x2cc1e0bc);
          uVar11 = *param_2;
        }
        else {
          pcVar9[iVar3] = '\0';
          FUN_0ca4ec80(pcVar9,0x2cc760fc,iVar5);
          uVar11 = *param_2;
          pcVar12 = pcVar9;
        }
        iVar3 = func_0x0c5975d8(pcVar12);
        iVar5 = func_0x0c5975d8(uVar11);
        iVar5 = iVar3 + iVar5 + 1;
        pcVar9 = (char *)norflash_calib_magic_word_valid_3(pcVar12,iVar5);
        if (pcVar9 == (char *)0x0) {
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,0x2cc1e0bc);
        }
        else {
          pcVar9[iVar3] = '\0';
          FUN_0ca4ec80(pcVar9,uVar11,iVar5);
          pcVar12 = pcVar9;
        }
        iVar3 = *param_3;
        if (iVar3 < 0x12) {
          param_3[iVar3 + 1] = (int)pcVar12;
          *param_3 = iVar3 + 1;
        }
        pcVar12[iVar6] = '\0';
        *param_2 = pcVar12 + iVar6 + 1;
        if (bVar2) {
          return pcVar12;
        }
        goto LAB_0c20123c;
      }
    }
  }
  else {
    if (cVar1 == '<') {
LAB_0c20111c:
      *param_2 = pcVar12 + 1;
      cVar1 = *pcVar12;
      goto LAB_0c201126;
    }
    if (cVar1 == '|') goto LAB_0c201228;
    if (cVar1 == '#') goto LAB_0c201274;
LAB_0c201070:
    bVar2 = false;
    pcVar10 = pcVar12;
    do {
      iVar3 = FUN_0ca4edf8(0x2cd80800);
      if (iVar3 == 0) {
        iVar6 = FUN_0ca4edf8(0x2cd80804,*pcVar10);
        if (iVar6 != 0) {
          pcVar4 = pcVar10;
          if (*pcVar10 != '\0') {
            pcVar4 = pcVar10 + 1;
            *pcVar10 = '\0';
          }
          *param_2 = pcVar4;
          if (param_4 != (int *)0x0) goto LAB_0c201140;
          if (bVar2) {
            return pcVar12;
          }
          goto LAB_0c20123c;
        }
      }
      else {
        pcVar13 = pcVar10 + 1;
        pcVar4 = (char *)FUN_0ca4edf8(pcVar13,*pcVar10);
        if (pcVar4 == (char *)0x0) {
          acStack_2c[0] = *pcVar10;
          acStack_2c[1] = 0;
          (**(code **)(param_1 + 0x18))(param_1,0x2cd80748,acStack_2c);
          return (char *)0x0;
        }
        cVar1 = *pcVar10;
        if (cVar1 == '\'') {
          bVar2 = true;
        }
        else if (cVar1 == '\"') {
          param_5 = (undefined4 *)0x0;
        }
        else {
          pcVar10 = pcVar4;
          if (cVar1 == '`') goto LAB_0c2010d0;
        }
        pcVar10 = pcVar13;
        do {
          pcVar8 = pcVar13;
          if (pcVar4 == pcVar13) {
            pcVar8 = pcVar4 + 1;
          }
          pcVar13 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar10[-1] = cVar1;
          pcVar10 = pcVar10 + 1;
        } while (cVar1 != '\0');
        pcVar10 = pcVar4 + -2;
      }
LAB_0c2010d0:
      pcVar4 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar4 != '\0');
    *param_2 = pcVar10;
    if ((param_4 != (int *)0x0) && (iVar3 == 0)) goto LAB_0c201140;
  }
  pcVar12 = pcVar9;
  if (bVar2) {
    return pcVar12;
  }
LAB_0c20123c:
  if (*pcVar12 == '$') {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    pcVar9 = pcVar12 + 1;
    iVar3 = func_0x0c597140(pcVar9,0x2cd807d4);
    if (iVar3 == 0) {
      if (*(char *)(param_1 + 0x454) == '\0') {
        pcVar12 = (char *)0x2cd807cc;
      }
      else {
        pcVar12 = (char *)0x2cd807c8;
      }
    }
    else {
      iVar3 = func_0x0c597140(pcVar9,0x2cd807d0);
      if (iVar3 == 0) {
        pcVar12 = (char *)(param_1 + 0x45c);
        FUN_0ca480a8(*(undefined4 *)(param_1 + 0x458),pcVar12,10);
      }
      else {
        uVar7 = (byte)pcVar12[1] - 0x30;
        if (((uVar7 & 0xff) < 10) && (pcVar12[2] == '\0')) {
          if ((int)uVar7 < *(int *)(param_1 + 0x47c)) {
            return *(char **)(*(int *)(param_1 + 0x480) + uVar7 * 4);
          }
        }
        else {
          iVar3 = func_0x0c597140(pcVar9,0x2cd1b7b0);
          if (iVar3 == 0) {
            iVar3 = *(int *)(param_1 + 0x47c);
            if (iVar3 < 1) {
              iVar3 = 1;
            }
            FUN_0ca480a8(iVar3 + -1,(char *)(param_1 + 0x484),10);
            return (char *)(param_1 + 0x484);
          }
          iVar3 = func_0x0c597140(pcVar9,0x2cbef940);
          if ((iVar3 == 0) || (iVar3 = func_0x0c597140(pcVar9,0x2cbd8b28), iVar3 == 0)) {
            *(undefined1 *)(param_1 + 0x484) = 0;
            if (*(int *)(param_1 + 0x47c) < 2) {
              return (char *)(param_1 + 0x484);
            }
            pcVar12 = (char *)(param_1 + 0x484);
            FUN_0ca4ec80(pcVar12,*(undefined4 *)(*(int *)(param_1 + 0x480) + 4),0x100);
            if (*(int *)(param_1 + 0x47c) < 3) {
              return pcVar12;
            }
            iVar3 = 2;
            do {
              FUN_0ca4ec80(pcVar12,0x2cc760fc,0x100);
              FUN_0ca4ec80(pcVar12,*(undefined4 *)(*(int *)(param_1 + 0x480) + iVar3 * 4),0x100);
              iVar3 = iVar3 + 1;
            } while (iVar3 < *(int *)(param_1 + 0x47c));
            return pcVar12;
          }
          pcVar12 = (char *)FUN_0ca3ffd0(pcVar9);
          if (pcVar12 != (char *)0x0) {
            return pcVar12;
          }
        }
        pcVar12 = (char *)0x2cd807c4;
      }
    }
  }
  return pcVar12;
}


