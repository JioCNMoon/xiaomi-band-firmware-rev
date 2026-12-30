// FUN_0c1c8384 @ 0xc1c8384  (thumb)

uint FUN_0c1c8384(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 != -1) {
    return 0;
  }
  if (*(short *)(param_3 + 6) != 0x29) {
    return *(byte *)(param_3 + 5) & 1;
  }
  uVar1 = FUN_0c1c8248();
  return uVar1;
}


