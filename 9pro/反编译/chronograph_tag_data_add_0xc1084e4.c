// chronograph_tag_data_add @ 0xc1084e4  (thumb)

undefined4 chronograph_tag_data_add(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uStack_1c;
  
  iVar1 = FUN_0c0fff94(param_1,1,&uStack_1c);
  uVar6 = calculate_whether_have_fes(param_1,2);
  uVar2 = get_fes_type((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack_1c);
  lVar7 = new_draw_detail_time(param_1,3,0xffffffff,0xffffffff);
  iVar4 = (int)((ulonglong)lVar7 >> 0x20);
  uVar3 = (uint)lVar7;
  uVar5 = uStack_1c;
  if (((int)(uint)(uStack_1c < uVar3) <= -iVar4) && (uVar5 = uVar3, lVar7 < 0)) {
    uVar5 = (uint)(uStack_1c != 0);
    if ((int)((iVar4 + uVar5) - (uint)(uVar3 < -uStack_1c)) < 0 ==
        (SBORROW4(iVar4,-uVar5) != SBORROW4(iVar4 + uVar5,(uint)(uVar3 < -uStack_1c)))) {
      uVar5 = uStack_1c + 1 + uVar3;
    }
    else {
      uVar5 = 0;
    }
  }
  if (uVar5 < uVar2) {
    update_bar_color(param_1,0x2c62996e);
  }
  else {
    timer_screen_release(param_1,(uVar2 - 1) + iVar1,(1 - uVar2) + uVar5);
  }
  return 1;
}


