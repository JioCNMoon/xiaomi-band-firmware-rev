// FUN_0c8749f8 @ 0xc8749f8  (thumb)

undefined4 FUN_0c8749f8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccd4598,0x2ccd458c,0x2ce03ef0);
      uVar2 = 0;
    }
    else {
      piVar5 = (int *)piVar1[2];
      if ((char)piVar5[3] == '\0') {
        piVar3 = (int *)piVar1[1];
        *(int **)(*piVar1 + 4) = piVar3;
        *piVar3 = *piVar1;
        FUN_0ca57f88();
        iVar4 = piVar5[4];
        piVar5[4] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          piVar1 = (int *)piVar5[1];
          *(int **)(*piVar5 + 4) = piVar1;
          *piVar1 = *piVar5;
          FUN_0ca57f88(piVar5);
        }
        iRam200eb41c = iRam200eb41c + -1;
      }
      else {
        *(undefined1 *)(piVar1 + 3) = 1;
      }
      uVar2 = 1;
    }
    return uVar2;
  }
  return 0;
}


