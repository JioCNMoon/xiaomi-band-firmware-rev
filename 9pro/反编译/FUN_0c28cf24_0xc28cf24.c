// FUN_0c28cf24 @ 0xc28cf24  (thumb)

undefined1 FUN_0c28cf24(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c597f,0x2c625a16);
  }
  else {
    if (param_3 == 0) {
      uVar2 = 0x2c67de8d;
    }
    else {
      puVar1 = (undefined1 *)FUN_0c217fd4(param_3);
      if (puVar1 != (undefined1 *)0x0) {
        return *puVar1;
      }
      uVar2 = 0x2c79bcac;
    }
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c597f,uVar2);
  }
  return 0;
}


