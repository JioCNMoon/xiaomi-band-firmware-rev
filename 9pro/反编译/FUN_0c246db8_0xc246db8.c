// FUN_0c246db8 @ 0xc246db8  (thumb)

uint FUN_0c246db8(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    uVar1 = uRam200cc850;
    if (uRam200cc850 != 0) {
      uVar1 = ~*(uint *)(uRam200cc850 + 0x1c) & 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


