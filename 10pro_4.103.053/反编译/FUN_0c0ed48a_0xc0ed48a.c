// FUN_0c0ed48a @ 0xc0ed48a  (thumb)

undefined4 FUN_0c0ed48a(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  char in_ZR;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = param_2;
  uStack_10 = param_3;
  if (in_ZR == '\0') {
    if (param_1 != 6) {
      return 0;
    }
    uVar1 = FUN_0c0ee350();
    FUN_0c0e8e88(0x3002,(int)&uStack_14 + 2);
    if (param_2 == 0) {
      uVar3 = (ushort)(uStack_14 >> 0x10) & 0x7fff;
    }
    else {
      uVar3 = ~((ushort)~(ushort)(((uStack_14 >> 0x10) << 0x11) >> 0x10) >> 1);
    }
    uVar2 = 0x3002;
    uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
  }
  else {
    uVar1 = FUN_0c0ee350();
    FUN_0c0e8e88(0x30da,(int)&uStack_14 + 2);
    if (param_2 == 0) {
      uVar3 = uStack_14._2_2_ & 0xfdff;
    }
    else {
      uVar3 = uStack_14._2_2_ | 0x200;
    }
    uVar2 = 0x30da;
    uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
  }
  FUN_0c0e8f38(uVar2);
  FUN_0c0ee35e(uVar1);
  return 0;
}


