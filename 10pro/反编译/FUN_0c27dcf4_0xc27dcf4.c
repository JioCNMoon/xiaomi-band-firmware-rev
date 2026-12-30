// FUN_0c27dcf4 @ 0xc27dcf4  (thumb)

void FUN_0c27dcf4(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x60);
  iVar5 = puVar3[2];
  if (*(code **)(puVar3[3] + 0x44) != (code *)0x0) {
    (**(code **)(puVar3[3] + 0x44))();
  }
  piVar2 = *(int **)(param_1 + 0x9c);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    return;
  }
  if ((piVar2[1] & 1U) == 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    iVar1 = *(int *)*puVar3;
  }
  else {
    if (*(int *)(param_1 + 0x58) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + 100);
      (**(code **)(iVar1 + 8))(iVar1,*(int *)(param_1 + 0x58));
      piVar2 = *(int **)(param_1 + 0x9c);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    piVar2[1] = piVar2[1] & 0xfffffffe;
    piVar2 = *(int **)(param_1 + 0x9c);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *(int *)*puVar3;
  }
  if (-1 < iVar1 << 0x16) {
    piVar4 = (int *)*piVar2;
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
      FUN_0c27dc74(piVar4);
      (**(code **)(iVar1 + 8))(iVar1,piVar4);
      piVar2 = *(int **)(param_1 + 0x9c);
    }
    *piVar2 = 0;
    if (*(int *)(param_1 + 0x9c) == 0) goto LAB_0c27dd80;
  }
  (**(code **)(iVar5 + 8))(iVar5);
LAB_0c27dd80:
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return;
}


