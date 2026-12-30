// N0h @ 0xc1401f0  (thumb)

void N0h(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  
  FUN_0c141b40();
  uVar1 = *(ushort *)(param_1 + 0x8e) & 0xfffb;
  *(ushort *)(param_1 + 0x8e) = uVar1;
  if (*(char *)(param_1 + 0x3c) != '\0') {
    truncated();
    return;
  }
  FUN_0c140464(param_1,0x40,0,uVar1,param_4);
  FUN_0c13e91c(param_1);
  truncated();
  return;
}


