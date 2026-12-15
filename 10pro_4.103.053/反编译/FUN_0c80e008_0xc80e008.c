// FUN_0c80e008 @ 0xc80e008  (thumb)

uint FUN_0c80e008(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 0x18);
    if (uVar1 != 0) {
      uVar1 = (uint)*(ushort *)(uVar1 + 0x28);
    }
    return uVar1;
  }
  return 0;
}


