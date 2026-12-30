// FUN_0c21e2e4 @ 0xc21e2e4  (thumb)

int FUN_0c21e2e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c1bef90(0x2c69c2a4,param_1);
  pag_main_anim_state_changed_cb();
  if (iVar1 == 0) {
    uVar3 = 0x2c6d6977;
  }
  else {
    FUN_0c1bbaba(iVar1,0x10);
    iVar2 = FUN_0c217fd4(param_3,param_2);
    if (iVar2 != 0) {
      switch(*(undefined1 *)(iVar2 + 1)) {
      case 0:
      case 1:
        FUN_0c21e0fc(iVar1);
        return iVar1;
      case 2:
        FUN_0c21e210(iVar1);
        return iVar1;
      case 3:
        FUN_0c21bb8c(iVar1);
        return iVar1;
      case 4:
        FUN_0c21bc4c(iVar1);
        return iVar1;
      case 5:
        FUN_0c21abdc(iVar1,iVar2);
        return iVar1;
      default:
        return iVar1;
      }
    }
    uVar3 = 0x2c79bcac;
  }
  FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69ba9a,uVar3);
  FUN_0c06b0e8(3,0x2c69b2c2,0x2c6ea7f5,0x2c69ba9a,param_2);
  return 0;
}


