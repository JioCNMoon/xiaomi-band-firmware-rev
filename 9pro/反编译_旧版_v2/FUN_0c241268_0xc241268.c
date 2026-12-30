// FUN_0c241268 @ 0xc241268  (thumb)

undefined4 FUN_0c241268(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 0x200cc07c;
  iVar1 = func_0x0c2f01ec(param_1,0x200cc07c);
  if (iVar1 == 0) {
    if (param_2 != 0) {
      pcVar2 = (char *)(param_2 + -1);
      pcVar3 = (char *)(iRam200cc08c + -1);
      do {
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
        if (*pcVar2 != *pcVar3) {
          func_0x0c06b0e8(3,0x2c6a93ea,0x2c6a600e,0x2c6abdbe,param_1);
          func_0x0c06b0e8(3,0x2c6a9415,0x2c6a600e,0x2c6abdbe);
          func_0x0c06b0e8(3,0x2c6a9432,0x2c6a600e,0x2c6abdbe);
          goto LAB_0c2412c8;
        }
      } while (pcVar2 != (char *)(param_2 + 0x13));
      uVar4 = 0x200cc07c;
    }
  }
  else {
LAB_0c2412c8:
    uVar4 = 0;
  }
  return uVar4;
}


