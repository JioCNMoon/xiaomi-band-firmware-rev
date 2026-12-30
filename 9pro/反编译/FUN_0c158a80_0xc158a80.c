// FUN_0c158a80 @ 0xc158a80  (thumb)

void FUN_0c158a80(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = show_main_list();
  if (-1 < iVar1) {
    iVar2 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0x87 | (byte)((param_4 & 0xf) << 3);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_2 + 0xc0);
    *(int *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = iVar1;
    *(int *)(param_2 + 0xc0) = iVar1;
  }
  return;
}


