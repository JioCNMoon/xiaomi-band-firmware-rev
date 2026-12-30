// FUN_0c7dcd50 @ 0xc7dcd50  (thumb)

undefined8 FUN_0c7dcd50(int param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 != 0) {
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uVar1 = unsubscribe_hr_data(*(undefined4 *)(param_1 + 4));
    FUN_0c130d20(6,0x2cc96690,0x3f,param_2);
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    switch(param_2) {
    case 1:
      uStack_34 = uRam2cb3f174;
      uStack_30 = uRam2cb3f178 & 0xff;
      break;
    case 2:
      uStack_30 = uRam2cbf90a4;
      uStack_34 = uRam2cbf90a0;
      uStack_2c = uRam2cbf90a8 & 0xffff;
      break;
    default:
      uStack_34 = uRam2cc2a1d8;
      uStack_30 = uRam2cc2a1dc & 0xff;
      break;
    case 4:
      uStack_34 = uRam2cc11a10;
      uStack_30 = uRam2cc11a14 & 0xffffff;
      break;
    case 5:
    case 6:
      FUN_0c31b204(0x2cc966c0,&uStack_48,0x14);
      func_0x0c4c7f10(&uStack_34,&uStack_48);
    }
    FUN_0c130d20(6,0x2cc966d0,0x5a,&uStack_34);
    FUN_0c7d73bc(*(undefined4 *)(param_1 + 4),extraout_r1,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20)
                 ,0x2cc96c58,&uStack_34);
    return uVar1;
  }
  FUN_0c130d20(3,0x2cc96668,0x39);
  return 0;
}


