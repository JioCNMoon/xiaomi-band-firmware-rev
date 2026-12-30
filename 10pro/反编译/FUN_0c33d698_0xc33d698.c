// FUN_0c33d698 @ 0xc33d698  (thumb)

void FUN_0c33d698(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x558) + 4);
  do {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x574) + 0x6c))(param_1);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0x470) == '\x02') {
        (**(code **)(*(int *)(param_1 + 0x574) + 0x50))(param_1,1);
      }
      return;
    }
    if (*(char *)(param_1 + 0x470) != '\x02') {
      return;
    }
    uVar2 = iVar3 - *(int *)(param_1 + 0x510);
    if (0x1ff < uVar2) {
      uVar2 = 0x200;
    }
    if (*(int **)(param_1 + 0x558) == (int *)0x0) {
      FUN_0c130d20(3,0x2cb676a0,0x2cd067c0);
      (**(code **)(*(int *)(param_1 + 0x574) + 0x50))(param_1,0);
      *(undefined4 *)(param_1 + 0x510) = 0;
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x574) + 0x40))
              (param_1,**(int **)(param_1 + 0x558) + *(int *)(param_1 + 0x510),uVar2);
    iVar1 = uVar2 + *(int *)(param_1 + 0x510);
    *(int *)(param_1 + 0x510) = iVar1;
    if (iVar1 == iVar3) goto LAB_0c33d778;
    iVar1 = (**(code **)(*(int *)(param_1 + 0x574) + 0x80))(param_1,0);
  } while (iVar1 == 0);
  if (iVar3 == *(int *)(param_1 + 0x510)) {
LAB_0c33d778:
    FUN_0c130d20(6,0x2cb676f0,0x2cd067c0);
  }
  else {
    FUN_0c130d20(3,0x2cb676c8,0x2cd067c0);
  }
  (**(code **)(*(int *)(param_1 + 0x574) + 0x50))(param_1,0);
  *(undefined4 *)(param_1 + 0x510) = 0;
  return;
}


