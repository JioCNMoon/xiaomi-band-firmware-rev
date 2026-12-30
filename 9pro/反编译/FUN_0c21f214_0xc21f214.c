// FUN_0c21f214 @ 0xc21f214  (thumb)

void FUN_0c21f214(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(byte *)(param_1 + 8) & 0x7f;
  iVar2 = *(int *)(param_1 + 0xc);
  if (((uVar1 - 1 < 0x12) &&
      (FUN_0c1c0ad4(iVar2,uVar1,uRam200bf388,0x200bf388,param_4),
      (int)((uint)*(byte *)(iVar2 + 0x88e) << 0x1e) < 0)) && ((uVar1 == 4 || (uVar1 == 7)))) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
  }
  return;
}


