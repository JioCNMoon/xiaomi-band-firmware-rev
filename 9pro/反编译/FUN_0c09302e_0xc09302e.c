// FUN_0c09302e @ 0xc09302e  (thumb)

void FUN_0c09302e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0c092b88(*(undefined4 *)(param_1 + 4),param_1 + 0x34,0x17,param_4,param_4);
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar1 << 0x1d) < 0) {
    *(uint *)(param_1 + 0x2c) = uVar1 & 0xfffffffb;
    iVar2 = uVar1 << 0x1c;
    bVar3 = iVar2 < 0;
    if (bVar3) {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
    }
    if (bVar3) {
      *(int *)(*(int *)(param_1 + 4) + 4) = iVar2;
    }
  }
  FUN_0c092f80(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x58));
  return;
}


