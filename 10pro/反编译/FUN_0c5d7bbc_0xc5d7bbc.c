// FUN_0c5d7bbc @ 0xc5d7bbc  (thumb)

void FUN_0c5d7bbc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c4c8db0(0x201227b8,param_3,0x220,param_4,param_4);
  *(undefined4 *)(param_2 + 0x18) = 0x201227a0;
  *(undefined4 *)(param_1 + 0x3c) = 0x201227a0;
  uRam201227b0 = 1;
  uRam201227ac = 0;
  iRam201227a0 = param_1;
  iRam201227a4 = param_2;
  uRam201227b4 = param_3;
  iVar1 = FUN_0c5d6c14();
  if (iVar1 == 0) {
    uRam20122a00 = FUN_0c9f6878(0x2cba5818);
    uRam201229fc = FUN_0c5d7208(&UNK_0c69856d,0);
    uRam20122a04 = FUN_0c9f6aa8(0x2cba5818,0x201227b8,&UNK_0c698635,&UNK_0c697b69);
    FUN_0c5d7914(param_2,3);
    return;
  }
  FUN_0c5d7914(param_2,3);
  return;
}


