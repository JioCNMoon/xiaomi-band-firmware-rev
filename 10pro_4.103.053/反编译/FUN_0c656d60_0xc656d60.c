// FUN_0c656d60 @ 0xc656d60  (thumb)

undefined4 FUN_0c656d60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_28 [2];
  undefined2 uStack_26;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_3 != 0) {
    puStack_24 = (undefined4 *)0x0;
    uStack_20 = 0;
    uStack_18 = 0x2cbc4d90;
    uStack_1c = 0;
    uStack_14 = 0;
    FUN_0c8fb0e8(&puStack_24);
  }
  puStack_24 = &uStack_20;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0x4e00;
  uStack_26 = 2;
  uStack_20 = 0x10008;
  auStack_28[0] = 1;
  iVar1 = FUN_0c862b3c(param_2,auStack_28);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccbfd54,0x2cc56d34,0x2cdf9614,iVar1);
    return 0;
  }
  return 1;
}


