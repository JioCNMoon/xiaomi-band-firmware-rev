// FUN_0c24f7d0 @ 0xc24f7d0  (thumb)

uint FUN_0c24f7d0(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cd08c + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c24f7b4();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


