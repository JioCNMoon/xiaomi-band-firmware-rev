// FUN_0c1bc44c @ 0xc1bc44c  (thumb)

int FUN_0c1bc44c(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar5 = (int)*(short *)(param_1 + 0x16);
  if (iVar4 != 0) {
    sVar2 = FUN_0c1bbd02(iVar4);
    sVar1 = *(short *)(iVar4 + 0x16);
    sVar3 = merge_adjacent(iVar4);
    iVar5 = (int)(short)((sVar2 + ((short)iVar5 - sVar1)) - sVar3);
  }
  return iVar5;
}


