// FUN_0c5b88a8 @ 0xc5b88a8  (thumb)

undefined4 FUN_0c5b88a8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(4,0x2cb85f48,0x2cbe9948,0x2cd3ff44);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(4,0x2cbee064,0x2cbe9948,0x2cd3ff44);
  }
  else {
    iVar3 = param_1;
    FUN_0c130d20(4,0x2cbee080,0x2cbe9948,0x2cd3ff44,param_1);
    piVar1 = (int *)async_complete_screen_state_change(1,8);
    iVar2 = iRam201202ac;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = param_2;
      iVar2 = FUN_0c6751c4(iVar2 + 0x58,0x25);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbee0a4,0x2cbe9948,0x2cd3ff44,iVar3);
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3ff44,0x2cbee094);
  }
  return 0xffffffff;
}


