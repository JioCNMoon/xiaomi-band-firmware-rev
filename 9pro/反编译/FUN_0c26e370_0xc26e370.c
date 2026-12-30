// FUN_0c26e370 @ 0xc26e370  (thumb)

void FUN_0c26e370(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  uint uStack_2c;
  
  if (param_2 != 0) {
    (*(code *)*puRam200a1d40)(param_1,0);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x38) = param_3;
    }
    uVar2 = FUN_0c1c073c(param_2,0);
    iVar8 = *(int *)(param_1 + 0x38);
    uVar2 = FUN_0c258796(param_2,uVar2);
    FUN_0c1bbaba(uVar2,0x10);
    uRam200cda84 = ((iVar8 + 5U) / 10) * 10;
    FUN_0c06b0e8(6,0x2c6b825d,0x2c6bf31a,0x2c6b8c9a,iVar8,uRam200cda84);
    uVar1 = uRam200cda84;
    if (uRam200cda84 < 1000) {
      uVar3 = 0;
      uStack_2c = 1000;
    }
    else {
      uVar9 = FUN_0c485fe4(uRam200cda84);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar4 = (undefined4)uVar9;
      if (uVar1 < 5000) {
        FUN_0c4860d8(uVar4,uVar5,0x33333333,0x3fe33333);
        uVar3 = FUN_0c486688();
        uVar6 = 0x66666666;
        uVar7 = 0x3ff66666;
      }
      else {
        FUN_0c4860d8(uVar4,uVar5,0x66666666,0x3fe66666);
        uVar3 = FUN_0c486688();
        uVar6 = 0xcccccccd;
        uVar7 = 0x3ff4cccc;
      }
      FUN_0c4860d8(uVar4,uVar5,uVar6,uVar7);
      uStack_2c = FUN_0c486688();
    }
    uRam200cd98c = uVar1;
    uRam200cd960 = uVar3;
    uVar4 = FUN_0c268ab8(uVar2);
    uVar5 = FUN_0c268ab8(uVar2);
    FUN_0c1bafe2(uVar4,1,0x2d,0x76);
    FUN_0c1bafe2(uVar5,1,0xaf,0x76);
    uVar6 = FUN_0c1debbc(uVar2);
    uVar7 = FUN_0c2f3b20(0x200cb7ac);
    FUN_0c1c305a(uVar6,uVar7,0);
    FUN_0c1bafe2(uVar6,2,0,0xc5);
    vibrate_custom_timer_cb(uVar6,0x2c62b00f);
    uVar6 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar6,0x2c6b72c0);
    FUN_0c1bafe2(uVar6,2,0,0x76);
    uVar6 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar6,0x2c6b72e9);
    FUN_0c1bafe2(uVar6,5,0,0xffffff87);
    uVar6 = FUN_0c1debbc(uVar2);
    uVar7 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar6,uVar7,0);
    uVar7 = FUN_0c0645e0(0x2c6b0966);
    vibrate_custom_timer_cb(uVar6,uVar7);
    FUN_0c1bafe2(uVar6,2,0,0x44);
    text_letter_space(uVar4,uRam200cd960 / 1000,uStack_2c / 1000,1);
    text_letter_space(uVar5,0,99,1);
    text_color(uVar4,uRam200cda84 / 1000 - uRam200cd960 / 1000);
    text_color(uVar5,(uRam200cda84 % 1000) / 10);
    uVar4 = FUN_0c0645e0(0x2c6bb843);
    FUN_0c473de8(param_2,0,uVar4);
    uVar4 = lv_led(uVar2);
    FUN_0c3bda96(uVar4,0x2c689de2);
    FUN_0c1baf58(uVar4,0xa0,0x50);
    FUN_0c3bdaba(uVar4,0xff277af7);
    FUN_0c1bafe2(uVar4,1,0xaa,0x18c);
    close_sync_timer(uVar4,&UNK_0c2eed3d,7,0);
    uVar2 = lv_led(uVar2);
    FUN_0c3bda96(uVar2,0x2c6b729a);
    FUN_0c1baf58(uVar2,0xa0,0x50);
    FUN_0c3bdaba(uVar2,0xff222222);
    FUN_0c1bafe2(uVar2,1,6,0x18c);
    FUN_0c1c2f4a(uVar2,0x99,0);
    FUN_0c1bbaba(uVar2,2);
    close_sync_timer(uVar2,0xc2e8759,7,0);
  }
  return;
}


