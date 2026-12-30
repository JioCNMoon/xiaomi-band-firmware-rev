// FUN_0c0927d0 @ 0xc0927d0  (thumb)

void FUN_0c0927d0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  if ((~uVar2 & 1) == 0) goto LAB_0c0927e8;
  uVar1 = 0xd7;
  while( true ) {
    param_1 = FUN_0c064b8a(0x2c62466a,uVar1);
LAB_0c0927e8:
    uVar2 = uVar2 << 0x1e;
    if (-1 < (int)uVar2) break;
    uVar1 = 0xd8;
  }
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xd4);
  *(int *)(*(int *)(param_1 + 4) + 0xd4) = param_1;
  return;
}


