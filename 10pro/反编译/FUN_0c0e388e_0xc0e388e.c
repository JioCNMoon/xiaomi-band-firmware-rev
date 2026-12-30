// FUN_0c0e388e @ 0xc0e388e  (thumb)

undefined4 FUN_0c0e388e(int param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *param_2 = 1;
  *(undefined1 *)(param_2 + 1) = 1;
  *(uint *)(param_2 + 4) = *(int *)(iVar1 + 0xc) * (uint)*(ushort *)(iVar1 + 0xd8);
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[8] = (short)*(undefined4 *)(iVar1 + 4);
  FUN_0c130ab8(param_2 + 9,iVar1 + 0x10,0x61);
  return 0;
}


