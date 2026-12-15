// FUN_0c656378 @ 0xc656378  (thumb)

undefined4 FUN_0c656378(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 unaff_r4;
  int *piVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0x2dc) != 0) {
    iVar1 = FUN_0c8a6a1c();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc56a58,0x2cc5646c,0x2cdcb0c8);
    }
    *(undefined4 *)(param_1 + 0x2dc) = 0;
  }
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar2 != (int *)0x0) {
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)piVar2[5];
      if (*(char *)((int)piVar4 + 0x11d) == '\0') {
        piVar3 = (int *)piVar2[1];
        *(int **)(*piVar2 + 4) = piVar3;
        *piVar3 = *piVar2;
        FUN_0ca57f88();
        if ((int *)piVar4[0x49] == piVar4 + 0x49) {
          piVar2 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar2;
          iVar1 = *piVar4;
          *piVar2 = iVar1;
          *piVar4 = 0;
          piVar4[1] = 0;
          FUN_0c8eed90(piVar4 + 2,piVar4[0x48],iVar1,piVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
        }
      }
      else {
        *(undefined1 *)(piVar2 + 4) = 1;
      }
      return 0;
    }
    return 0xffffffea;
  }
  return 0;
}


