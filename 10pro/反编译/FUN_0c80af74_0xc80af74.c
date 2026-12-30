// FUN_0c80af74 @ 0xc80af74  (thumb)

undefined8 FUN_0c80af74(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  uint uStack_1c;
  
  iVar2 = FUN_0c7d6260(*param_1);
  uStack_24._1_3_ = (undefined3)uRam2cc9b408;
  uStack_24 = CONCAT31(uStack_24._1_3_,0xe);
  uStack_20 = (undefined1)((uint)uRam2cc9b408 >> 0x18);
  iStack_2c = 0;
  uStack_1c = uStack_1c & 0xffffff00;
  uStack_1f = uRam2cc9b40c;
  uStack_1d = uRam2cc9b40e;
  iVar3 = FUN_0c81e094(*(undefined4 *)(iVar2 + 0x110),&uStack_24,&iStack_2c);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  }
  if (iVar3 == 0) {
    uStack_1d = 0;
    uStack_24._1_3_ = (undefined3)uRam2cc9b410;
    uStack_24 = CONCAT31(uStack_24._1_3_,0xc);
    uStack_20 = (undefined1)((uint)uRam2cc9b410 >> 0x18);
    uStack_1f = uRam2cc9b414;
    iVar2 = FUN_0c81e094(*(undefined4 *)(iVar2 + 0x110),&uStack_24,&iStack_2c,1);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
    }
    if (iVar2 == 0) {
      uVar4 = 0x300000000;
      uVar5 = FUN_0c7d62a8(0,3);
      goto joined_r0x0c80b03e;
    }
    *(undefined1 *)(iStack_2c + iStack_28) = 0;
    uVar4 = show_morning_repot(*param_1,iStack_2c,iStack_28,0x2cc9b410,0x21);
  }
  else {
    uVar4 = unsubscribe_spo2_data(*param_1,iStack_2c,iStack_28,1);
  }
  uVar5 = FUN_0c7d62a8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
joined_r0x0c80b03e:
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar5 == 0) {
    uVar4 = FUN_0c851f04(*param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,uVar1);
    iVar2 = FUN_0c7d6290((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  }
  else {
    iVar2 = FUN_0c7d6290((int)uVar4,uVar1);
  }
  if (iVar2 != 0) {
    goto_sport_waiting_page(*param_1);
    FUN_0c7d63f8(*param_1,extraout_r1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    uVar4 = 0x300000000;
  }
  if (iStack_2c != 0) {
    FUN_0c688868();
  }
  return uVar4;
}


