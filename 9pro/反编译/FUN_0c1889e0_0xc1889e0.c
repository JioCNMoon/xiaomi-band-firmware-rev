// FUN_0c1889e0 @ 0xc1889e0  (thumb)

void FUN_0c1889e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x53) = 0;
  uVar2 = *(uint *)(param_1 + 0x4c);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x48) + 0x10);
  if ((uVar2 < uVar1) || (uVar2 = uVar2 - uVar1, 0x1517f < uVar2)) {
    FUN_0c06b0e8(6,0x2c6711b1,0x2c6710f8,uVar2,param_4);
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  return;
}


