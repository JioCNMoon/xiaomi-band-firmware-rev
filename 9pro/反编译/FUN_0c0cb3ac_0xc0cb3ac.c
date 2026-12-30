// FUN_0c0cb3ac @ 0xc0cb3ac  (thumb)

void FUN_0c0cb3ac(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_30;
  
  iVar6 = (int)param_5 >> 8;
  if (param_4 == param_6) {
    FUN_0c0cb33c(param_1,iVar6,param_2);
  }
  else {
    uVar3 = param_3 & 0xff;
    if ((int)param_3 >> 8 != iVar6) {
      iVar9 = param_5 - param_3;
      iVar8 = param_6 - param_4;
      if (iVar9 < 1) {
        iVar9 = param_3 - param_5;
        iStack_30 = -1;
        iVar4 = 0;
        uVar1 = uVar3;
      }
      else {
        iStack_30 = 1;
        iVar4 = 0x100;
        uVar1 = 0x100 - uVar3;
      }
      iVar7 = iVar8 * uVar1;
      iVar5 = iVar7 / iVar9;
      iVar7 = iVar7 - iVar9 * iVar5;
      iVar10 = *(int *)(param_1 + 0x7c);
      if (iVar7 < 0) {
        iVar5 = iVar5 + -1;
        iVar7 = iVar7 + iVar9;
      }
      if (iVar10 != 0) {
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + iVar5;
        *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
             iVar5 * (uVar3 + iVar4) + *(int *)(*(int *)(param_1 + 0x7c) + 8);
      }
      iVar10 = ((int)param_3 >> 8) + iStack_30;
      param_4 = param_4 + iVar5;
      FUN_0c0cb33c(param_1,iVar10,param_2);
      if (iVar6 != iVar10) {
        iVar8 = iVar8 * 0x100;
        iVar5 = iVar8 / iVar9;
        iVar8 = iVar8 - iVar9 * iVar5;
        if (iVar8 < 0) {
          iVar5 = iVar5 + -1;
        }
        if (iVar8 < 0) {
          iVar8 = iVar8 + iVar9;
        }
        do {
          iVar7 = iVar7 + iVar8;
          iVar11 = *(int *)(param_1 + 0x7c);
          iVar2 = iVar5;
          if (iVar9 <= iVar7) {
            iVar7 = iVar7 - iVar9;
            iVar2 = iVar5 + 1;
          }
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + iVar2;
            *(int *)(*(int *)(param_1 + 0x7c) + 8) =
                 *(int *)(*(int *)(param_1 + 0x7c) + 8) + iVar2 * 0x100;
          }
          iVar10 = iVar10 + iStack_30;
          param_4 = param_4 + iVar2;
          FUN_0c0cb33c(param_1);
        } while (iVar6 != iVar10);
      }
      uVar3 = 0x100 - iVar4;
    }
    iVar6 = *(int *)(param_1 + 0x7c);
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + (param_6 - param_4);
      *(uint *)(*(int *)(param_1 + 0x7c) + 8) =
           (param_6 - param_4) * (uVar3 + (param_5 & 0xff)) + *(int *)(*(int *)(param_1 + 0x7c) + 8)
      ;
    }
  }
  return;
}


