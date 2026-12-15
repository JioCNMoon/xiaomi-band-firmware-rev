// FUN_0c0ed8e0 @ 0xc0ed8e0  (thumb)

void FUN_0c0ed8e0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  do {
    iVar1 = FUN_0c0ee848();
  } while ((uint)(iVar1 - iRam200b9644) < 0x1333);
  FUN_0c0e8e88(0x3044,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xff3fffff | 0x800000;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0ed560(1);
  return;
}


