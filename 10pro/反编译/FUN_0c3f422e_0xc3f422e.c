// FUN_0c3f422e @ 0xc3f422e  (thumb)

undefined4
FUN_0c3f422e(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  auStack_30[0] = (undefined1)param_1;
  if ((param_5 != 0) && (*(int *)(param_5 + 0x14) != 0)) {
    uStack_2c = param_2;
    uStack_28 = param_4;
    uStack_24 = param_3;
    FUN_0c5ed170(3,0x2cb84c34,0x2cd18af4,param_1,0x2cb84c64);
    (**(code **)(param_5 + 0x14))(param_5,auStack_30);
  }
  return 0;
}


