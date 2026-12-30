// FUN_0c4ff42c @ 0xc4ff42c  (thumb)

undefined4 FUN_0c4ff42c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb00c0,0x2cb7aa24,0x2cd2bf7c,param_4);
  }
  else {
    iVar1 = FUN_0c5025d0(*param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c502680(param_1,0,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_0c500a50(*param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c500a9c(param_1,0,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_0c4fe938(*param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c4fe4b8(param_1,0,param_2,param_3);
      return uVar2;
    }
    iVar1 = FUN_0c4fb7ec(*param_3);
    if (iVar1 != 0) {
      uVar2 = FUN_0c4fb324(param_1,0,param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}


