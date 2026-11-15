// pair_timer_refresh @ 0xc156e7c  (thumb)

undefined4
pair_timer_refresh(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5,int param_6)

{
  undefined8 uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar1 = FUN_0c150154(param_1,&UNK_0c1defed,1,param_6 * 2,1,&uStack_20);
  if ((int)((ulonglong)uVar1 >> 0x20) != 6) {
    *param_5 = uVar1;
    uVar1 = FUN_0c150154(param_1,&UNK_0c1defed,1,param_6 * 2 + 1,1,&uStack_20);
    if ((int)((ulonglong)uVar1 >> 0x20) != 6) {
      param_5[1] = uVar1;
      return 0;
    }
    FUN_0c14c0d0(param_1,6,*(undefined4 *)param_5,*(undefined4 *)((int)param_5 + 4));
  }
  return 0xffffffff;
}


