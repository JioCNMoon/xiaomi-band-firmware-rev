/* BPF @ 0xc21e814 */

void BPF(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
    return;
  }
  iVar3 = 0;
  iVar4 = **(int **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = iRam0c21e864;
  if ((iVar4 != 0) && (0 < *(int *)(param_1 + 0x2c))) {
    do {
      uVar5 = *(undefined4 *)(iVar4 + iVar3 * 8);
      puVar2 = (undefined4 *)func_0x0c124610();
      uVar6 = *puVar2;
      (**(code **)(iVar1 + 0xc))(uVar5);
      puVar2 = (undefined4 *)func_0x0c124610();
      *puVar2 = uVar6;
      *(undefined4 *)(iVar4 + iVar3 * 8) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x2c));
  }
  return;
}

