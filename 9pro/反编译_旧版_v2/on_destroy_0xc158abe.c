// on_destroy @ 0xc158abe  (thumb)

void on_destroy(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = on_destroy(*param_1);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) & 0xfc | 3;
  }
  return;
}


