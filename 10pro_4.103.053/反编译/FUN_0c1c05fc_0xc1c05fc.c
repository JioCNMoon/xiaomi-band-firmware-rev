// FUN_0c1c05fc @ 0xc1c05fc  (thumb)

undefined4 FUN_0c1c05fc(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  
  lVar13 = FUN_0c1a034c(param_1,2);
  iVar10 = (int)((ulonglong)lVar13 >> 0x20);
  uVar4 = (uint)lVar13;
  lVar14 = FUN_0c1a034c(param_1,3);
  iVar11 = (int)((ulonglong)lVar14 >> 0x20);
  uVar5 = (uint)lVar14;
  lVar15 = FUN_0c1a034c(param_1,4);
  iVar9 = (int)((ulonglong)lVar15 >> 0x20);
  uVar6 = (uint)lVar15;
  iVar7 = FUN_0c19d6c0(param_1,5);
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  else {
    iVar7 = 5;
  }
  iVar8 = FUN_0c19d6c0(param_1);
  if (iVar8 != 5) {
    iVar8 = FUN_0c19e74c(param_1,1);
    if (iVar8 != 0) {
      FUN_0c19e154(param_1,0x2cbbd840);
      iVar8 = FUN_0c19e5e0(param_1,0xfffffffe);
      if (iVar8 != 0) {
        FUN_0c19d3c4(param_1,0xfffffffd);
        goto LAB_0c1c0648;
      }
    }
    FUN_0c1a01dc(param_1,1,5);
  }
LAB_0c1c0648:
  iVar8 = FUN_0c19d6c0(param_1,iVar7);
  if (iVar8 != 5) {
    iVar8 = FUN_0c19e74c(param_1,iVar7);
    if (iVar8 != 0) {
      FUN_0c19e154(param_1,0x2cbbd848);
      iVar8 = FUN_0c19e5e0(param_1,0xfffffffe);
      if (iVar8 != 0) {
        FUN_0c19d3c4(param_1,0xfffffffd);
        goto LAB_0c1c0656;
      }
    }
    FUN_0c1a01dc(param_1,iVar7,5);
  }
LAB_0c1c0656:
  if ((int)((iVar11 - iVar10) - (uint)(uVar5 < uVar4)) < 0 !=
      (SBORROW4(iVar11,iVar10) != SBORROW4(iVar11 - iVar10,(uint)(uVar5 < uVar4))))
  goto LAB_0c1c06dc;
  if ((iVar10 < (int)(uint)(uVar4 == 0)) &&
     (iVar8 = (iVar10 + -0x80000000) - (uint)(uVar4 < 2), bVar12 = uVar4 - 2 < uVar5,
     (int)((iVar8 - iVar11) - (uint)bVar12) < 0 !=
     (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)bVar12)))) {
    FUN_0c19fc20(param_1,3,0x2cbbec6c);
  }
  lVar14 = lVar14 - lVar13;
  uVar1 = -(int)(lVar14 + 1);
  iVar8 = (0x7fffffff - (int)((ulonglong)(lVar14 + 1) >> 0x20)) + (uint)(0xfffffffe < uVar1 - 1);
  if ((int)((iVar8 - iVar9) - (uint)(uVar1 < uVar6)) < 0 ==
      (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar1 < uVar6)))) {
    if (((int)((iVar11 - iVar9) - (uint)(uVar5 < uVar6)) < 0 ==
         (SBORROW4(iVar11,iVar9) != SBORROW4(iVar11 - iVar9,(uint)(uVar5 < uVar6)))) &&
       ((int)((iVar10 - iVar9) - (uint)(uVar4 < uVar6)) < 0 !=
        (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)(uVar4 < uVar6))))) {
joined_r0x0c1c07b4:
      if ((iVar7 == 1) || (iVar10 = FUN_0c19daa0(param_1,1,5,0), iVar10 != 0)) {
        do {
          FUN_0c19e504(param_1,1,(int)(lVar13 + lVar14),(int)((ulonglong)(lVar13 + lVar14) >> 0x20))
          ;
          FUN_0c19eb14(param_1,iVar7,(int)(lVar15 + lVar14),
                       (int)((ulonglong)(lVar15 + lVar14) >> 0x20));
          iVar10 = (int)lVar14 + -1;
          iVar11 = (int)((ulonglong)lVar14 >> 0x20) - (uint)((int)lVar14 == 0);
          lVar14 = CONCAT44(iVar11,iVar10);
        } while (iVar11 != -1 || iVar10 != -1);
        goto LAB_0c1c06dc;
      }
    }
  }
  else {
    FUN_0c19fc20(param_1,4,0x2cbbec88);
    if (((int)((iVar11 - iVar9) - (uint)(uVar5 < uVar6)) < 0 ==
         (SBORROW4(iVar11,iVar9) != SBORROW4(iVar11 - iVar9,(uint)(uVar5 < uVar6)))) &&
       ((int)((iVar10 - iVar9) - (uint)(uVar4 < uVar6)) < 0 !=
        (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)(uVar4 < uVar6)))))
    goto joined_r0x0c1c07b4;
  }
  lVar2 = lVar13;
  do {
    FUN_0c19e504(param_1,1,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
    lVar3 = lVar2 + (lVar15 - lVar13);
    FUN_0c19eb14(param_1,iVar7,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
    lVar2 = lVar2 + 1;
  } while (lVar14 + lVar13 + 1 != lVar2);
LAB_0c1c06dc:
  FUN_0c19d650(param_1,iVar7);
  return 1;
}


