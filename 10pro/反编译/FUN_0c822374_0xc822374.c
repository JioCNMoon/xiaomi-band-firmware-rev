// FUN_0c822374 @ 0xc822374  (thumb)

void FUN_0c822374(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x28);
  puVar1 = *(undefined4 **)(param_1 + 8);
  while (puVar1 != puVar4) {
    puVar3 = puVar1 + 1;
    piVar2 = (int *)FUN_0c7e3ad4(*(undefined4 *)(param_1 + 0x14),*puVar1);
    puVar1 = puVar3;
    if ((char)piVar2[0xc] == '\x01') {
      (**(code **)(*piVar2 + 0xc))(piVar2,0,0,*(code **)(*piVar2 + 0xc),param_4);
      (**(code **)(*piVar5 + 0xc))(piVar5,piVar2[10]);
    }
  }
  return;
}


