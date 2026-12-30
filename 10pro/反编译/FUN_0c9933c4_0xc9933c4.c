// FUN_0c9933c4 @ 0xc9933c4  (thumb)

int * FUN_0c9933c4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar3 = *(int *)(param_2 + 0x5c);
  iVar6 = *(int *)(param_2 + 0x48);
  iVar4 = *(int *)(param_2 + 0x50);
  cVar1 = *(char *)(param_2 + 0x78);
  iVar7 = *(int *)(param_2 + 0x4c);
  if (iVar3 == -1) {
    if ((cVar1 != '\0') && (cVar8 = *(char *)(param_2 + 0x58), cVar8 != '\x01')) {
      iVar7 = (iVar6 - iVar7) + -1;
LAB_0c9934ea:
      if (cVar8 != '\x01') {
        iVar4 = iVar6 - iVar4;
LAB_0c9933fa:
        iVar4 = iVar4 + -1;
      }
    }
  }
  else {
    iVar6 = iVar6 + -1;
    if (iVar3 == iVar7) {
      if (iVar7 == iVar4) {
        iVar7 = -0x80000000;
        iVar4 = -0x80000000;
      }
      else {
        if (iVar7 < iVar4) {
          iVar4 = iVar4 + -1;
        }
        iVar7 = -0x80000000;
        if (cVar1 != '\0') {
          iVar7 = -0x80000000;
          cVar8 = *(char *)(param_2 + 0x58);
          goto LAB_0c9934ea;
        }
      }
      goto LAB_0c9933fc;
    }
    if (iVar3 < iVar7) {
      iVar7 = iVar7 + -1;
      if (cVar1 == '\0') goto LAB_0c9933f2;
LAB_0c9934d6:
      cVar8 = *(char *)(param_2 + 0x58);
      if (cVar8 == '\x01') goto LAB_0c9933f2;
      iVar7 = (iVar6 - iVar7) + -1;
      if (iVar3 != iVar4) {
        if (iVar3 < iVar4) {
          iVar4 = iVar4 + -1;
        }
        goto LAB_0c9934ea;
      }
    }
    else {
      if (cVar1 != '\0') goto LAB_0c9934d6;
LAB_0c9933f2:
      if (iVar3 != iVar4) {
        if (iVar3 < iVar4) goto LAB_0c9933fa;
        goto LAB_0c9933fc;
      }
    }
    iVar4 = -0x80000000;
  }
LAB_0c9933fc:
  uVar11 = (uint)*(byte *)(param_2 + 0x7c);
  if (uVar11 == 2) {
    iVar3 = 2;
    if (*(short *)(param_2 + 0x7a) == 0x201) {
      if (iVar7 < iVar4) {
        if (iVar6 + -1 == iVar4) {
          iVar6 = 5;
        }
        else {
          iVar6 = 4;
        }
      }
      else {
        iVar6 = 4;
        if (iVar4 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = 2;
        }
      }
      goto LAB_0c993416;
    }
    if (*(short *)(param_2 + 0x7a) == 0x102) {
      if (iVar7 < iVar4) {
        iVar6 = 4;
        if (iVar7 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = 2;
        }
      }
      else if (iVar6 + -1 == iVar7) {
        iVar6 = 5;
      }
      else {
        iVar6 = 4;
      }
      goto LAB_0c993416;
    }
  }
  else if (uVar11 < 3) {
    if (uVar11 == 1) {
LAB_0c9934fc:
      if (iVar7 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
      if (iVar6 + -1 == iVar7) {
        iVar6 = 5;
      }
      else {
        iVar6 = 4;
      }
      goto LAB_0c993416;
    }
  }
  else if (uVar11 - 3 < 2) goto LAB_0c9934fc;
  iVar6 = 5;
  iVar3 = 1;
LAB_0c993416:
  iVar5 = *(int *)(param_2 + 0x44);
  iVar4 = -(iVar5 * 6 >> 1);
  iVar10 = iVar3 * iVar5 + iVar4 + *(int *)(param_2 + 0x74);
  iVar7 = *(int *)(param_2 + 0x80);
  iVar9 = *(int *)(param_2 + 0x74) + iVar4 + iVar5 * iVar6;
  iVar4 = *(int *)(param_2 + 0x88) - *(int *)(param_2 + 0x84);
  if ((cVar1 != '\0') && (*(char *)(param_2 + 0x58) != '\x01')) {
    iVar7 = iVar4 - iVar7;
  }
  iVar6 = iVar5 * iVar6 - iVar3 * iVar5;
  iVar3 = (iVar6 * *(int *)(param_2 + 0x84) * 10) / *(int *)(param_2 + 0x88);
  if (iVar3 < 10) {
    iVar3 = 10;
  }
  lVar2 = (longlong)(iVar6 * 10 - iVar3) * (longlong)iVar7;
  iVar4 = FUN_0c67e758((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),iVar4,iVar4 >> 0x1f,param_4);
  iVar7 = iVar10 * 10;
  iVar4 = iVar4 + iVar7;
  iVar3 = iVar3 + iVar4;
  if ((iVar4 < iVar7) && (iVar4 = iVar7, iVar3 + iVar10 * -10 < 5)) {
    iVar3 = iVar7 + 5;
  }
  if (iVar3 == iVar9 * 10 || iVar3 + iVar9 * -10 < 0 != SBORROW4(iVar3,iVar9 * 10)) {
    iVar7 = iVar3 / 10;
  }
  else {
    iVar7 = iVar9;
    if (iVar9 * 10 - iVar4 < 5) {
      iVar4 = iVar9 * 10 + -5;
    }
  }
  *param_1 = iVar10;
  param_1[1] = iVar9;
  param_1[2] = iVar4 / 10;
  param_1[3] = iVar7;
  return param_1;
}


