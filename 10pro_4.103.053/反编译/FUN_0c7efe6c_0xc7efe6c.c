// FUN_0c7efe6c @ 0xc7efe6c  (thumb)

int * FUN_0c7efe6c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = piRam2011339c;
  if (*param_1 != 0xb) {
    return param_1;
  }
  if (*(char *)param_1[2] == '\0') {
    piRam2011339c = (int *)FUN_0c8f7330(0x11,&UNK_0c7f00e9,0);
    return piRam2011339c;
  }
  if (piRam2011339c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd4598,0x2ccd458c,0x2ce03ef0);
    piVar1 = (int *)0x0;
  }
  else {
    piVar4 = (int *)piRam2011339c[2];
    if ((char)piVar4[3] == '\0') {
      piVar2 = (int *)piRam2011339c[1];
      *(int **)(*piRam2011339c + 4) = piVar2;
      *piVar2 = *piVar1;
      FUN_0ca57f88();
      iVar3 = piVar4[4];
      piVar4[4] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        piVar1 = (int *)piVar4[1];
        *(int **)(*piVar4 + 4) = piVar1;
        *piVar1 = *piVar4;
        FUN_0ca57f88(piVar4);
      }
      iRam200eb41c = iRam200eb41c + -1;
    }
    else {
      *(undefined1 *)(piRam2011339c + 3) = 1;
    }
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


