// FUN_0c5a51a8 @ 0xc5a51a8  (thumb)

void FUN_0c5a51a8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(short *)(iVar2 + 0x50) = (short)uVar1;
  return;
}


