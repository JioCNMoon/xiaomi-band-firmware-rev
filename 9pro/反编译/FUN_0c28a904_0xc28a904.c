// FUN_0c28a904 @ 0xc28a904  (thumb)

uint FUN_0c28a904(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200ce990 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c28a8e0();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


