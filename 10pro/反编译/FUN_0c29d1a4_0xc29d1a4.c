// FUN_0c29d1a4 @ 0xc29d1a4  (thumb)

void FUN_0c29d1a4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_30;
  int iStack_2c;
  
  iStack_2c = 0;
  do {
    param_5 = param_5 + iStack_2c;
    param_6 = param_6 + iStack_2c;
    iVar11 = *(int *)(param_5 + param_3 * 8);
    iVar9 = *(int *)(param_5 + param_4 * 8);
    iVar4 = *(int *)(param_6 + param_3 * 8);
    iVar13 = *(int *)(param_6 + param_4 * 8);
    iVar7 = iVar4 - iVar11;
    iStack_30 = iVar13 - iVar9;
    iVar5 = iVar4;
    iVar6 = param_3;
    iVar8 = param_4;
    iVar10 = iVar9;
    iVar12 = iVar11;
    iVar14 = iVar13;
    iVar2 = iStack_30;
    iVar3 = iVar7;
    if ((iVar9 < iVar11) ||
       (iVar5 = iVar13, iVar6 = param_4, iVar8 = param_3, iVar10 = iVar11, iVar12 = iVar9,
       iVar14 = iVar4, iVar2 = iVar7, iVar3 = iStack_30, iVar11 != iVar9)) {
      iStack_30 = iVar3;
      iVar7 = iVar2;
      param_3 = iVar8;
      iVar5 = FUN_0c27d8e4(iVar5 - iVar14,iVar12 - iVar10);
      param_4 = iVar6;
      iVar9 = iVar10;
      iVar11 = iVar12;
      iVar13 = iVar14;
LAB_0c29d1fc:
      iVar6 = param_1;
      if (param_1 <= param_2) {
        do {
          while (iVar8 = *(int *)(param_5 + iVar6 * 8), iVar8 <= iVar9) {
            iVar8 = iVar8 + iVar7;
LAB_0c29d20c:
            *(int *)(param_6 + iVar6 * 8) = iVar8;
            iVar6 = iVar6 + 1;
            if (param_2 < iVar6) goto LAB_0c29d234;
          }
          if (iVar8 < iVar11) {
            lVar1 = (longlong)iVar5 * (longlong)(iVar8 - iVar9);
            lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
            iVar8 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) + iVar13;
            goto LAB_0c29d20c;
          }
          *(int *)(param_6 + iVar6 * 8) = iVar8 + iStack_30;
          iVar6 = iVar6 + 1;
        } while (iVar6 <= param_2);
      }
    }
    else if (iVar4 == iVar13) {
      iVar5 = 0;
      goto LAB_0c29d1fc;
    }
LAB_0c29d234:
    if (iStack_2c != 0) {
      return;
    }
    iStack_2c = 4;
  } while( true );
}


