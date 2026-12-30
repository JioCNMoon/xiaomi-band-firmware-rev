// FUN_0c10932c @ 0xc10932c  (thumb)

undefined4 FUN_0c10932c(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  FUN_0c1091f8(param_1,1,7);
  lVar9 = FUN_0c100c78(param_1,1);
  uVar4 = (uint)((ulonglong)lVar9 >> 0x20);
  uVar2 = (uint)lVar9;
  lVar10 = new_draw_detail_time(param_1,2,uVar2,uVar4);
  iVar5 = (int)((ulonglong)lVar10 >> 0x20);
  uVar3 = (uint)lVar10;
  if (lVar9 != lVar10) {
    uVar6 = (uint)((ulonglong)(lVar10 + -1) >> 0x20);
    bVar8 = (uint)(lVar10 + -1) <= uVar2;
    if (uVar4 <= uVar6 && (uint)bVar8 <= uVar4 - uVar6) {
      FUN_0c105334(param_1,1,0x2c64c05a,(uVar4 - uVar6) - (uint)!bVar8);
    }
  }
  FUN_0c108b08(param_1,1,uVar3,iVar5);
  lVar1 = lVar10;
  while( true ) {
    iVar7 = (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = (uint)lVar1;
    if ((int)((iVar7 - uVar4) - (uint)(uVar6 < uVar2)) < 0 ==
        (SBORROW4(iVar7,uVar4) != SBORROW4(iVar7 - uVar4,(uint)(uVar6 < uVar2)))) break;
    lVar1 = lVar1 + 1;
    FUN_0c108b08(param_1,1,uVar6 + 1);
    set_holidays_info_cb(param_1,1,uVar6,iVar7);
  }
  if ((int)((uVar4 - iVar5) - (uint)(uVar2 < uVar3)) < 0 ==
      (SBORROW4(uVar4,iVar5) != SBORROW4(uVar4 - iVar5,(uint)(uVar2 < uVar3)))) {
    lVar9 = lVar9 - lVar10;
  }
  else {
    lVar9 = 0;
  }
  uVar11 = FUN_0c106ea8(param_1,1);
  set_holidays_info_cb
            ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)(lVar9 + lVar10),
             (int)((ulonglong)(lVar9 + lVar10) >> 0x20));
  return 1;
}


