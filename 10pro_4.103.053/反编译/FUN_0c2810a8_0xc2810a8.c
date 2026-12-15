// FUN_0c2810a8 @ 0xc2810a8  (thumb)

void FUN_0c2810a8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)&piStack_20;
  piStack_20 = (int *)&piStack_20;
  iVar4 = *param_1;
  FUN_0c2799f4(iVar4 + 0x44);
  piVar3 = *(int **)(iVar4 + 0x6c);
  piStack_20 = (int *)&piStack_20;
  puStack_1c = (undefined1 *)&piStack_20;
  if ((int *)(iVar4 + 0x6c) != piVar3) {
    puStack_1c = *(undefined1 **)(iVar4 + 0x70);
    *(int ***)puStack_1c = &piStack_20;
    piVar1 = (int *)piVar3[1];
    *(int **)(iVar4 + 0x70) = piVar1;
    *piVar1 = iVar4 + 0x6c;
    piVar3[1] = (int)&piStack_20;
    piStack_20 = piVar3;
  }
  FUN_0c279a10(iVar4 + 0x44);
  if ((int **)piStack_20 != &piStack_20) {
    do {
      iVar2 = *piStack_20;
      *(int *)piStack_20[1] = iVar2;
      *(int *)(iVar2 + 4) = piStack_20[1];
      piVar3 = piStack_20 + -1;
      (**(code **)(iVar4 + 0x60))(iVar4,*piVar3);
      FUN_0ca57f88(piVar3);
    } while ((int **)piStack_20 != &piStack_20);
  }
  return;
}


