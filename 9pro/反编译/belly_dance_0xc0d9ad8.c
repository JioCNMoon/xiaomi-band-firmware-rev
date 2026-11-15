// belly_dance @ 0xc0d9ad8  (thumb)

void belly_dance(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = param_1[0x6c];
  if (param_2 == 2) {
    if (*(int *)(iVar3 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    puVar2 = &UNK_0c159c61;
  }
  else if (param_2 == 3) {
    if (*(int *)(iVar3 + 8) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
    }
    puVar2 = &UNK_0c159bd1;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 4;
      (**(code **)*param_1)();
      goto LAB_0c0d9b0a;
    }
    if (param_1[0x15] != 0) {
      *(undefined **)(iVar3 + 4) = &UNK_0c159b61;
      if (*(int *)(iVar3 + 0xc) == 0) {
        uVar1 = (**(code **)(param_1[1] + 0x1c))
                          (param_1,*(undefined4 *)(iVar3 + 8),0,*(undefined4 *)(iVar3 + 0x10),1);
        *(undefined4 *)(iVar3 + 0xc) = uVar1;
      }
      goto LAB_0c0d9b0a;
    }
    puVar2 = *(undefined **)(param_1[0x71] + 4);
  }
  *(undefined **)(iVar3 + 4) = puVar2;
LAB_0c0d9b0a:
  *(undefined4 *)(iVar3 + 0x14) = 0;
  *(undefined4 *)(iVar3 + 0x18) = 0;
  return;
}


