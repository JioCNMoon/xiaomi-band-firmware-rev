// FUN_0c29b720 @ 0xc29b720  (thumb)

int FUN_0c29b720(int param_1)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x17c) == 0) {
    iVar2 = (int)*(short *)(param_1 + 0xca);
  }
  else {
    iVar2 = (int)*(short *)(param_1 + 0x184);
    if ((int)*(short *)(param_1 + 0x182) <= (int)*(short *)(param_1 + 0x184)) {
      iVar2 = (int)*(short *)(param_1 + 0x182);
    }
  }
  sVar1 = FUN_0c29b6d0(iVar2);
  return (int)sVar1;
}


