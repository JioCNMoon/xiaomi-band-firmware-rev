// FUN_0c24a49c @ 0xc24a49c  (thumb)

uint FUN_0c24a49c(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cc528 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c42b1d4();
      FUN_0c24a398();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


