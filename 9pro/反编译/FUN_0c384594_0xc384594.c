// FUN_0c384594 @ 0xc384594  (thumb)

void FUN_0c384594(int param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x30);
  bVar1 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x31);
  FUN_0c3b3dcc(&uStack_24,uVar2 & 0xffffff | (uint)bVar1 << 0x18);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    FUN_0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_24;
  *(undefined4 *)(param_1 + 0xdc) = uStack_20;
  *(undefined4 *)(param_1 + 0xe0) = uStack_1c;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


