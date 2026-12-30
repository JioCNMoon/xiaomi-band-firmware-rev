// FUN_0c24d5dc @ 0xc24d5dc  (thumb)

uint FUN_0c24d5dc(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200cc8f8 + 0x1c) & 1;
    if (uVar1 != 0) {
      FUN_0c24d2b4();
      FUN_0c24720c();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


