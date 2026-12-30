// FUN_0c004cbc @ 0xc004cbc  (thumb)

undefined4 FUN_0c004cbc(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*(int *)((uint)*(byte *)(param_1 + 0x200b1076) * 4 + 0x200a2a50) + 0xc);
    *param_2 = (uint)*(byte *)(param_1 + 0x200b1062) * iVar1 + iVar1;
  }
  return 0;
}


