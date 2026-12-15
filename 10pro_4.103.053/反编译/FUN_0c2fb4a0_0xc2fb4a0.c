// FUN_0c2fb4a0 @ 0xc2fb4a0  (thumb)

void FUN_0c2fb4a0(int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_34;
  
  iVar3 = *(int *)(param_1[2] + param_5 * 8);
  iVar10 = *(int *)(param_1[2] + param_4 * 8);
  iVar4 = iVar3;
  iVar5 = param_4 << 3;
  iVar7 = param_5 << 3;
  if (iVar10 <= iVar3) {
    iVar4 = iVar10;
    iVar5 = param_5 << 3;
    iVar10 = iVar3;
    iVar7 = param_4 << 3;
  }
  iVar3 = *param_1;
  iVar6 = param_1[1];
  iVar8 = *(int *)(iVar3 + iVar5);
  iVar5 = *(int *)(iVar6 + iVar5);
  iVar9 = *(int *)(iVar6 + iVar7);
  iVar7 = *(int *)(iVar3 + iVar7);
  if ((iVar9 == iVar5) || (iVar4 == iVar10)) {
    if (param_2 <= param_3) {
      while( true ) {
        iVar10 = *(int *)(iVar3 + param_2 * 8);
        iVar4 = param_2 * 8;
        if (iVar7 < iVar10) {
          iVar3 = iVar9;
          if (iVar8 <= iVar10) {
            iVar3 = iVar10 + (iVar5 - iVar8);
          }
        }
        else {
          iVar3 = iVar10 + (iVar9 - iVar7);
        }
        param_2 = param_2 + 1;
        *(int *)(iVar6 + iVar4) = iVar3;
        if (param_3 < param_2) break;
        iVar3 = *param_1;
        iVar6 = param_1[1];
      }
    }
  }
  else if (param_2 <= param_3) {
    bVar2 = false;
    iStack_34 = 0;
    do {
      iVar3 = *(int *)(iVar3 + param_2 * 8);
      iVar6 = param_2 * 8;
      if (iVar7 < iVar3) {
        if (iVar3 < iVar8) {
          if (!bVar2) {
            iStack_34 = FUN_0c2dac90(iVar5 - iVar9,iVar10 - iVar4);
          }
          lVar1 = (longlong)iStack_34 * (longlong)(*(int *)(param_1[2] + iVar6) - iVar4);
          lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
          bVar2 = true;
          iVar3 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + iVar9;
          goto LAB_0c2fb51a;
        }
        *(int *)(param_1[1] + iVar6) = iVar3 + (iVar5 - iVar8);
      }
      else {
        iVar3 = iVar3 + (iVar9 - iVar7);
LAB_0c2fb51a:
        *(int *)(param_1[1] + iVar6) = iVar3;
      }
      if (param_3 < param_2 + 1) {
        return;
      }
      param_2 = param_2 + 1;
      iVar3 = *param_1;
    } while( true );
  }
  return;
}


