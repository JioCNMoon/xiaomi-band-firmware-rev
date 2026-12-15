// FUN_0c172ff8 @ 0xc172ff8  (thumb)

bool FUN_0c172ff8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar5 = *param_1;
  iVar6 = *param_2;
  if ((iVar5 <= iVar6) && (iVar9 = param_1[2], iVar6 <= iVar9)) {
    iVar2 = param_2[1];
    iVar8 = param_1[1];
    if ((iVar8 <= iVar2) && (iStack_2c = param_1[3], iVar2 <= iStack_2c)) {
      if (0 < param_3) {
        iVar7 = (iVar9 - iVar5) + 1 >> 1;
        iVar4 = (iStack_2c - iVar8) + 1 >> 1;
        if (iVar4 <= iVar7) {
          iVar7 = iVar4;
        }
        if (param_3 <= iVar7) {
          iVar7 = param_3;
        }
        iVar4 = iVar5 + iVar7;
        if ((iVar6 <= iVar4) && (iVar2 <= iVar8 + iVar7)) {
          iVar9 = (iVar4 + iVar7) - iVar5 >> 1;
          iVar2 = iVar2 - (iVar8 + iVar9);
          iVar6 = iVar6 - (iVar5 + iVar9);
          return (uint)(iVar6 * iVar6 + iVar2 * iVar2) <= (uint)(iVar9 * iVar9);
        }
        iVar3 = iStack_2c - iVar7;
        iStack_38 = iVar5;
        iStack_34 = iVar3;
        iStack_30 = iVar4;
        iVar1 = FUN_0c172ff8(&iStack_38,param_2,0);
        if (iVar1 != 0) {
          iVar9 = (iVar4 + iVar7) - iVar5 >> 1;
          iVar2 = iVar2 - ((iVar3 - iVar7) + iVar9);
          iVar6 = iVar6 - (iVar5 + iVar9);
          return (uint)(iVar6 * iVar6 + iVar2 * iVar2) <= (uint)(iVar9 * iVar9);
        }
        iVar4 = iVar9 - iVar7;
        iStack_38 = iVar4;
        iStack_30 = iVar9;
        iVar5 = FUN_0c172ff8(&iStack_38,param_2,0);
        if (iVar5 != 0) {
          iVar5 = (iVar9 - (iVar4 - iVar7)) / 2;
          iVar2 = iVar2 - ((iVar3 - iVar7) + iVar5);
          iVar6 = iVar6 - ((iVar4 - iVar7) + iVar5);
          return (uint)(iVar6 * iVar6 + iVar2 * iVar2) <= (uint)(iVar5 * iVar5);
        }
        iStack_34 = iVar8;
        iStack_2c = iVar8 + iVar7;
        iVar5 = FUN_0c172ff8(&iStack_38,param_2,0);
        if (iVar5 != 0) {
          iVar5 = (iVar9 - (iVar4 - iVar7)) / 2;
          iVar2 = iVar2 - (iVar8 + iVar5);
          iVar6 = iVar6 - ((iVar4 - iVar7) + iVar5);
          return (uint)(iVar6 * iVar6 + iVar2 * iVar2) <= (uint)(iVar5 * iVar5);
        }
      }
      return true;
    }
  }
  return false;
}


