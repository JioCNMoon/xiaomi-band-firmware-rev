// FUN_0c7a8d4c @ 0xc7a8d4c  (thumb)

undefined4 FUN_0c7a8d4c(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccd4598,0x2ccd458c,0x2ce03ef0);
      uVar1 = 0;
    }
    else {
      piVar4 = (int *)param_1[2];
      if ((char)piVar4[3] == '\0') {
        piVar2 = (int *)param_1[1];
        *(int **)(*param_1 + 4) = piVar2;
        *piVar2 = *param_1;
        FUN_0ca57f88();
        iVar3 = piVar4[4];
        piVar4[4] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          piVar2 = (int *)piVar4[1];
          *(int **)(*piVar4 + 4) = piVar2;
          *piVar2 = *piVar4;
          FUN_0ca57f88(piVar4);
        }
        iRam200eb41c = iRam200eb41c + -1;
      }
      else {
        *(undefined1 *)(param_1 + 3) = 1;
      }
      uVar1 = 1;
    }
    return uVar1;
  }
  return 0;
}


