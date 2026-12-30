// FUN_0c9b22f4 @ 0xc9b22f4  (thumb)

void FUN_0c9b22f4(uint param_1)

{
  uint uVar1;
  undefined1 auStack_38 [32];
  
  if (iRam2013f528 == 0) {
    uVar1 = (uint)bRam2013f36c;
    if (param_1 == uVar1) {
      return;
    }
  }
  else {
    iRam2013f528 = 0;
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,0);
    FUN_0c224a98(uRam2013f368,0x2ccada48,auStack_38,&UNK_0ca6fcf1,0);
    uVar1 = (uint)bRam2013f36c;
    if (param_1 == uVar1) {
      FUN_0c9b1108(0);
      return;
    }
  }
  if ((uVar1 == 0) || (param_1 == 0)) {
    St9exception();
  }
  FUN_0c9afd90(param_1);
  bRam2013f36c = (byte)param_1;
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,param_1);
  FUN_0c224a98(uRam2013f368,0x2ccadc54,auStack_38,&UNK_0ca6fcf1,0);
  FUN_0c9b1108(1);
  return;
}


