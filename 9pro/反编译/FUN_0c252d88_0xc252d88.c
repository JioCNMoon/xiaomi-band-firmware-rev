// FUN_0c252d88 @ 0xc252d88  (thumb)

void FUN_0c252d88(undefined4 param_1,undefined4 param_2)

{
  iRam200cd05c = FUN_0c071170(0x58);
  if (iRam200cd05c == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afc49,0x2c75d60e);
  }
  else {
    FUN_0c066740(iRam200cd05c,0x58);
    uRam200cd11c = param_2;
    FUN_0c3be6bc(param_2,1);
    FUN_0c250098();
    uRam200cd330 = FUN_0c3be6a0(param_2);
    uRam200cd338 = FUN_0c3be6a0(param_2);
    SnsEcg();
    FUN_0c252be0();
    FUN_0c24f730();
    uRam200ccc68 = bg_grad_stop(0x16000e,&UNK_0c2d2cd1,0,param_2);
  }
  return;
}


