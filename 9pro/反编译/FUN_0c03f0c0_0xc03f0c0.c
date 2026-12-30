// FUN_0c03f0c0 @ 0xc03f0c0  (thumb)

uint FUN_0c03f0c0(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6
                 )

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  int iStack_38;
  
  uVar1 = *(ushort *)(param_1 + 0x1d);
  uVar4 = uVar1 - 1;
  if (param_1[0x20] == 0) {
    if (*(code **)(*param_1 + 4) == (code *)0x0) {
      uVar5 = 0xffffffda;
    }
    else {
      uVar5 = (**(code **)(*param_1 + 4))();
    }
    if (uVar5 != param_5) {
      FUN_0c06b0e8(3,0x2c5d9948,0x2c5da394,param_5,param_3,param_4,uVar5);
    }
  }
  else {
    uVar5 = 0;
    for (uVar12 = param_5; uVar12 != 0; uVar12 = uVar12 - uVar8) {
      uVar13 = (uint)*(ushort *)(param_1 + 0x1d);
      lVar17 = FUN_0c486984(param_3,param_4,uVar13,0);
      iVar7 = (int)((ulonglong)lVar17 >> 0x20);
      uVar6 = (uint)lVar17;
      uVar5 = param_1[0x22];
      iVar10 = param_1[0x23];
      if ((int)((iVar7 - iVar10) - (uint)(uVar6 < uVar5)) < 0 ==
          (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)(uVar6 < uVar5)))) {
        uVar5 = 0xffffffe4;
        break;
      }
      iVar10 = (iVar10 - iVar7) - (uint)(uVar5 < uVar6);
      uVar11 = uVar4 + uVar12 & -(uint)uVar1;
      uVar8 = (uint)(uVar5 - uVar6 < uVar11);
      if (iVar10 < (int)uVar8) {
        uVar11 = uVar5 - uVar6;
      }
      iVar15 = 0;
      if (iVar10 < (int)uVar8) {
        iVar15 = iVar10;
      }
      iVar10 = param_1[0x20];
      lVar2 = lVar17;
      while( true ) {
        iStack_38 = (int)((ulonglong)lVar2 >> 0x20);
        uVar5 = (uint)lVar2;
        lVar3 = lVar17 + CONCAT44(iVar15,uVar11) + -1;
        iVar14 = (int)((ulonglong)lVar3 >> 0x20);
        bVar16 = uVar5 < (uint)lVar3;
        if ((int)((iStack_38 - iVar14) - (uint)bVar16) < 0 ==
            (SBORROW4(iStack_38,iVar14) != SBORROW4(iStack_38 - iVar14,(uint)bVar16))) break;
        iVar14 = iVar10 + uVar5 * 8;
        uVar8 = *(uint *)(iVar10 + uVar5 * 8);
        if (*(uint *)(iVar14 + 8) - uVar8 != 1 ||
            *(int *)(iVar14 + 0xc) - *(int *)(iVar14 + 4) != (uint)(*(uint *)(iVar14 + 8) < uVar8))
        {
          uVar11 = (1 - uVar6) + uVar5;
          break;
        }
        lVar2 = lVar2 + 1;
      }
      pcVar9 = *(code **)(*param_1 + 4);
      uVar8 = uVar11 * uVar13;
      if (uVar12 <= uVar11 * uVar13) {
        uVar8 = uVar12;
      }
      if (pcVar9 == (code *)0x0) {
        uVar18 = 0xffffffda;
      }
      else {
        lVar17 = (ulonglong)*(uint *)(iVar10 + uVar6 * 8) * (ulonglong)uVar13;
        uVar5 = (uint)lVar17;
        uVar18 = (*pcVar9)(*param_1,pcVar9,uVar5 + (param_3 & uVar4),
                           uVar13 * *(int *)(iVar10 + uVar6 * 8 + 4) +
                           (int)((ulonglong)lVar17 >> 0x20) +
                           (param_4 & (int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,param_3 & uVar4),
                           uVar8,param_6);
      }
      uVar5 = (uint)uVar18;
      if ((uVar5 != uVar8) && (uVar5 != 0xffffff8b)) {
        FUN_0c03e19c(param_1,(int)((ulonglong)uVar18 >> 0x20),uVar6,iVar7);
        break;
      }
      bVar16 = CARRY4(uVar8,param_3);
      param_3 = uVar8 + param_3;
      param_6 = param_1[1] * uVar8 + param_6;
      param_4 = param_4 + bVar16;
    }
    if (uVar12 != param_5) {
      uVar5 = param_5 - uVar12;
    }
  }
  return uVar5;
}


