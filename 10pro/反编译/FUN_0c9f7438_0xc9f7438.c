// FUN_0c9f7438 @ 0xc9f7438  (thumb)

undefined4 FUN_0c9f7438(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_1c [2];
  undefined2 uStack_1a;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2 & 0xffff;
  uStack_1a = 2;
  *(undefined4 *)((int)&puStack_18 + param_2) = 0;
  *(undefined4 *)((int)&uStack_14 + param_2) = 0;
  *(undefined4 *)((int)&uStack_10 + param_2) = 0;
  uStack_14._0_3_ = CONCAT12(1,(undefined2)uStack_14);
  uStack_10._1_1_ = 0x4e;
  auStack_1c[0] = 1;
  puStack_18 = auStack_1c + param_2;
  iVar1 = FUN_0c9f783c(param_1,auStack_1c);
  if (-1 < iVar1) {
    return 1;
  }
  FUN_0c130d20(3,0x2ccbcdf0,0x2cbf5f50,0x2cdc2ea4,iVar1);
  return 0;
}


