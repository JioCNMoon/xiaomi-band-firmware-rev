// FUN_0c1b09d6 @ 0xc1b09d6  (thumb)

undefined4 FUN_0c1b09d6(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x14) == '\v') {
    uVar1 = 0;
  }
  else if (*(char *)(param_1 + 0x14) == '\n') {
    uVar1 = 1;
  }
  else {
    uVar1 = 10;
  }
  return uVar1;
}


