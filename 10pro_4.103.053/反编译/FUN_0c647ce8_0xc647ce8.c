// FUN_0c647ce8 @ 0xc647ce8  (thumb)

int FUN_0c647ce8(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    if (param_1 != bRam20106958) {
      return 0;
    }
    bRam20106958 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = param_1;
    if (param_1 == bRam20106958) {
      param_2 = 0;
    }
    else {
      bRam20106958 = (byte)param_1;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc53120,0x2cc53114,0x2cdc9d20,uVar1);
  if (bRam20106958 == 0) {
    (*pcRam200eaea0)(0);
    (*pcRam200eaea8)(0x2cc53114,0);
    FUN_0c8a9d9c(6);
    FUN_0c280a18(0x20106968);
    if (cRam2010693c != '\0') {
      FUN_0c86ef60(0xc647cb9);
    }
    cRam2010693c = '\0';
    if (iRam20106938 != 0) {
      FUN_0c8d961c();
      iRam20106938 = 0;
    }
  }
  else {
    FUN_0c280bc0(0x20106968,&UNK_0c6490a9,30000,0,0);
    if ((iRam20106938 == 0) && (param_1 != 5)) {
      iRam20106938 = FUN_0c8d95a0(0x2cc53114);
      FUN_0c8d9d04(iRam20106938,2);
      FUN_0c8d9d5c(iRam20106938,2);
      FUN_0c8d9db4(iRam20106938,1);
      FUN_0c8d9b98(iRam20106938,0);
    }
    if (cRam2010693c == '\0') {
      FUN_0c86ef24(0xc647cb9);
      cRam2010693c = '\x01';
    }
  }
  return param_2;
}


