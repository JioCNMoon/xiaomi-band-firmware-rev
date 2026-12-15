// FUN_0c19324c @ 0xc19324c  (thumb)

void FUN_0c19324c(int param_1,uint param_2)

{
  undefined1 auStack_74 [28];
  undefined4 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_19;
  
  if (((uint)*(byte *)(param_1 + 0x80) << 0x1c) >> 0x1f == param_2) {
    return;
  }
  *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) & 0xf7 | (byte)((param_2 & 1) << 3);
  if (param_2 == 0) {
    FUN_0c13f020(*(undefined4 *)(param_1 + 0x34),0x20000064);
    func_0x0c195d34(*(undefined4 *)(param_1 + 0x34),0,0);
    func_0x0c195cc4(param_1,2,0);
  }
  else {
    FUN_0c13f020(*(undefined4 *)(param_1 + 0x34),0x200007d1);
    func_0x0c195d34(*(undefined4 *)(param_1 + 0x34),0x20000064,0);
    FUN_0c13f058(param_1,0x200007d1);
  }
  FUN_0c142b60(param_1,0,0);
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_0c147a78(auStack_74);
  FUN_0c13e294(param_1,0x80000,auStack_74);
  uStack_58 = *(undefined4 *)(param_1 + 0x38);
  uStack_48 = func_0x0c195d2c(param_1,0,0x5a);
  if ((int)((uint)*(byte *)(param_1 + 0x80) << 0x1c) < 0) {
    bStack_19 = bStack_19 | 1;
  }
  FUN_0c178108(param_1 + 0x3c,uStack_58,uStack_48,uStack_2c,uStack_30,0x1fffffff,bStack_19);
  return;
}


