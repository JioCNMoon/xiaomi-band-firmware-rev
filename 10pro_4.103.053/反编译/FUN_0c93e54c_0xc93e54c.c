// FUN_0c93e54c @ 0xc93e54c  (thumb)

undefined4 FUN_0c93e54c(undefined4 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = FUN_0c93f380(param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0c93f3d0(param_1,&uStack_24,10);
    if (iVar2 == 10) {
      puStack_2c = &uStack_24;
      uStack_28 = 0;
      iVar2 = FUN_0c93f4d8(&puStack_2c,8);
      *param_4 = (char)iVar2;
      if (iVar2 != 1) {
        FUN_0c93f418(3,0x2cce2a2c);
        return 0xffff;
      }
      iVar2 = FUN_0c93f4d8(&puStack_2c,8);
      param_4[1] = (char)iVar2;
      if (iVar2 == param_2) {
        uVar3 = FUN_0c93f5f0(&puStack_2c,0x20);
        *(undefined4 *)(param_4 + 4) = uVar3;
        uVar1 = FUN_0c93f4d8(&puStack_2c,8);
        param_4[8] = uVar1;
        iVar2 = FUN_0c93f4d8(&puStack_2c,8);
        param_4[9] = (char)iVar2;
        if (iVar2 == 0) {
          FUN_0c93f418(3,0x2cce2a6c);
          return 0xffff;
        }
        return 0;
      }
      FUN_0c93f418(3,0x2cce2a40,iVar2,param_2);
      return 0xffff;
    }
    FUN_0c93f418(3,0x2cce29fc,0x2ce0bdf8);
  }
  else {
    FUN_0c93f418(3,0x2cce29e4,0x2ce0bdf8);
  }
  FUN_0c93f418(3,0x2cce2a14);
  return 0xffff;
}


