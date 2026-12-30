// FUN_0c24ad38 @ 0xc24ad38  (thumb)

uint FUN_0c24ad38(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = *(uint *)(iRam200ccadc + 0x1c) & 1;
    if (uVar1 != 0) {
      uRam200cc948 = uRam200cc920;
      FUN_0c24ac68();
      FUN_0c2471bc();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


