// FUN_0c34a514 @ 0xc34a514  (thumb)

void FUN_0c34a514(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  if (*(byte *)(param_1 + 0x44) != param_2) {
    *(char *)(param_1 + 0x44) = (char)param_2;
    if (*(int *)(param_1 + 0x14) != 0) {
      for (uVar3 = 0; iVar1 = *(int *)(param_1 + 0x2c),
          uVar3 < (uint)((*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555); uVar3 = uVar3 + 1)
      {
        *(undefined2 *)(iVar1 + uVar3 * 0xc) = 0xffff;
        iVar1 = iVar1 + uVar3 * 0xc;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
        (**(code **)(param_1 + 0x14))(iVar1,param_2);
      }
    }
    if ((param_2 == 5) && (*(int *)(*(int *)(param_1 + 0x24) + 0x1c) != 0)) {
      for (uVar3 = 0; iVar1 = *(int *)(param_1 + 0x2c),
          uVar3 < (uint)((*(int *)(param_1 + 0x30) - iVar1 >> 2) * -0x55555555); uVar3 = uVar3 + 1)
      {
        *(undefined2 *)(iVar1 + uVar3 * 0xc) = 0xffff;
        iVar1 = iVar1 + uVar3 * 0xc;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x1c);
        pcVar2 = *(code **)(*(int *)(param_1 + 0x24) + 0x1c);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(iVar1,param_1,3);
        }
      }
    }
  }
  return;
}


