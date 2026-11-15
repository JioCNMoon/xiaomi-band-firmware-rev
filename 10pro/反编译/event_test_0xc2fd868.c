// event_test @ 0xc2fd868  (FUN_0c3a2658)

undefined4 event_test(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (((0x36 < param_1 - 3U) || (-1 < param_1 << 0x1f)) || (0x1f < param_3)) {
    return 7;
  }
  if (param_2 != 0) {
    param_2 = param_2 + 4;
  }
  iVar1 = func_0x0c75e048(param_1,param_2,param_3,param_1 << 0x1f,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb55d44,0x2ccffc38,iVar1);
  }
  return 1;
}


