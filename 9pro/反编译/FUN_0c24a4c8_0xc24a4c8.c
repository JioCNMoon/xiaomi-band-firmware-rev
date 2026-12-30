// FUN_0c24a4c8 @ 0xc24a4c8  (thumb)

void FUN_0c24a4c8(undefined4 param_1,undefined4 param_2)

{
  uRam200cc8e0 = param_2;
  iRam200cc86c = FUN_0c071170(0x58);
  if (iRam200cc86c == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad876,0x2c75d60e);
  }
  else {
    FUN_0c066740(iRam200cc86c,0x58);
    uRam200cc528 = FUN_0c3be6a0(param_2);
    uRam200cc52c = FUN_0c3be6a0(param_2);
    FUN_0c246edc();
    FUN_0c42b1d4();
    FUN_0c24a398();
    uRam200cc55c = bg_grad_stop(0x16000c,&UNK_0c2ca461,0,param_2);
  }
  return;
}


