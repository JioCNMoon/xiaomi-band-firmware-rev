// FUN_0c4fbc28 @ 0xc4fbc28  (thumb)

int FUN_0c4fbc28(int param_1,int *param_2)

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
  (*pcRam200f0188)(0x2c7c2ef1);
  return iVar3 + 0xf0;
}


