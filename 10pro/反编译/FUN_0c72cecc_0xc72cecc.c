// FUN_0c72cecc @ 0xc72cecc  (thumb)

void FUN_0c72cecc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      status_init(param_3 + -2);
      return;
    }
  }
  else {
    FUN_0c72ac34(*piRam2013bdb4 + 0x18,param_3,param_3,piRam2013bdb4,param_4);
    FUN_0c72efbc(0x2cc2b7e4,*param_3,param_3[1]);
  }
  return;
}


