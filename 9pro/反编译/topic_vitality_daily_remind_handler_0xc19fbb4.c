// topic_vitality_daily_remind_handler @ 0xc19fbb4  (thumb)

void topic_vitality_daily_remind_handler(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = (int)cRam200be260;
  uVar4 = num_connects(0);
  iVar3 = FUN_0c0e0ca2((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),iVar3);
  uVar1 = refresh_cur_watchface();
  iVar2 = page_out(uVar1,0x16);
  if (iVar3 != iVar2) {
    uVar1 = refresh_cur_watchface();
    FUN_0c182bb4(uVar1,7,0);
    uVar1 = refresh_cur_watchface();
    FUN_0c182bb4(uVar1,0x16,iVar3);
    *(undefined1 *)(param_1 + 0x19) = 0;
    uVar1 = FUN_0c187bc0();
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    FUN_0c06b0e8(6,0x2c6764c6,0x2c675111,iVar2,iVar3);
  }
  return;
}


