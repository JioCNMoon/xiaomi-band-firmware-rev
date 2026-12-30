// FUN_0c0f80b4 @ 0xc0f80b4  (thumb)

void FUN_0c0f80b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(byte *)(iVar1 + 0x4d) < 3) {
    FUN_0c0f7210(iVar1,param_3);
    if ((*(byte *)(param_2 + 5) & 6) != 0) {
      *(byte *)(param_3 + 5) = *(byte *)(param_3 + 5) & 0xf8 | 2;
    }
  }
  else {
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xc0 | *(byte *)(iVar1 + 0x4c) & 0x18;
  }
  return;
}


