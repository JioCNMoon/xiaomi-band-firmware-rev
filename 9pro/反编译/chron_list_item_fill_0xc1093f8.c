// chron_list_item_fill @ 0xc1093f8  (thumb)

undefined4 chron_list_item_fill(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iStack_2c;
  
  lVar12 = calculate_whether_have_fes(param_1,2);
  iVar10 = (int)((ulonglong)lVar12 >> 0x20);
  uVar9 = (uint)lVar12;
  lVar13 = calculate_whether_have_fes(param_1,3);
  iVar6 = (int)((ulonglong)lVar13 >> 0x20);
  uVar3 = (uint)lVar13;
  lVar14 = calculate_whether_have_fes(param_1,4);
  iVar7 = (int)((ulonglong)lVar14 >> 0x20);
  uVar4 = (uint)lVar14;
  iVar5 = FUN_0c0ffea4(param_1,5);
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  else {
    iVar5 = 5;
  }
  FUN_0c1091f8(param_1,1);
  FUN_0c1091f8(param_1,iVar5,2);
  if ((int)((iVar6 - iVar10) - (uint)(uVar3 < uVar9)) < 0 ==
      (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)(uVar3 < uVar9)))) {
    if ((iVar10 < (int)(uint)(uVar9 == 0)) &&
       (iVar8 = (iVar10 + -0x80000000) - (uint)(uVar9 < 2), bVar11 = uVar9 - 2 < uVar3,
       (int)((iVar8 - iVar6) - (uint)bVar11) < 0 !=
       (SBORROW4(iVar8,iVar6) != SBORROW4(iVar8 - iVar6,(uint)bVar11)))) {
      FUN_0c105334(param_1,3,0x2c64c097);
    }
    lVar13 = lVar13 - lVar12;
    uVar1 = -(int)(lVar13 + 1);
    iVar8 = (0x7fffffff - (int)((ulonglong)(lVar13 + 1) >> 0x20)) + (uint)(0xfffffffe < uVar1 - 1);
    if ((int)((iVar8 - iVar7) - (uint)(uVar1 < uVar4)) < 0 !=
        (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)(uVar1 < uVar4)))) {
      FUN_0c105334(param_1,4,0x2c64c0b1);
    }
    if ((((int)((iVar6 - iVar7) - (uint)(uVar3 < uVar4)) < 0 ==
          (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)(uVar3 < uVar4)))) &&
        ((int)((iVar10 - iVar7) - (uint)(uVar9 < uVar4)) < 0 !=
         (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar9 < uVar4))))) &&
       ((iVar5 == 1 || (iVar10 = draw_updata_calendar(param_1,1,5,0), iVar10 != 0)))) {
      do {
        iStack_2c = (int)((ulonglong)lVar13 >> 0x20);
        FUN_0c108b08(param_1,1,(int)(lVar12 + lVar13),(int)((ulonglong)(lVar12 + lVar13) >> 0x20));
        set_holidays_info_cb
                  (param_1,iVar5,(int)(lVar14 + lVar13),(int)((ulonglong)(lVar14 + lVar13) >> 0x20))
        ;
        iVar10 = (int)lVar13 + -1;
        iStack_2c = iStack_2c - (uint)((int)lVar13 == 0);
        lVar13 = CONCAT44(iStack_2c,iVar10);
      } while (iStack_2c != -1 || iVar10 != -1);
    }
    else {
      uVar9 = 0;
      iVar10 = 0;
      do {
        lVar2 = CONCAT44(iVar10,uVar9);
        FUN_0c108b08(param_1,1,(int)(lVar12 + lVar2),(int)((ulonglong)(lVar12 + lVar2) >> 0x20));
        set_holidays_info_cb
                  (param_1,iVar5,(int)(lVar14 + lVar2),(int)((ulonglong)(lVar14 + lVar2) >> 0x20));
        bVar11 = 0xfffffffe < uVar9;
        uVar9 = uVar9 + 1;
        iVar10 = iVar10 + (uint)bVar11;
      } while (lVar13 != lVar2);
    }
  }
  FUN_0c0ffe22(param_1,iVar5);
  return 1;
}


