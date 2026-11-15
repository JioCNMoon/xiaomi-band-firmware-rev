//  @ 0xc21e394  (thumb)

void FUN_0c21e394(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x2c625a16;
  }
  else {
    if (param_2 != 0) {
      iVar1 = FUN_0c217fd4(param_4,param_3);
      switch(*(undefined1 *)(iVar1 + 1)) {
      case 0:
      case 1:
        func_0x0c1c2cf2(param_2);
        func_0x0c21e0fc(param_2,iVar1);
        return;
      case 2:
        func_0x0c1c2cf2(param_2);
        FUN_0c21e210(param_2,iVar1);
        return;
      case 3:
        func_0x0c1c2cf2(param_2);
        FUN_0c21bb8c(param_2,iVar1);
        return;
      case 4:
        func_0x0c1c2cf2(param_2);
        FUN_0c21bc4c(param_2,iVar1);
        return;
      case 5:
        func_0x0c1c2cf2(param_2);
        FUN_0c21abdc(param_2,iVar1);
        return;
      default:
        return;
      }
    }
    uVar2 = 0x2c6b7ebf;
  }
  func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69be81,uVar2);
  return;
}


