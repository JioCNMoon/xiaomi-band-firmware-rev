// FUN_0c8a76c8 @ 0xc8a76c8  (thumb)

void FUN_0c8a76c8(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccc466c,0x2cc8ce00,0x2cdfbaf0,*param_1);
  iVar1 = iRam20116ec4;
  *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) & 0xfb;
  if ((iVar1 == 0) || (iVar1 = func_0x0c596478(), iVar1 != 1)) {
    if (param_1[0x60] != 0) {
      func_0x0c5966d8();
    }
  }
  else {
    if (iRam20116ec4 != 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      func_0x0c5974f0();
      func_0x0c5972e0(iRam20116ec4,&uStack_30);
      auStack_3c[0] = 0;
      puStack_38 = &uStack_30;
      iStack_34 = iVar1;
      if (cRam20116f09 != '\0') {
        cRam20116f09 = '\0';
        FUN_0c86ff94(0x2cc8ce00,auStack_3c);
      }
    }
    func_0x0c5966d8(iRam20116ec4);
    iRam20116ec4 = 0;
  }
  param_1[0x60] = 0;
  FUN_0c8a75f0();
  if (cRam20116f0a == '\0') {
    FUN_0c86fe60(0x2cc8ce00);
    FUN_0c870048(0x2cc8ce00);
    cRam20116f0a = 1;
    return;
  }
  return;
}


