// widget_update @ 0xc10957e  (thumb)

undefined4 widget_update(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack_218;
  undefined1 *puStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_204 [516];
  
  FUN_0c1091f8(param_1,1,5);
  FUN_0c100c78();
  uVar2 = FUN_0c0fffb8();
  lVar8 = new_draw_detail_time();
  iVar4 = (int)((ulonglong)lVar8 >> 0x20);
  lVar9 = new_draw_detail_time();
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  uVar3 = (uint)lVar9;
  puStack_214 = auStack_204;
  uStack_210 = 0x200;
  uStack_20c = 0;
  lVar1 = lVar8;
  while (iVar6 = (int)((ulonglong)lVar1 >> 0x20), bVar7 = (uint)lVar1 < uVar3,
        (int)((iVar6 - iVar5) - (uint)bVar7) < 0 !=
        (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)bVar7))) {
    tag_list_create();
    FUN_0c100b6a(&puStack_214,uVar2,uStack_218);
    lVar1 = lVar1 + 1;
  }
  bVar7 = uVar3 < (uint)lVar8;
  if ((int)((iVar5 - iVar4) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar7))) {
    lVar1 = lVar9 - lVar8;
  }
  else {
    lVar1 = 0;
  }
  if (lVar9 == lVar1 + lVar8) {
    tag_list_create();
  }
  FUN_0c0ffd6e(&puStack_214);
  return 1;
}


