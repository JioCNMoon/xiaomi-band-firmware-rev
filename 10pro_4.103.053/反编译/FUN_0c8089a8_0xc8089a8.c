// FUN_0c8089a8 @ 0xc8089a8  (thumb)

void FUN_0c8089a8(void)

{
  int iVar1;
  short sStack_12;
  
  FUN_0ca4ef40(6,0,0x2ccab498,0x2ccab48c,0x2cdeaae0);
  sStack_12 = 0;
  iVar1 = FUN_0c80e944(&sStack_12);
  if ((iVar1 == 0) || (sStack_12 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51de8,0x2ccab48c,0x2cdeaae0);
  }
  else {
    uRam200e7f70 = FUN_0c80c384();
    (*pcRam200eb224)(0x200e7f2c,iVar1,sStack_12);
    iVar1 = FUN_0c80b898();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x5c))(&UNK_0c80f059);
      return;
    }
  }
  return;
}


