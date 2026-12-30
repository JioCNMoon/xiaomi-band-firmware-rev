// FUN_0c092dd4 @ 0xc092dd4  (thumb)

void FUN_0c092dd4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffafff | 0x800;
  FUN_0c092b88(*(undefined4 *)(param_1 + 4),param_1 + 0x44,1);
  uVar2 = *(uint *)(param_1 + 0x2c);
  if ((int)(uVar2 << 0x1d) < 0) {
    uVar1 = uVar2 & 0xfffffffb;
    iVar3 = uVar2 << 0x1c;
    bVar4 = iVar3 < 0;
    *(uint *)(param_1 + 0x2c) = uVar1;
    if (bVar4) {
      uVar1 = *(uint *)(param_1 + 4);
      iVar3 = *(int *)(uVar1 + 4) + -1;
    }
    if (bVar4) {
      *(int *)(uVar1 + 4) = iVar3;
    }
  }
  (**(code **)(param_1 + 0x38))(param_1,0xfffff001,param_2);
  return;
}


