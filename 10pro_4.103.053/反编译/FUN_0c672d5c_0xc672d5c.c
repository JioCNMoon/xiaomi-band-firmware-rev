// FUN_0c672d5c @ 0xc672d5c  (thumb)

uint FUN_0c672d5c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = (uint)*(ushort *)(param_2 + 0x1e);
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    return uVar1;
  }
  return param_2;
}


