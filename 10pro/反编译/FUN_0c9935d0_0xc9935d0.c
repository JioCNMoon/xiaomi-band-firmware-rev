// FUN_0c9935d0 @ 0xc9935d0  (thumb)

int * FUN_0c9935d0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = *(int *)(param_2 + 0x5c);
  iVar11 = *(int *)(param_2 + 0x4c);
  iVar3 = *(int *)(param_2 + 0x50);
  iVar6 = *(int *)(param_2 + 0x48);
  cVar1 = *(char *)(param_2 + 0x78);
  if (iVar4 == -1) {
    if ((cVar1 != '\0') && (cVar7 = *(char *)(param_2 + 0x58), cVar7 != '\x01')) {
      iVar11 = (iVar6 - iVar11) + -1;
LAB_0c9936ea:
      if (cVar7 != '\x01') {
        iVar3 = iVar6 - iVar3;
LAB_0c993606:
        iVar3 = iVar3 + -1;
      }
    }
  }
  else {
    iVar6 = iVar6 + -1;
    if (iVar4 == iVar11) {
      if (iVar11 == iVar3) {
        iVar11 = -0x80000000;
        iVar3 = -0x80000000;
      }
      else {
        if (iVar11 < iVar3) {
          iVar3 = iVar3 + -1;
        }
        iVar11 = -0x80000000;
        if (cVar1 != '\0') {
          iVar11 = -0x80000000;
          cVar7 = *(char *)(param_2 + 0x58);
          goto LAB_0c9936ea;
        }
      }
      goto LAB_0c993608;
    }
    if (iVar4 < iVar11) {
      iVar11 = iVar11 + -1;
      if (cVar1 == '\0') goto LAB_0c9935fe;
LAB_0c9936d4:
      cVar7 = *(char *)(param_2 + 0x58);
      if (cVar7 == '\x01') goto LAB_0c9935fe;
      iVar11 = (iVar6 - iVar11) + -1;
      if (iVar4 != iVar3) {
        if (iVar4 < iVar3) {
          iVar3 = iVar3 + -1;
        }
        goto LAB_0c9936ea;
      }
    }
    else {
      if (cVar1 != '\0') goto LAB_0c9936d4;
LAB_0c9935fe:
      if (iVar4 != iVar3) {
        if (iVar4 < iVar3) goto LAB_0c993606;
        goto LAB_0c993608;
      }
    }
    iVar3 = -0x80000000;
  }
LAB_0c993608:
  uVar8 = (uint)*(byte *)(param_2 + 0x7c);
  iVar5 = *(int *)(param_2 + 0x44);
  iVar4 = iVar5;
  if (uVar8 == 2) {
    if (*(short *)(param_2 + 0x7a) == 0x201) {
      if (iVar11 < iVar3) {
        if (iVar6 + -1 == iVar3) {
          iVar3 = 5;
        }
        else {
          iVar3 = 4;
        }
      }
      else {
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        iVar3 = 4;
      }
      goto LAB_0c993620;
    }
    if (*(short *)(param_2 + 0x7a) == 0x102) {
      if (iVar11 < iVar3) {
        if (iVar11 == 0) {
          iVar4 = 0;
        }
        iVar3 = 4;
      }
      else if (iVar6 + -1 == iVar11) {
        iVar3 = 5;
      }
      else {
        iVar3 = 4;
      }
      goto LAB_0c993620;
    }
  }
  else if (uVar8 < 3) {
    if (uVar8 == 1) {
LAB_0c9936f8:
      if (iVar11 == 0) {
        iVar4 = 0;
      }
      if (iVar6 + -1 == iVar11) {
        iVar3 = 5;
      }
      else {
        iVar3 = 4;
      }
      goto LAB_0c993620;
    }
  }
  else if (uVar8 - 3 < 2) goto LAB_0c9936f8;
  iVar3 = 5;
  iVar4 = 0;
LAB_0c993620:
  iVar11 = -((iVar5 * 5) / 2);
  iVar10 = iVar11 + iVar4 + *(int *)(param_2 + 0x74);
  iVar6 = *(int *)(param_2 + 0x80);
  iVar9 = *(int *)(param_2 + 0x74) + iVar11 + iVar5 * iVar3;
  iVar11 = *(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84);
  if ((cVar1 != '\0') && (*(char *)(param_2 + 0x58) != '\x01')) {
    iVar6 = iVar11 - iVar6;
  }
  iVar4 = iVar5 * iVar3 - iVar4;
  iVar3 = (iVar4 * *(int *)(param_2 + 0x84) * 10) / *(int *)(param_2 + 0x88);
  if (iVar3 < 10) {
    iVar3 = 10;
  }
  lVar2 = (longlong)(iVar4 * 10 - iVar3) * (longlong)iVar6;
  iVar11 = FUN_0c67e758((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar11,iVar11 >> 0x1f,param_4);
  iVar4 = iVar10 * 10;
  iVar11 = iVar11 + iVar4;
  iVar3 = iVar3 + iVar11;
  if ((iVar11 < iVar4) && (iVar11 = iVar4, iVar3 + iVar10 * -10 < 5)) {
    iVar3 = iVar4 + 5;
  }
  if (iVar3 == iVar9 * 10 || iVar3 + iVar9 * -10 < 0 != SBORROW4(iVar3,iVar9 * 10)) {
    iVar3 = iVar3 / 10;
  }
  else {
    iVar3 = iVar9;
    if (iVar9 * 10 - iVar11 < 5) {
      iVar11 = iVar9 * 10 + -5;
    }
  }
  *param_1 = iVar10;
  param_1[1] = iVar9;
  param_1[2] = iVar11 / 10;
  param_1[3] = iVar3;
  return param_1;
}


