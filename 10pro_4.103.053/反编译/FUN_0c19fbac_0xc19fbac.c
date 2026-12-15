// FUN_0c19fbac @ 0xc19fbac  (thumb)

void FUN_0c19fbac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [68];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0c1a5a10(param_1,1,auStack_8c);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_1,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_1,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_1,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_1,param_2,&uStack_8);
  FUN_0c19f2f4(param_1,2);
  FUN_0c19f248(param_1);
  return;
}


