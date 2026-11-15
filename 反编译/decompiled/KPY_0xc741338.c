/* KPY @ 0xc741338 */

void KPY(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return;
  }
  while (*(char *)(iVar2 + 6) != *(char *)(param_2 + 1)) {
    iVar2 = *(int *)(iVar2 + -8);
    if (iVar2 == 0) {
      return;
    }
  }
  puVar1 = (undefined4 *)**(int **)*puRam0c741388;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  while ((param_1 != (int *)*puVar1 || (*(short *)(puVar1 + 0x1d) != *(short *)(iVar2 + 4)))) {
    puVar1 = (undefined4 *)puVar1[-2];
    if (puVar1 == (undefined4 *)0x0) {
      return;
    }
  }
  func_0x0c741178(puVar1,*(byte *)(param_2 + 4) + 0x37 | 0x400);
  return;
}

