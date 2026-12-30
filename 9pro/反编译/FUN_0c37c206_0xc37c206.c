// FUN_0c37c206 @ 0xc37c206  (thumb)

void FUN_0c37c206(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x268);
  if ((int)((uint)*(byte *)(iVar1 + 8) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  else {
    iVar1 = iVar1 + 9;
  }
  *param_2 = iVar1;
  return;
}


