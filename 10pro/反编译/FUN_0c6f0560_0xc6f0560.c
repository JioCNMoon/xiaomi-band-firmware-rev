// FUN_0c6f0560 @ 0xc6f0560  (thumb)

undefined4 FUN_0c6f0560(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6f1ad8();
  if (iVar1 == 0xa5) {
    FUN_0c6f2da4(0x2cd8a1a8,0x2cd89440,0x2cd89424,0x2cd8aa44,0x24f);
    if (param_1 == '\0') {
      uVar2 = FUN_0c6f02b4(param_2,param_3);
      func_0x0c4c8980(param_4,0,4);
    }
    else {
      uVar2 = FUN_0c6f0634(param_2,param_3,param_4);
      uRam201377a6 = 1;
    }
  }
  else {
    FUN_0c6f2da4(0x2cd8a184,0x2cd89440,0x2cd89424,0x2cd8aa44,0x24c);
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa44,0x24d,1);
    uRam20137764 = 2;
    uRam20137765 = 1;
    (*pcRam20137760)(0x20137764);
    uVar2 = 99;
  }
  return uVar2;
}


