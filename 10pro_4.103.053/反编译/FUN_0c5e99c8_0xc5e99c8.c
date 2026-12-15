// FUN_0c5e99c8 @ 0xc5e99c8  (thumb)

void FUN_0c5e99c8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x3c) = param_2[3];
  *(undefined4 *)(param_1 + 0x40) = param_2[4];
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  apuStack_24[0] = (undefined4 *)0x0;
  FUN_0ca61a5c(1,&uStack_30);
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x40));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x38));
  FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  FUN_0c5a24ac(param_1,0,0x2cc3f12c);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  iVar1 = FUN_0cb171f0(param_1 + 0x2c,param_1 + 0x38);
  if (iVar1 != 0x65) {
    return;
  }
  FUN_0c5e9284(param_1);
  uStack_4 = 0x2cc3eeac;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3f14c,apuStack_24);
  }
  return;
}


