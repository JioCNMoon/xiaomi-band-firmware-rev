// FUN_0c3795d4 @ 0xc3795d4  (thumb)

undefined4 FUN_0c3795d4(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc08a48,0x2cda301c,0x1d);
  }
  else {
    iVar1 = FUN_0c36f068(3,1,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda301c,0x24);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc08a98,0x2cda301c,0x28);
      puVar2 = (undefined2 *)FUN_0c36e4bc(iVar1);
      if (puVar2 != (undefined2 *)0x0) {
        FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda301c,0x31,*puVar2);
        if (puVar2[2] == 1) {
          func_0x0c595e30(param_1,puVar2 + 6,100);
        }
        FUN_0c36f0a4(iVar1);
        FUN_0c36f0a4(puVar2);
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda301c,0x2c);
      FUN_0c36f0a4(iVar1);
    }
  }
  return 0xffffffff;
}


