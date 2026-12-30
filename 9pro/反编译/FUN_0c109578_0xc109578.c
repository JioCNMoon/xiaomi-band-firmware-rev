// FUN_0c109578 @ 0xc109578  (thumb)

undefined4 FUN_0c109578(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 uStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  FUN_0c1091f8(param_1,1,5);
  uVar9 = FUN_0c100c78(param_1,1);
  uVar2 = FUN_0c0fffb8(param_1,2,0x2c62996e,&uStack_23c);
  lVar10 = new_draw_detail_time(param_1,3,1,0);
  iVar4 = (int)((ulonglong)lVar10 >> 0x20);
  lVar11 = new_draw_detail_time(param_1,4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  iVar5 = (int)((ulonglong)lVar11 >> 0x20);
  uVar3 = (uint)lVar11;
  puStack_238 = auStack_228;
  uStack_234 = 0x200;
  uStack_230 = 0;
  uStack_22c = param_1;
  lVar1 = lVar10;
  while( true ) {
    iVar6 = (int)((ulonglong)lVar1 >> 0x20);
    uVar7 = (uint)lVar1;
    if ((int)((iVar6 - iVar5) - (uint)(uVar7 < uVar3)) < 0 ==
        (SBORROW4(iVar6,iVar5) != SBORROW4(iVar6 - iVar5,(uint)(uVar7 < uVar3)))) break;
    tag_list_create(param_1,&puStack_238,uVar7);
    FUN_0c100b6a(&puStack_238,uVar2,uStack_23c);
    lVar1 = lVar1 + 1;
  }
  bVar8 = uVar3 < (uint)lVar10;
  if ((int)((iVar5 - iVar4) - (uint)bVar8) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar8))) {
    lVar1 = lVar11 - lVar10;
  }
  else {
    lVar1 = 0;
  }
  if (lVar11 == lVar1 + lVar10) {
    tag_list_create(param_1,&puStack_238);
  }
  FUN_0c0ffd6e(&puStack_238);
  return 1;
}


