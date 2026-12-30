// FUN_0c3288a6 @ 0xc3288a6  (thumb)

void FUN_0c3288a6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 10);
  if (uVar2 == 1) {
    uVar2 = (uint)*(ushort *)(param_1 + 0xe) << 0x10;
    uVar1 = uVar2 | 4;
  }
  else {
    uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  }
  FUN_0c31a1a8(param_2,uVar1,param_3,uVar2,param_4);
  *(char *)(param_1 + 7) = *(char *)(param_1 + 7) + '\x01';
  return;
}


