// FUN_0c24f754 @ 0xc24f754  (thumb)

uint FUN_0c24f754(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cd330 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c24f730();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


