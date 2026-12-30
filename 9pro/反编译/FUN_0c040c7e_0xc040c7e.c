// FUN_0c040c7e @ 0xc040c7e  (thumb)

int FUN_0c040c7e(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = ftp_entry_path(iVar4 + 0x2c);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      if (*(int *)(param_2 + 0x14) != 0) {
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
      }
    }
    else if (*(int *)(iVar4 + 0x1c) == 0) {
      piVar1 = (int *)(iVar4 + 0x1c);
      *piVar1 = param_2;
      *(int **)(param_2 + 0x14) = piVar1;
      iVar3 = FUN_0c06f898(iVar4);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      FUN_0c2fa58c(piVar1,1,iVar3);
    }
    else {
      iVar2 = -0x10;
    }
    FUN_0c069e8c(iVar4 + 0x2c);
  }
  return iVar2;
}


