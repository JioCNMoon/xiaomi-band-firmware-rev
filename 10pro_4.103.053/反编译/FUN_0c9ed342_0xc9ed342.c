// FUN_0c9ed342 @ 0xc9ed342  (thumb)

undefined4 FUN_0c9ed342(int param_1,undefined2 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  *param_2 = 1;
  *(undefined1 *)(param_2 + 1) = 1;
  *(uint *)(param_2 + 4) = *(int *)(iVar1 + 0xc) * (uint)*(ushort *)(iVar1 + 0x74);
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[8] = (short)*(undefined4 *)(iVar1 + 4);
  FUN_0ca4ecfc(param_2 + 9,iVar1 + 0x10,0x61);
  return 0;
}


