// FUN_0c8eb358 @ 0xc8eb358  (thumb)

void FUN_0c8eb358(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puStack_28;
  int *piStack_24;
  int iStack_20;
  
  iStack_20 = *(int *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = 0;
  piVar3 = (int *)(param_1 + 0x40);
  puStack_28 = (undefined1 *)*piVar3;
  piVar1 = *(int **)(param_1 + 0x44);
  *(undefined1 ***)(param_1 + 0x40) = &puStack_28;
  *(undefined1 ***)(param_1 + 0x44) = &puStack_28;
  if (iStack_20 == 0) {
    *(int **)(param_1 + 0x40) = piVar3;
    *(int **)(param_1 + 0x44) = piVar3;
    puStack_28 = (undefined1 *)&puStack_28;
    piStack_24 = (int *)&puStack_28;
    goto LAB_0c8eb386;
  }
  *piVar1 = (int)&puStack_28;
  *(undefined1 ***)(puStack_28 + 4) = &puStack_28;
  piStack_24 = piVar1;
  if (*(int *)(param_1 + 0x48) == 0) {
    *(int **)(param_1 + 0x40) = piVar3;
    *(int **)(param_1 + 0x44) = piVar3;
    if ((undefined1 **)piVar1 == &puStack_28) goto LAB_0c8eb386;
LAB_0c8eb3d4:
    do {
      (**(code **)(*(int *)piVar1[2] + 0x110))();
      piVar1 = (int *)piVar1[1];
    } while ((undefined1 **)piVar1 != &puStack_28);
  }
  else {
    **(undefined4 **)(param_1 + 0x44) = piVar3;
    *(int **)(*(int *)(param_1 + 0x40) + 4) = piVar3;
    if ((undefined1 **)piVar1 != &puStack_28) goto LAB_0c8eb3d4;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar1 = *(int **)(param_1 + 0x44);
    piVar2 = *(int **)(*(int *)(param_1 + 0x40) + 4);
    *(int **)(*piVar1 + 4) = piVar2;
    *piVar2 = *piVar1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    while (piVar1 != piVar3) {
      piVar2 = (int *)piVar1[1];
      FUN_0c688864(piVar1,0xc);
      piVar1 = piVar2;
    }
  }
LAB_0c8eb386:
  if (iStack_20 != 0) {
    piVar1 = *(int **)(puStack_28 + 4);
    *(int **)(*piStack_24 + 4) = piVar1;
    *piVar1 = *piStack_24;
    iStack_20 = 0;
    piVar1 = piStack_24;
    if ((undefined1 **)piStack_24 != &puStack_28) {
      do {
        piVar3 = (int *)piVar1[1];
        FUN_0c688864(piVar1,0xc);
        piVar1 = piVar3;
      } while ((undefined1 **)piVar3 != &puStack_28);
    }
  }
  return;
}


