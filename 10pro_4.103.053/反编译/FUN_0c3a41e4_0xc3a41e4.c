// FUN_0c3a41e4 @ 0xc3a41e4  (thumb)

undefined4 FUN_0c3a41e4(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0c9c2d70(param_1 + 0xc);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0c3a421e:
      FUN_0c3a3c88(3,0x2cc0b7cc,0x2cbd85ac,0x30);
      return 1;
    }
    param_1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (*(byte *)(param_1 + 0xc) >> 1 == 0) goto LAB_0c3a421e;
    param_1 = param_1 + 0xd;
  }
  FUN_0c3a3c88(1,0x2cc0b800,0x2cbd85ac,0x32,param_1);
  return 1;
}


