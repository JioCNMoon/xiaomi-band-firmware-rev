// FUN_0c10b4b6 @ 0xc10b4b6  (thumb)

void FUN_0c10b4b6(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_1 < 0xfa00000) {
    param_3 = 1000;
    func_0x0c113e3c(param_1 << 0xe,param_1 >> 0x12,1000,0);
  }
  FUN_0c0ed5c0(0);
  uStack_1c = extraout_r1;
  uStack_18 = param_3;
  do {
    iVar1 = FUN_0c0ee848();
  } while ((uint)(iVar1 - iRam200b9644) < 0x1333);
  FUN_0c0e8e88(0x3044,(int)&uStack_1c + 2);
  uStack_1c = uStack_1c & 0xff3fffff | 0x800000;
  FUN_0c0e8f38(0x3044);
  FUN_0c0ee860(0x10);
  FUN_0c0ed560(1);
  return;
}


