// FUN_0cbb1b2c @ 0xcbb1b2c  (thumb)

void FUN_0cbb1b2c(uint param_1,int param_2,undefined1 param_3)

{
  undefined1 uStack_11;
  
  if (param_2 == 0) {
    uStack_11 = param_3;
    FUN_0cbb13f0(param_1,0,0,&uStack_11,1,1);
    return;
  }
  if (0x2ff < (param_1 & 0xff00)) {
    return;
  }
  FUN_0cb609e4(uRam2014fb30,0xcbb0801,0xcbb0801,param_1,param_2 + 0x1aU & 0xff);
  return;
}


