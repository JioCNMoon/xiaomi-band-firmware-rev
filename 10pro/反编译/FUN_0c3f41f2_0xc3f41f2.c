// FUN_0c3f41f2 @ 0xc3f41f2  (FUN_0c3a2658)

undefined4 FUN_0c3f41f2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_30 [32];
  
  auStack_30[0] = (undefined1)param_4;
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    func_0x0c5ed170(param_4,0x2cb84c34,0x2cd18af4,param_4,0x2cb84c54);
    (**(code **)(param_2 + 0x14))(param_2,auStack_30);
  }
  return 0;
}


