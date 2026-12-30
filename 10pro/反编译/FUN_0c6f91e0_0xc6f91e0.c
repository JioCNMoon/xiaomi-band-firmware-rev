// FUN_0c6f91e0 @ 0xc6f91e0  (thumb)

int FUN_0c6f91e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  iVar1 = iVar3;
  do {
    if (*(short *)(iVar1 + 0x20) == 0) {
      *(undefined2 *)(iVar1 + 0x20) = 1;
      *param_2 = iVar2;
      return iVar1;
    }
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x24;
  } while (iVar2 != 8);
  (*pcRam20138f5c)(0x2ccd359b);
  return iVar3 + 0xfc;
}


