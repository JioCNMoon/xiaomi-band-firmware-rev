// FUN_0c1aa12c @ 0xc1aa12c  (thumb)

undefined4 FUN_0c1aa12c(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar5 + 0x4d) == '\b') goto LAB_0c1aa156;
  do {
    FUN_0c1a9b98(param_1);
  } while (*(char *)(iVar5 + 0x4d) != '\b');
  iVar5 = *(int *)(param_1 + 0x10);
  cVar1 = *(char *)(iVar5 + 0x4d);
  while (cVar1 != '\0') {
LAB_0c1aa156:
    FUN_0c1a9b98(param_1);
    cVar1 = *(char *)(iVar5 + 0x4d);
  }
  uVar3 = FUN_0c1a97f0(param_1);
  piVar4 = *(int **)(param_2 + 0x58);
  piVar6 = (int *)(param_2 + 0x58);
  if (piVar4 != (int *)0x0) {
    do {
      if ((*(byte *)((int)piVar4 + 5) & 0x18) == 0) {
        *(byte *)((int)piVar4 + 5) = *(byte *)((int)piVar4 + 5) & 0xf8 | 4;
        piVar2 = (int *)*piVar4;
        piVar6 = piVar4;
      }
      else {
        *piVar6 = *piVar4;
        FUN_0c1a8c0c(param_1);
        piVar2 = (int *)*piVar6;
      }
      piVar4 = piVar2;
    } while (piVar4 != (int *)0x0);
    piVar4 = *(int **)(param_2 + 0x58);
  }
  piVar6 = *(int **)(param_2 + 0x60);
  *(int **)(param_2 + 0x80) = piVar4;
  *(int **)(param_2 + 0x84) = piVar4;
  *(int **)(param_2 + 0x88) = piVar4;
  piVar4 = (int *)(param_2 + 0x60);
  if (piVar6 != (int *)0x0) {
    do {
      if ((*(byte *)((int)piVar6 + 5) & 0x18) == 0) {
        *(byte *)((int)piVar6 + 5) = *(byte *)((int)piVar6 + 5) & 0xf8 | 4;
        piVar2 = (int *)*piVar6;
        piVar4 = piVar6;
      }
      else {
        *piVar4 = *piVar6;
        FUN_0c1a8c0c(param_1,piVar6);
        piVar2 = (int *)*piVar4;
      }
      piVar6 = piVar2;
    } while (piVar6 != (int *)0x0);
    piVar6 = *(int **)(param_2 + 0x60);
  }
  *(int **)(param_2 + 0x8c) = piVar6;
  *(int **)(param_2 + 0x90) = piVar6;
  *(int **)(param_2 + 0x94) = piVar6;
  piVar6 = (int *)*(int *)(param_2 + 0x78);
  piVar4 = (int *)(param_2 + 0x78);
  while (piVar2 = piVar6, piVar2 != (int *)0x0) {
    if ((*(byte *)((int)piVar2 + 5) & 0x18) == 0) {
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xf8 | 4;
      piVar6 = (int *)*piVar2;
      piVar4 = piVar2;
    }
    else {
      *piVar4 = *piVar2;
      FUN_0c1a8c0c(param_1);
      piVar6 = (int *)*piVar4;
    }
  }
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 8) + *(int *)(param_2 + 0xc);
  *(undefined1 *)(param_2 + 0x4e) = 1;
  *(undefined4 *)(param_2 + 0x14) = 0;
  FUN_0c1a9f88(param_1,param_2);
  return uVar3;
}


