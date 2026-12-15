// FUN_0c715410 @ 0xc715410  (thumb)

void FUN_0c715410(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  
  puStack_1c = (uint *)FUN_0ca57fd4(8);
  if (puStack_1c == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0,0x2cdd6898);
  }
  else {
    *puStack_1c = (uint)*(byte *)(param_2 + 0x2cdd6894);
    puStack_1c[1] = param_1;
    uStack_28 = 8;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = 2;
    iVar1 = FUN_0c286518(0x2010a454,param_1,&uStack_2c,0xc7151cd,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc7c6c8,0x2cc452d0,0x2cdd6898,iVar1);
      FUN_0ca57f88(puStack_1c);
      return;
    }
  }
  return;
}


