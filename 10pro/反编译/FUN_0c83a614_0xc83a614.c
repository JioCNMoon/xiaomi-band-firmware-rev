// FUN_0c83a614 @ 0xc83a614  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c83a6ba) */

void FUN_0c83a614(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 8) == 0) || (piVar1 = (int *)FUN_0c15ca90(), piVar1 == (int *)0x0)) {
    FUN_0c85475c(1,0x2cca2974,0x2cb81714,0x152);
  }
  else {
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      FUN_0c85475c(1,0x2cca2974,0x2cb81714,0x152);
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
    }
    else {
      if (*(byte *)(piVar2 + 0x12) < 2) {
        (**(code **)(*piVar2 + 0x28))(piVar2);
        FUN_0c835744(piVar2);
      }
      else {
        if ((int)((uint)*(byte *)(piVar2 + 0x19) << 0x1f) < 0) {
          iVar3 = piVar2[0x1b];
        }
        else {
          iVar3 = (int)piVar2 + 0x65;
        }
        FUN_0c85475c(1,0x2cca29b4,0x2cb81714,0x15b,iVar3,*(byte *)(piVar2 + 0x12));
      }
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
    }
    if (iVar3 == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      FUN_0c15ca60(piVar1);
      return;
    }
  }
  return;
}


