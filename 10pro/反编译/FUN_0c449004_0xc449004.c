// FUN_0c449004 @ 0xc449004  (thumb)

void FUN_0c449004(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  uRam2011003c = param_2;
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cb97da0,0x2cb97ca0,0x2cd1f1d0);
  }
  else {
    uRam2010ffb9 = (undefined1)param_3;
    FUN_0c130d20(4,0x2cb97d88,0x2cb97ca0,0x2cd1f1d0,param_3 & 0xff);
  }
  uRam2010ffc0 = FUN_0c131664(0);
  iVar1 = FUN_0c4482dc();
  if (iVar1 != 0) {
    uRam20110030 = FUN_0c9a0594(uRam2011003c);
    FUN_0c9a141c(uRam20110030,1);
    FUN_0c9a13dc(uRam20110030,1);
    FUN_0c9a38b0(uRam20110030,0);
    func_0x0c4c83f0(uRam20110030,&UNK_0c5084e9,0);
    FUN_0c448f00();
    FUN_0c448d3c(uRam20110030);
    return;
  }
  FUN_0c130d20(4,0x2cb97dc0,0x2cb97ca0,0x2cd1f1d0);
  FUN_0c448b70(param_2);
  return;
}


