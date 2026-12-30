// FUN_0c0f8204 @ 0xc0f8204  (thumb)

void FUN_0c0f8204(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = param_3;
  *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + (uint)*(ushort *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    FUN_0c0f81d4(param_1,iVar1,0x24);
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
    iVar1 = iVar2;
  }
  *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - (uint)*(ushort *)(param_1 + 8);
  return;
}


