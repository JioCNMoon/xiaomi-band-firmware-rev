// FUN_0c0b55e6 @ 0xc0b55e6  (thumb)

void FUN_0c0b55e6(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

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
  undefined4 uStack_2c;
  
  if (param_1 <= param_2) {
    iVar6 = 0;
    do {
      param_5 = param_5 + iVar6;
      param_6 = param_6 + iVar6;
      iVar5 = param_4;
      if (*(int *)(param_5 + param_4 * 8) < *(int *)(param_5 + param_3 * 8)) {
        iVar5 = param_3;
        param_3 = param_4;
      }
      iVar9 = *(int *)(param_5 + param_3 * 8);
      iVar4 = *(int *)(param_5 + iVar5 * 8);
      iVar3 = *(int *)(param_6 + param_3 * 8);
      iVar7 = *(int *)(param_6 + iVar5 * 8);
      if (iVar9 == iVar4) {
        if (iVar3 == iVar7) {
          uStack_2c = 0;
          goto LAB_0c0b564c;
        }
      }
      else {
        uStack_2c = FUN_0c0b5594(iVar7 - iVar3,iVar4 - iVar9);
LAB_0c0b564c:
        iVar8 = param_1;
        do {
          iVar1 = *(int *)(param_5 + iVar8 * 8);
          iVar2 = iVar3 - iVar9;
          if ((iVar9 < iVar1) && (iVar2 = iVar7 - iVar4, iVar1 < iVar4)) {
            iVar1 = FUN_0c0b50c8(iVar1 - iVar9,uStack_2c);
            iVar1 = iVar1 + iVar3;
          }
          else {
            iVar1 = iVar1 + iVar2;
          }
          *(int *)(param_6 + iVar8 * 8) = iVar1;
          iVar8 = iVar8 + 1;
        } while (iVar8 <= param_2);
      }
      iVar6 = iVar6 + 4;
      param_4 = iVar5;
    } while (iVar6 != 8);
  }
  return;
}


