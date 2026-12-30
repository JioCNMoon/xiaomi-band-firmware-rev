// FUN_0c308290 @ 0xc308290  (thumb)

int FUN_0c308290(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    for (uVar4 = *(uint *)(param_1 + 0xf4); uVar4 <= *(uint *)(param_1 + 0xf8); uVar4 = uVar4 + 1) {
      iVar1 = FUN_0c307ac8(param_1,uVar4);
      if ((*(byte *)(iVar1 + 2) & 0xf0) == 0x70) {
        iVar3 = *(int *)(param_1 + 0xfc);
        *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
        iVar2 = (**(code **)(param_1 + 0x88))(param_1);
        if (iVar2 == 0) {
          (**(code **)(param_1 + 0x8c))(param_1,uVar4 - iVar3);
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x90;
        }
        else {
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x30;
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
        }
      }
    }
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return iVar1;
}


