// FUN_0c9b2288 @ 0xc9b2288  (thumb)

void FUN_0c9b2288(int param_1)

{
  undefined1 auStack_30 [32];
  
  if (param_1 < 1) {
    return;
  }
  if (iRam2013f43c == param_1) {
    return;
  }
  iRam2013f43c = param_1;
  FUN_0c12a8bc(auStack_30,0x20,0x2cb991f0);
  FUN_0c224a98(uRam2013f368,0x2ccadc34,auStack_30,&UNK_0ca6fcf1,0);
  FUN_0c9b0360();
  return;
}


