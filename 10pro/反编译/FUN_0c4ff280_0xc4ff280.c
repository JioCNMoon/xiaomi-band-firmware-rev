// FUN_0c4ff280 @ 0xc4ff280  (thumb)

void FUN_0c4ff280(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c5025d0(*param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c500a50(*param_4);
      if (iVar1 != 0) {
        FUN_0c500a9c(param_1,param_2,param_3,param_4);
        return;
      }
      iVar1 = FUN_0c4fe938(*param_4);
      if (iVar1 == 0) {
        iVar1 = FUN_0c4fb7ec(*param_4);
        if (iVar1 != 0) {
          FUN_0c4fb324(param_1,param_2,param_3,param_4);
        }
      }
      else {
        FUN_0c4fe4b8(param_1,param_2,param_3,param_4);
      }
    }
    else {
      FUN_0c502680(param_1,param_2,param_3,param_4);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbb00a0,0x2cb7aa24,0x2cd2bf90);
  return;
}


