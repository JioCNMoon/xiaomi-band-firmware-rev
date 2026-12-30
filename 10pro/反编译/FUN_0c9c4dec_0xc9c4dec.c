// FUN_0c9c4dec @ 0xc9c4dec  (thumb)

int FUN_0c9c4dec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c981450(param_1,param_2,0,param_3,param_4);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbc5324,0x2cb8991c,0x2cdbd130);
  }
  else {
    iVar2 = async_complete_screen_state_change(1,0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
      return iVar2;
    }
    FUN_0c98151c(iVar1);
    FUN_0c130d20(3,0x2ccb1d98,0x2cb8991c,0x2cdbd130);
  }
  return 0;
}


