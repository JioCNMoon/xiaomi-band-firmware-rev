// FUN_0c90cff8 @ 0xc90cff8  (thumb)

undefined4 FUN_0c90cff8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = *(int **)(param_2 + 0x48);
  if (piVar2 != (int *)0x0) {
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccd4598,0x2ccd458c,0x2ce03ef0);
      uVar1 = 0;
    }
    else {
      piVar5 = (int *)piVar2[2];
      if ((char)piVar5[3] == '\0') {
        piVar3 = (int *)piVar2[1];
        *(int **)(*piVar2 + 4) = piVar3;
        *piVar3 = *piVar2;
        FUN_0ca57f88();
        iVar4 = piVar5[4];
        piVar5[4] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          piVar2 = (int *)piVar5[1];
          *(int **)(*piVar5 + 4) = piVar2;
          *piVar2 = *piVar5;
          FUN_0ca57f88(piVar5);
        }
        iRam200eb41c = iRam200eb41c + -1;
      }
      else {
        *(undefined1 *)(piVar2 + 3) = 1;
      }
      uVar1 = 1;
    }
    return uVar1;
  }
  return 0;
}


