// FUN_0c33bd6c @ 0xc33bd6c  (thumb)

bool FUN_0c33bd6c(int param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (2 < param_2) {
    uVar1 = FUN_0ca47fd4();
    return ((uint)((ulonglong)uVar1 >> 0x20) & *(uint *)((int)uVar1 + 0x10)) != 0;
  }
  return (1 << (param_2 & 0xff) & *(uint *)(param_1 + 0xc)) != 0;
}


