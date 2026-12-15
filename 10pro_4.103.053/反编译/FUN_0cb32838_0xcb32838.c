// FUN_0cb32838 @ 0xcb32838  (thumb)

int FUN_0cb32838(char *param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (*param_1 == '-') {
    bVar1 = true;
    uVar7 = 1;
  }
  else if (*param_1 == '+') {
    bVar1 = false;
    uVar7 = 1;
  }
  else {
    bVar1 = false;
    uVar7 = 0;
  }
  iVar5 = 0;
  iVar2 = 0;
  for (; (param_3 == 0 || (uVar7 < param_3)); uVar7 = uVar7 + 1) {
    uVar3 = (uint)(byte)param_1[uVar7];
    if (9 < (uVar3 - 0x30 & 0xff)) {
      if (uVar3 != 0) {
        return 0;
      }
      if (param_3 != 0) {
        return 0;
      }
      break;
    }
    iVar5 = uVar3 - 0x30;
    if (bVar1) {
      if (iVar2 < -0xccccccc) {
        return 0;
      }
      iVar6 = iVar2 * 10;
      if (iVar5 != 0) {
        iVar4 = uVar3 + 0x7fffffd0;
        if (iVar4 != iVar6 && iVar4 + iVar2 * -10 < 0 == SBORROW4(iVar4,iVar6)) {
          return 0;
        }
        iVar6 = iVar6 - iVar5;
      }
    }
    else {
      if (0xccccccc < iVar2) {
        return 0;
      }
      iVar6 = iVar2 * 10;
      if (iVar5 != 0) {
        if ((0x7fffffff - iVar5) + iVar2 * -10 < 0 != SBORROW4(0x7fffffff - iVar5,iVar6)) {
          return 0;
        }
        iVar6 = iVar6 + iVar5;
      }
    }
    iVar5 = 1;
    iVar2 = iVar6;
  }
  if (iVar5 == 0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return iVar5;
  }
  *param_2 = iVar2;
  return iVar5;
}


