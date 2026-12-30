// status_init @ 0xc109288  (thumb)

undefined4 status_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  
  FUN_0c1091f8(param_1,1,7,param_4,param_4);
  lVar8 = FUN_0c100c78(param_1,1);
  lVar8 = lVar8 + 1;
  uVar5 = (uint)((ulonglong)lVar8 >> 0x20);
  iVar2 = FUN_0c0ffd04(param_1);
  lVar9 = lVar8;
  if (iVar2 != 2) {
    if (iVar2 != 3) {
      uVar3 = FUN_0c100968(param_1,0x2c64c071);
      return uVar3;
    }
    lVar9 = calculate_whether_have_fes(param_1,2);
    iVar2 = (int)((ulonglong)lVar9 >> 0x20);
    uVar4 = (uint)((ulonglong)(lVar9 + -1) >> 0x20);
    bVar7 = (uint)lVar8 <= (uint)(lVar9 + -1);
    if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)bVar7) {
      FUN_0c105334(param_1,2,0x2c64c05a,(uVar4 - uVar5) - (uint)!bVar7);
    }
    while( true ) {
      iVar6 = (int)((ulonglong)lVar8 >> 0x20);
      uVar5 = (uint)lVar8;
      bVar7 = (uint)lVar9 < uVar5;
      if ((int)((iVar2 - iVar6) - (uint)bVar7) < 0 ==
          (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)bVar7))) break;
      lVar1 = lVar8 + -1;
      lVar8 = lVar8 + -1;
      FUN_0c108b08(param_1,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
      set_holidays_info_cb(param_1,1,uVar5,iVar6);
    }
  }
  set_holidays_info_cb(param_1,1,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20));
  return 0;
}


