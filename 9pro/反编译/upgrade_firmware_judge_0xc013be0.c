// upgrade_firmware_judge @ 0xc013be0  (thumb)

void upgrade_firmware_judge(int param_1,uint *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iStack_98;
  int iStack_8c;
  int aiStack_88 [25];
  
  uVar9 = *param_2;
  iStack_8c = param_1;
  func_0x0c034bd4(aiStack_88,0,param_3 << 2);
  if (uVar9 == 0) {
LAB_0c013cf6:
    if (param_3 < 1) {
      return;
    }
  }
  else {
    iVar11 = 0;
    piVar6 = &iStack_8c;
    puVar10 = param_2 + 1;
    do {
      if (param_3 <= iVar11) goto LAB_0c013cf6;
      if (iVar11 < 1) {
        iVar5 = func_0x0c01be04(*puVar10 & 0xfffffff8,uVar9);
        uVar7 = -iVar5;
        piVar6[1] = (int)uVar7 >> 3;
      }
      else {
        iVar8 = 0;
        iVar5 = 0;
        puVar3 = puVar10;
        piVar12 = aiStack_88;
        do {
          puVar3 = puVar3 + -1;
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + ((uint)((longlong)*piVar12 * (longlong)(int)*puVar3) >> 0x1f |
                          (int)((ulonglong)((longlong)*piVar12 * (longlong)(int)*puVar3) >> 0x20) <<
                          1);
          piVar12 = piVar12 + 1;
        } while (iVar11 != iVar5);
        iVar5 = func_0x0c01be04((iVar8 + ((int)*puVar10 >> 3)) * 8,uVar9);
        uVar7 = -iVar5;
        iVar5 = 0;
        piVar6[1] = (int)uVar7 >> 3;
        piVar12 = piVar6;
        piVar13 = aiStack_88;
        do {
          iVar8 = *piVar12;
          lVar1 = (longlong)*piVar13 * (longlong)(int)uVar7;
          lVar2 = (longlong)iVar8 * (longlong)(int)uVar7;
          iVar5 = iVar5 + 1;
          *piVar13 = ((uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1) + *piVar13;
          *piVar12 = ((uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1) + iVar8;
          piVar12 = piVar12 + -1;
          piVar13 = piVar13 + 1;
        } while (iVar5 < iVar11 + 1 >> 1);
      }
      iStack_98 = (int)uVar7 >> 0x1f;
      iVar11 = iVar11 + 1;
      iVar5 = (int)((ulonglong)uVar7 * (ulonglong)uVar7 >> 0x20) + uVar7 * iStack_98 * 2;
      uVar7 = (uint)((ulonglong)uVar7 * (ulonglong)uVar7) >> 0x1f | iVar5 * 2;
      lVar1 = (ulonglong)uVar7 * (ulonglong)uVar9;
      uVar9 = uVar9 - ((uint)lVar1 >> 0x1f |
                      (uVar9 * (iVar5 >> 0x1f) + uVar7 * ((int)uVar9 >> 0x1f) +
                      (int)((ulonglong)lVar1 >> 0x20)) * 2);
      piVar6 = piVar6 + 1;
      puVar10 = puVar10 + 1;
    } while ((int)*param_2 >> 10 <= (int)uVar9);
  }
  iVar11 = 0;
  puVar4 = (undefined2 *)(iStack_8c + -2);
  piVar6 = aiStack_88;
  do {
    iVar11 = iVar11 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = (short)((uint)(*piVar6 + 0x8000) >> 0x10);
    piVar6 = piVar6 + 1;
  } while (iVar11 < param_3);
  return;
}


