// FUN_0c2aff54 @ 0xc2aff54  (thumb)

void FUN_0c2aff54(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = param_1[0x6e];
  uVar1 = *(int *)(param_1[1] + 0x30) - 0x14;
  if ((int)uVar1 <= (int)param_3) {
    param_3 = uVar1;
  }
  if (param_3 == 0) {
    if ((param_2 == 0xe0) || (param_2 == 0xee)) {
      puVar2 = &UNK_0c36fb01;
      goto LAB_0c2affaa;
    }
    puVar2 = &UNK_0c36eb8d;
  }
  else {
    if (param_2 == 0xe0) {
      if (param_3 < 0xe) {
        param_3 = 0xe;
      }
      puVar2 = &UNK_0c36fc09;
      goto LAB_0c2affaa;
    }
    if (param_2 == 0xee) {
      if (param_3 < 0xc) {
        param_3 = 0xc;
      }
      puVar2 = &UNK_0c36fc09;
      goto LAB_0c2affaa;
    }
    puVar2 = &UNK_0c36fc09;
  }
  if (param_2 == 0xfe) {
    *(undefined **)(iVar3 + 0x1c) = puVar2;
    *(uint *)(iVar3 + 0x60) = param_3;
    return;
  }
  if (0xf < param_2 - 0xe0U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x44;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)();
    return;
  }
LAB_0c2affaa:
  iVar3 = iVar3 + param_2 * 4;
  *(undefined **)(iVar3 + -0x360) = puVar2;
  *(uint *)(iVar3 + -0x31c) = param_3;
  return;
}


