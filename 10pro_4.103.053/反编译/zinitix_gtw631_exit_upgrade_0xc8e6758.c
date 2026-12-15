// zinitix_gtw631_exit_upgrade @ 0xc8e6758  (thumb)

undefined4 zinitix_gtw631_exit_upgrade(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  char cVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  byte abStack_30 [4];
  int iStack_2c;
  
  iVar3 = FUN_0c19d8b0(param_1,1);
  if (iVar3 == 0) {
    uVar5 = FUN_0c19fc20(param_1,1,0x2cccefc8);
    return uVar5;
  }
  iVar3 = FUN_0c19dc40(param_1,2,0);
  if (iVar3 == 0) {
    iVar3 = 0xc;
  }
  iVar4 = FUN_0c19d6c0(param_1,3);
  if (iVar4 < 1) {
    iVar4 = 400;
  }
  else {
    iVar4 = FUN_0c19d7c8(param_1,3);
    if (iVar4 == 0) {
      uVar5 = FUN_0c19dd60(param_1,3,0);
      iVar4 = func_0x0c5975d8();
      if (0x80 < iVar4) {
        uVar5 = FUN_0c19fc20(param_1,3,0x2cbe58b0);
        return uVar5;
      }
      iVar4 = -(iVar4 + 8U & 0xfffffff8);
      pbVar13 = abStack_30 + iVar4;
      func_0x0c596378(abStack_30 + iVar4,uVar5);
      bVar9 = abStack_30[iVar4];
      while (bVar9 != 0) {
        if (bVar9 - 0x41 < 0x1a) {
          bVar9 = bVar9 | 0x60;
        }
        *pbVar13 = bVar9;
        pbVar13 = pbVar13 + 1;
        bVar9 = *pbVar13;
      }
      iVar11 = 0;
      do {
        iVar6 = func_0x0c597140(abStack_30 + iVar4,*(undefined4 *)(iVar11 * 8 + 0x2ce01c28));
        iVar1 = iVar11 * 8;
        iVar11 = iVar11 + 1;
        if (iVar6 == 0) {
          iVar4 = *(int *)(iVar1 + 0x2ce01c2c);
          goto LAB_0c8e6812;
        }
      } while (iVar11 != 9);
      iVar4 = 0xc;
    }
    else {
      iVar4 = FUN_0c19dc40(param_1,3,0);
    }
  }
LAB_0c8e6812:
  FUN_0c19dd60(param_1,1,0);
  pcVar7 = (char *)FUN_0ca4e878();
  if (pcVar7 == (char *)0x0) {
    uVar5 = FUN_0c19fbac(param_1,0x2cccf438);
    return uVar5;
  }
  cVar10 = *pcVar7;
  pcVar12 = pcVar7;
  if (cVar10 == '\0') {
    FUN_0ca57f88();
  }
  else {
    do {
      while (cVar10 == ' ') {
        cVar10 = pcVar12[1];
        pcVar12 = pcVar12 + 1;
        if (cVar10 == '\0') goto LAB_0c8e68d0;
      }
      pcVar8 = (char *)FUN_0ca4edf8(pcVar12,0x2c);
      if (pcVar8 == (char *)0x0) {
        iVar11 = func_0x0c5975d8(pcVar12);
        pcVar8 = pcVar12 + iVar11;
      }
      else {
        *pcVar8 = '\0';
      }
      cVar10 = pcVar8[-1];
      pcVar2 = pcVar8 + -1;
      while (cVar10 == ' ') {
        *pcVar2 = '\0';
        cVar10 = pcVar2[-1];
        pcVar2 = pcVar2 + -1;
      }
      iVar11 = func_0x0c597140(pcVar12,0x2cccf444);
      if (iVar11 == 0) {
        if (iVar4 == 400) {
          if (iVar3 == 0xe) {
            iStack_2c = 0x2cd82454;
            goto LAB_0c8e6884;
          }
LAB_0c8e68ae:
          iVar11 = FUN_0c8e611c(param_1);
          if ((*(code **)(iVar11 + 4) != (code *)0x0) &&
             (iStack_2c = (**(code **)(iVar11 + 4))(pcVar12,iVar3,iVar4), iStack_2c != 0)) {
LAB_0c8e6884:
            FUN_0ca57f88(pcVar7);
            FUN_0c19e294(param_1,iStack_2c);
            return 1;
          }
        }
      }
      else {
        iVar11 = func_0x0c597140(pcVar12,0x2cccf450);
        if ((iVar11 != 0) || (iVar4 == 400)) goto LAB_0c8e68ae;
      }
      cVar10 = pcVar8[1];
      pcVar12 = pcVar8 + 1;
    } while (cVar10 != '\0');
LAB_0c8e68d0:
    FUN_0ca57f88(pcVar7);
  }
  uVar5 = FUN_0c19fbac(param_1,0x2cccf458);
  return uVar5;
}


