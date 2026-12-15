// FUN_0c1460d0 @ 0xc1460d0  (thumb)

void FUN_0c1460d0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (2 < *(byte *)(param_2 + 0x3c)) {
    if ((*(int *)(param_2 + 0x20) != 0) &&
       (*(float *)(param_2 + 0x24) != *(float *)(param_2 + 0x28))) {
      uVar2 = (uint)*(ushort *)(param_2 + 0x34);
      iStack_20 = *(int *)(param_2 + 0x2c) - uVar2;
      iStack_18 = *(int *)(param_2 + 0x2c) + uVar2 + -1;
      iStack_1c = *(int *)(param_2 + 0x30) - uVar2;
      iStack_14 = uVar2 + *(int *)(param_2 + 0x30) + -1;
      iVar1 = FUN_0c145a9c(param_1,&iStack_20,8);
      FUN_0c17a1e8(*(undefined4 *)(iVar1 + 0x70),param_2,0x40);
      FUN_0c145d80(param_1,iVar1);
    }
    return;
  }
  return;
}


