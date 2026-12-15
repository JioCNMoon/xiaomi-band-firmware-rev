// FUN_0c1b8388 @ 0xc1b8388  (thumb)

undefined4 FUN_0c1b8388(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [80];
  
  iVar2 = FUN_0c19d6c0(param_1,2);
  FUN_0c1a01dc(param_1,1,5);
  if ((iVar2 == 0) || (iVar2 == 5)) {
    iVar2 = FUN_0c1a0b90(param_1,1);
  }
  else {
    FUN_0c19fcc8(param_1,2,0x2cbbdbf4);
    iVar2 = FUN_0c1a0b90(param_1,1);
  }
  if (iVar2 != 0) {
    iVar2 = FUN_0c1a5a10(param_1,1,auStack_8c);
    if ((iVar2 == 0) || (FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c), iStack_74 < 1)) {
      FUN_0c19e1b0(param_1,0x2ccef414);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
    }
    FUN_0c19e190(param_1,0x2cbbdc10,&stack0xfffffff8);
    FUN_0c19f2f4(param_1,2);
    uVar1 = FUN_0c19f248(param_1);
    return uVar1;
  }
  FUN_0c19d3c4(param_1,2);
  FUN_0c19ed58(param_1,1);
  return 1;
}


