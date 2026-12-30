// FUN_0c29b746 @ 0xc29b746  (thumb)

int FUN_0c29b746(int param_1)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x17c) == 0) {
    iVar2 = (int)*(short *)(param_1 + 0xca);
  }
  else {
    iVar2 = (int)*(short *)(param_1 + 0x184);
    if ((int)*(short *)(param_1 + 0x184) < (int)*(short *)(param_1 + 0x182)) {
      iVar2 = (int)*(short *)(param_1 + 0x182);
    }
  }
  sVar1 = FUN_0c29b6d0(iVar2);
  return (int)sVar1;
}


