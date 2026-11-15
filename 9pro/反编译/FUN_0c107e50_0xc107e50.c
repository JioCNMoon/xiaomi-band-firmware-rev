//  @ 0xc107e50  (thumb)

int FUN_0c107e50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack_6c;
  char *pcStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  pcStack_68 = (char *)FUN_0c0fff94(param_1,1,0);
  iVar2 = FUN_0c0fff94(param_1,2,&uStack_6c);
  uVar9 = new_draw_detail_time(param_1,3,1,0);
  uVar3 = uStack_6c;
  uVar9 = get_fes_type((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uStack_6c);
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar5 = (int)uVar9 - 1;
  if (uVar3 < uVar5) {
    on_destroy(param_1,3,0x2c64bd6b);
    uVar4 = extraout_r1;
  }
  iVar7 = 0;
  uStack_58 = 1;
  uStack_54 = 1;
  uStack_5c = param_1;
  while (iVar8 = iVar7 + 1, *pcStack_68 != '\0') {
    uVar3 = save_to_db(&uStack_5c,uVar5,&pcStack_68,&iStack_60,&iStack_64);
    iVar1 = iStack_60;
    iVar6 = iStack_64;
    if (uStack_6c - uVar5 < (uint)(iStack_64 + iStack_60)) {
      on_destroy(param_1,2,0x2c64bd8a);
    }
    iVar6 = uVar5 + iVar6;
    FUN_0c1009a8(param_1,2,0x2c64bda0);
    uVar4 = extraout_r1_00;
    switch(uVar3) {
    case 0:
    case 1:
      uVar9 = calendar_destroy(param_1,iVar2 + iVar6,uStack_58,iVar1,(uVar3 ^ 1) & 0xff);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      FUN_0c107540(param_1,uVar4,(int)uVar9,uVar4);
      uVar4 = extraout_r1_01;
      break;
    case 2:
      reminder_rtc_alarm_cb(&uStack_50,iVar2 + iVar6,iVar1,uStack_58);
      uVar9 = CONCAT44(extraout_r1_02,uStack_50);
      uVar4 = uStack_4c;
      if (iVar1 == 4) {
        uVar9 = func_0x0c486028(uStack_50);
        uVar4 = (int)((ulonglong)uVar9 >> 0x20);
      }
      calendar_destroy(param_1,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar4);
      uVar4 = extraout_r1_03;
      break;
    case 3:
      timer_screen_release(param_1,iVar2 + iVar6,iVar1);
      uVar4 = extraout_r1_04;
      break;
    case 4:
      uVar3 = calendar_destroy(param_1,iVar2 + iVar6,uStack_58,iVar1,0);
      if ((uStack_6c - iVar1) - iVar6 < uVar3) {
        on_destroy(param_1,2,0x2c64bd8a);
      }
      timer_screen_release(param_1,iVar1 + iVar6 + iVar2,uVar3);
      iVar6 = iVar6 + uVar3;
      uVar4 = extraout_r1_05;
      break;
    case 5:
      iVar7 = func_0x0c434888(iVar2 + iVar6);
      if (uStack_6c <= (uint)(iVar6 + iVar7)) {
        on_destroy(param_1,2,0x2c64bdb1);
      }
      timer_screen_release(param_1,iVar2 + iVar6,iVar7);
      iVar6 = iVar6 + iVar7 + 1;
      uVar4 = extraout_r1_06;
      break;
    case 6:
    case 7:
    case 8:
      iVar8 = iVar7;
    }
    iVar7 = iVar8;
    uVar5 = iVar6 + iVar1;
  }
  FUN_0c107540(param_1,uVar4,uVar5 + 1);
  return iVar8;
}


