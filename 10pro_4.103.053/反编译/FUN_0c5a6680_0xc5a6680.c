// FUN_0c5a6680 @ 0xc5a6680  (thumb)

void FUN_0c5a6680(int param_1)

{
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char cStack_e2;
  float fStack_a4;
  float fStack_a0;
  short sStack_80;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  FUN_0ca61a5c(1,&uStack_108);
  *(undefined4 *)(param_1 + 0x160) = uStack_108;
  func_0x0c595e30(&uStack_108,param_1 + 0x150,0xf8);
  if (sStack_80 == -1) {
    sStack_80 = 0;
  }
  if (cStack_e2 == -1) {
    cStack_e2 = '\0';
  }
  if (fStack_a4 <= -65535.0) {
    fStack_a4 = 0.0;
  }
  if (fStack_a0 < 65535.0 == NAN(fStack_a0)) {
    fStack_a0 = 0.0;
  }
  if (sStack_62 == -1) {
    sStack_62 = 0;
  }
  if (sStack_60 == -1) {
    sStack_60 = 0;
  }
  if (sStack_5e == -1) {
    sStack_5e = 0;
  }
  FUN_0c287554(*(undefined4 *)(param_1 + 0xc),&uStack_108,uRam2cdbc2c8);
  return;
}


