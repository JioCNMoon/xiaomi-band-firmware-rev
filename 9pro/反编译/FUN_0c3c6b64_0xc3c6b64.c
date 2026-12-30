// FUN_0c3c6b64 @ 0xc3c6b64  (thumb)

int FUN_0c3c6b64(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(int *)(param_2 + 8) * 0x3c + *(int *)(param_2 + 4)) -
          (*(int *)(param_1 + 8) * 0x3c + *(int *)(param_1 + 4));
  if (iVar1 < 1) {
    iVar1 = iVar1 + 0x5a0;
  }
  return iVar1;
}


