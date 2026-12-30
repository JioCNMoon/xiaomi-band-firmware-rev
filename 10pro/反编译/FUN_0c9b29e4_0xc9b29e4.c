// FUN_0c9b29e4 @ 0xc9b29e4  (thumb)

void FUN_0c9b29e4(int param_1)

{
  undefined1 auStack_30 [32];
  
  if (0xfe < param_1) {
    param_1 = 0xff;
  }
  if (param_1 < 0x1f) {
    param_1 = 0x1f;
  }
  if (iRam2013f42c != param_1) {
    iRam2013f42c = param_1;
    FUN_0c12a8bc(auStack_30,0x20,0x2cb991f0);
    FUN_0c224a98(uRam2013f368,0x2ccadd28,auStack_30,&UNK_0ca6fcf1,0);
    FUN_0c9b01c0(1);
  }
  return;
}


