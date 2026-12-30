// FUN_0c566b44 @ 0xc566b44  (thumb)

undefined4 FUN_0c566b44(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_0c568438(param_3);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbd9238,0x2cbe5e7c,0x2cd376f0,param_3);
  }
  else if (iVar1 == param_2) {
    iVar1 = remotewidget(param_3,0,param_1,iVar1);
    if (-1 < iVar1) {
      return 1;
    }
    FUN_0c130d20(3,0x2cbd929c,0x2cbe5e7c,0x2cd376f0,param_3);
  }
  else {
    FUN_0c130d20(3,0x2cbd9260,0x2cbe5e7c,0x2cd376f0,param_3);
  }
  return 0;
}


