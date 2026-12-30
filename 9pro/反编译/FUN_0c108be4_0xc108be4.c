// FUN_0c108be4 @ 0xc108be4  (thumb)

int FUN_0c108be4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar7 = new_draw_detail_time(param_1,2,1,0);
  iVar3 = (int)((ulonglong)lVar7 >> 0x20);
  iVar1 = FUN_0c0ffea4(param_1,3);
  if (iVar1 < 1) {
    lVar8 = FUN_0c100c78(param_1,1);
  }
  else {
    lVar8 = calculate_whether_have_fes(param_1,3);
  }
  iVar1 = (int)((ulonglong)lVar8 >> 0x20);
  uVar2 = (uint)lVar8;
  bVar6 = uVar2 < (uint)lVar7;
  if ((int)((iVar1 - iVar3) - (uint)bVar6) < 0 ==
      (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar6))) {
    uVar5 = (uint)(lVar8 - lVar7);
    uVar4 = (uint)((ulonglong)(lVar8 - lVar7) >> 0x20);
    if (uVar4 == 0 && (0x7ffffffe < uVar5) <= uVar4) {
      iVar3 = FUN_0c0ffc0c(param_1,uVar5 + 1,0x7fffffff,uVar4 - (0x7ffffffe >= uVar5));
      if (iVar3 != 0) {
        while( true ) {
          if (lVar7 == lVar8) break;
          FUN_0c108b08(param_1,1,(int)lVar7,(int)((ulonglong)lVar7 >> 0x20));
          lVar7 = lVar7 + 1;
        }
        FUN_0c108b08(param_1,1,uVar2,iVar1);
        return uVar5 + 1;
      }
    }
    iVar1 = FUN_0c100968(param_1,0x2c64bfc9);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


