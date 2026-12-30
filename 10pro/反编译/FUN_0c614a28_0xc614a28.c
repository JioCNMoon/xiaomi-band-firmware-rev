// FUN_0c614a28 @ 0xc614a28  (thumb)

void FUN_0c614a28(int param_1)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x58);
  bVar1 = *(byte *)(param_1 + 0x4c) & 0x18;
  if (piVar2 != (int *)0x0) {
    do {
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xc0 | bVar1;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    bVar1 = *(byte *)(param_1 + 0x4c) & 0x18;
  }
  piVar2 = *(int **)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  if (piVar2 != (int *)0x0) {
    do {
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xc0 | bVar1;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    bVar1 = *(byte *)(param_1 + 0x4c) & 0x18;
  }
  for (piVar2 = *(int **)(param_1 + 0x78); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) & 0xc0 | bVar1;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x4d) = 8;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


