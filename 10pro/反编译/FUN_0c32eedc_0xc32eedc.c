// FUN_0c32eedc @ 0xc32eedc  (thumb)

undefined4 FUN_0c32eedc(undefined4 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
  iVar2 = FUN_0c32fcc8(param_1,param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0c32fd0c(param_1,&uStack_24,10);
    if (iVar2 == 10) {
      puStack_2c = &uStack_24;
      uStack_28 = 0;
      iVar2 = FUN_0c32fde0(&puStack_2c,8);
      *param_4 = (char)iVar2;
      if (iVar2 != 1) {
        FUN_0c32fd4c(3,0x2cb61ee4);
        return 0xffff;
      }
      iVar2 = FUN_0c32fde0(&puStack_2c,8);
      param_4[1] = (char)iVar2;
      if (iVar2 == param_2) {
        uVar3 = FUN_0c32fef8(&puStack_2c,0x20);
        *(undefined4 *)(param_4 + 4) = uVar3;
        uVar1 = FUN_0c32fde0(&puStack_2c,8);
        param_4[8] = uVar1;
        iVar2 = FUN_0c32fde0(&puStack_2c,8);
        param_4[9] = (char)iVar2;
        if (iVar2 == 0) {
          FUN_0c32fd4c(3,0x2cb61f24);
          return 0xffff;
        }
        return 0;
      }
      FUN_0c32fd4c(3,0x2cb61ef8,iVar2,param_2);
      return 0xffff;
    }
    FUN_0c32fd4c(3,0x2cb61eb4,0x2cd05844);
  }
  else {
    FUN_0c32fd4c(3,0x2cb61e9c,0x2cd05844);
  }
  FUN_0c32fd4c(3,0x2cb61ecc);
  return 0xffff;
}


