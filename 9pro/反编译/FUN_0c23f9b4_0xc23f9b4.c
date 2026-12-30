// FUN_0c23f9b4 @ 0xc23f9b4  (thumb)

uint FUN_0c23f9b4(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cc170 + 0x1c) & 1;
    if (uVar1 != 0) {
      uVar1 = *(uint *)(iRam200cc158 + 0x1c) & 1;
      if (uVar1 != 0) {
        FUN_0c1c2784(uRam200cc128);
        uRam200cc128 = FUN_0c3be6a0(uRam200cc198);
        FUN_0c1bba44(uRam200cc128,1);
        FUN_0c4395dc();
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


