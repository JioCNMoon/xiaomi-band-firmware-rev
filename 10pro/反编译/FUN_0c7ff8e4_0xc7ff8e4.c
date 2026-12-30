// FUN_0c7ff8e4 @ 0xc7ff8e4  (thumb)

undefined4 FUN_0c7ff8e4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = FUN_0c7d63b8(uVar1,param_2,uVar2,uVar3);
  if ((int)uVar6 == 0) {
    FUN_0c85475c(3,0x2cc9a064,0x2cc9a04c,0xda);
  }
  else {
    uStack_28 = uVar4;
    uStack_24 = uVar5;
    uVar6 = app_signal(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3,uVar4,uVar5,1,&uStack_28);
    uVar7 = FUN_0c7d6290();
    if ((int)uVar7 == 0) {
      FUN_0c7d63f8(uVar1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,(int)((ulonglong)uVar6 >> 0x20))
      ;
      return 1;
    }
    FUN_0c85475c(3,0x2cc9a09c,0x2cc9a04c,0xe2);
    goto_sport_waiting_page(uVar1);
  }
  return 0;
}


