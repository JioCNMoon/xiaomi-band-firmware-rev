// FUN_0c0c44d4 @ 0xc0c44d4  (thumb)

undefined4 FUN_0c0c44d4(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) + 0xc);
    *param_2 = (uint)*(byte *)(param_1 + 0x200b8ef2) * iVar1 + iVar1;
  }
  return 0;
}


