// FUN_0c82498c @ 0xc82498c  (thumb)

void FUN_0c82498c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = iRam20115658;
  if ((iRam20115658 == 0) || (param_1 == 0)) {
    return;
  }
  if ((iRam20115658 != 0) && (param_1 != 0)) {
    piVar2 = (int *)FUN_0ca58054(0x14);
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
    }
    else {
      piVar2[2] = param_1;
      piVar2[3] = param_2;
      *(undefined1 *)(piVar2 + 4) = 0;
      iVar3 = *(int *)(iVar1 + 0x10);
      *piVar2 = iVar1 + 0xc;
      piVar2[1] = iVar3;
      **(int **)(iVar1 + 0x10) = (int)piVar2;
      *(int **)(iVar1 + 0x10) = piVar2;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
  return;
}


