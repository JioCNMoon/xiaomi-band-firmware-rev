// zinitix_gtw631_exit_upgrade @ 0xc8e6759  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
  int iVar9;
  byte *pbVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  byte abStack_30 [4];
  int iStack_2c;
  
  iVar3 = func_0x0c19d8b0(param_1,1);
  if (iVar3 == 0) {
    uVar5 = func_0x0c19fc20(param_1,1,_DAT_0c8e6944);
    return uVar5;
  }
  iVar3 = func_0x0c19dc40(param_1,2,0);
  if (iVar3 == 0) {
    iVar3 = 0xc;
  }
  iVar4 = func_0x0c19d6c0(param_1,3);
  if (iVar4 < 1) {
    iVar4 = 400;
  }
  else {
    iVar4 = func_0x0c19d7c8(param_1,3);
    if (iVar4 == 0) {
      uVar5 = func_0x0c19dd60(param_1,3,0);
      iVar4 = func_0x0c5975d8();
      if (0x80 < iVar4) {
        uVar5 = func_0x0c19fc20(param_1,3,_DAT_0c8e6948);
        return uVar5;
      }
      iVar4 = -(iVar4 + 8U & 0xfffffff8);
      pbVar10 = abStack_30 + iVar4;
      func_0x0c596378(abStack_30 + iVar4,uVar5);
      iVar9 = _DAT_0c8e6950;
      uVar12 = (uint)abStack_30[iVar4];
      if (uVar12 != 0) {
        do {
          if (uVar12 - 0x41 < 0x1a) {
            uVar12 = uVar12 | 0x60;
          }
          *pbVar10 = (byte)uVar12;
          pbVar10 = pbVar10 + 1;
          uVar12 = (uint)*pbVar10;
        } while (uVar12 != 0);
      }
      iVar13 = 0;
      do {
        iVar6 = func_0x0c597140(abStack_30 + iVar4,*(undefined4 *)(iVar9 + iVar13 * 8));
        iVar1 = iVar13 * 8;
        iVar13 = iVar13 + 1;
        if (iVar6 == 0) {
          iVar4 = *(int *)(iVar9 + iVar1 + 4);
          goto LAB_0c8e6812;
        }
      } while (iVar13 != 9);
      iVar4 = 0xc;
    }
    else {
      iVar4 = func_0x0c19dc40(param_1,3,0);
    }
  }
LAB_0c8e6812:
  func_0x0c19dd60(param_1,1,0);
  pcVar7 = (char *)func_0x0ca4e878();
  uVar5 = _DAT_0c8e6954;
  if (pcVar7 == (char *)0x0) {
    uVar5 = func_0x0c19fbac(param_1,_DAT_0c8e694c);
    return uVar5;
  }
  cVar11 = *pcVar7;
  if (cVar11 == '\0') {
    func_0x0ca57f88();
  }
  else {
    pcVar14 = pcVar7;
    do {
      while (cVar11 != ' ') {
        pcVar8 = (char *)func_0x0ca4edf8(pcVar14,0x2c);
        if (pcVar8 == (char *)0x0) {
          iVar9 = func_0x0c5975d8(pcVar14);
          pcVar8 = pcVar14 + iVar9;
        }
        else {
          *pcVar8 = '\0';
        }
        cVar11 = pcVar8[-1];
        pcVar2 = pcVar8 + -1;
        while (cVar11 == ' ') {
          *pcVar2 = '\0';
          cVar11 = pcVar2[-1];
          pcVar2 = pcVar2 + -1;
        }
        iVar9 = func_0x0c597140(pcVar14,uVar5);
        if (iVar9 == 0) {
          if (iVar4 == 400) {
            if (iVar3 == 0xe) {
              iStack_2c = _DAT_0c8e6938;
              goto LAB_0c8e6884;
            }
            goto LAB_0c8e68ae;
          }
        }
        else {
          iVar9 = func_0x0c597140(pcVar14,_DAT_0c8e693c);
          if ((iVar9 != 0) || (iVar4 == 400)) {
LAB_0c8e68ae:
            iVar9 = func_0x0c8e611c(param_1);
            if ((*(code **)(iVar9 + 4) != (code *)0x0) &&
               (iStack_2c = (**(code **)(iVar9 + 4))(pcVar14,iVar3,iVar4), iStack_2c != 0)) {
LAB_0c8e6884:
              func_0x0ca57f88(pcVar7);
              func_0x0c19e294(param_1,iStack_2c);
              return 1;
            }
          }
        }
        cVar11 = pcVar8[1];
        pcVar14 = pcVar8 + 1;
        if (cVar11 == '\0') goto LAB_0c8e68d0;
      }
      cVar11 = pcVar14[1];
      pcVar14 = pcVar14 + 1;
    } while (cVar11 != '\0');
LAB_0c8e68d0:
    func_0x0ca57f88(pcVar7);
  }
  uVar5 = func_0x0c19fbac(param_1,_DAT_0c8e6940);
  return uVar5;
}


