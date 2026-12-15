// FUN_0c0ed8c0 @ 0xc0ed8c0  (thumb)

void FUN_0c0ed8c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0c0ed5c0(1);
  FUN_0c0ed5c0(0);
  uStack_24 = extraout_r1;
  uStack_20 = param_3;
  do {
    iVar1 = FUN_0c0ee848();
  } while ((uint)(iVar1 - iRam200b9644) < 0x1333);
  FUN_0c0e8e88(0x3044,(int)&uStack_24 + 2);
  uStack_24 = uStack_24 & 0xff3fffff | 0x800000;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0ed560(1);
  return;
}


