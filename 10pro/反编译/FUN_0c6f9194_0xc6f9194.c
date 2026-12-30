// FUN_0c6f9194 @ 0xc6f9194  (thumb)

int FUN_0c6f9194(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = 0;
  iVar1 = iVar3;
  do {
    if (*(short *)(iVar1 + 0xc) == 0) {
      *(undefined2 *)(iVar1 + 0xc) = 1;
      *param_2 = iVar2;
      return iVar1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x10;
  } while (iVar2 != 0x10);
  (*pcRam20138f5c)(0x2ccd3579);
  return iVar3 + 0xf0;
}


