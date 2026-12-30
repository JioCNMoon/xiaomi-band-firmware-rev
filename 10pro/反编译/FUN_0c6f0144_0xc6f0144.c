// FUN_0c6f0144 @ 0xc6f0144  (thumb)

undefined4 FUN_0c6f0144(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_188;
  undefined1 auStack_184 [124];
  undefined4 uStack_108;
  undefined1 auStack_104 [260];
  
  iVar1 = FUN_0c13083c(param_1,0x2cd897ec);
  if (iVar1 == 0) {
    FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8aa10,0x145,0x2cd8981c);
    uVar2 = 99;
  }
  else {
    uStack_108 = 0;
    func_0x0c4c8980(auStack_104,0,0xfc);
    iVar1 = FUN_0c6f31b0(param_1,0x2cd89844,&uStack_108);
    if ((iVar1 == 0) && ((char)uStack_108 != '\0')) {
      FUN_0c6f2da4(0x2cd898a0,0x2cd89440,0x2cd89424,0x2cd8aa10,0x148,&uStack_108);
      iVar1 = FUN_0c13083c(&uStack_108,0x2cd89db8);
      if (iVar1 == 0) {
        FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8aa10,0x149,0x2cd89dc8);
        uVar2 = 99;
      }
      else {
        uStack_188 = 0;
        func_0x0c4c8980(auStack_184,0,0x7c);
        iVar1 = FUN_0c6f31b0(&uStack_108,0x2cd89df8,&uStack_188);
        if ((iVar1 == 0) && ((char)uStack_188 != '\0')) {
          FUN_0c6f2da4(0x2cd89e6c,0x2cd89440,0x2cd89424,0x2cd8aa10,0x14c,&uStack_188);
          uVar2 = 0;
        }
        else {
          FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8aa10,0x14b,0x2cd89e04);
          uVar2 = 99;
        }
      }
    }
    else {
      FUN_0c6f2da4(0x2cd897f4,0x2cd89464,0x2cd89424,0x2cd8aa10,0x147,0x2cd8984c);
      uVar2 = 99;
    }
  }
  return uVar2;
}


