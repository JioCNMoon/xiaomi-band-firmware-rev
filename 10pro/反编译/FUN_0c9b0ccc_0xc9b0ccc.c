// FUN_0c9b0ccc @ 0xc9b0ccc  (thumb)

void FUN_0c9b0ccc(undefined4 param_1)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2ccad7dc,0x2ccad3b4,0x2cdbbec8,param_1);
  uRam2013f608 = 1;
  if (cRam2013f648 == '\0') {
    iVar1 = FUN_0c2265f8(uRam2013f368,0x2013f64c,0x2ccdb8e0,&UNK_0ca73335);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2ccad3c4,0x2ccad3b4,0x2cdbbea8,param_1);
    }
    else {
      cRam2013f648 = '\x01';
      FUN_0c130d20(6,0x2ccad3f0,0x2ccad3b4,0x2cdbbea8,param_1);
    }
  }
  FUN_0c981584(0x16,1,0);
  return;
}


