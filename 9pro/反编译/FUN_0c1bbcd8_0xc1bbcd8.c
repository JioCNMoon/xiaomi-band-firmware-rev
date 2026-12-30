// FUN_0c1bbcd8 @ 0xc1bbcd8  (thumb)

int FUN_0c1bbcd8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 4);
  iVar5 = (int)*(short *)(param_1 + 0x14);
  if (iVar4 != 0) {
    sVar2 = FUN_0c1bbcc8(iVar4);
    sVar1 = *(short *)(iVar4 + 0x14);
    sVar3 = FUN_0c4597b6(iVar4);
    iVar5 = (int)(short)((sVar2 + ((short)iVar5 - sVar1)) - sVar3);
  }
  return iVar5;
}


