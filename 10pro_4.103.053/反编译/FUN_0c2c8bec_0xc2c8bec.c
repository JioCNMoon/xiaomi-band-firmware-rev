// FUN_0c2c8bec @ 0xc2c8bec  (thumb)

void FUN_0c2c8bec(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
  puVar3 = *(undefined1 **)(param_1 + 8);
  if (puVar3 != (undefined1 *)0x0) {
    (**(code **)(iRam200d31b8 + 0x40))();
    iVar1 = *(int *)(puVar3 + 4);
    *puVar3 = 0;
    if (*(int *)(puVar3 + 8) != iVar1) {
      (*pcRam200d3014)(*(int *)(puVar3 + 8));
      iVar1 = *(int *)(puVar3 + 4);
    }
    (*pcRam200d3014)(iVar1);
    *(undefined4 *)(puVar3 + 4) = 0;
    *(undefined4 *)(puVar3 + 8) = 0;
  }
  piVar2 = *(int **)(param_1 + 4);
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar4;
  return;
}


