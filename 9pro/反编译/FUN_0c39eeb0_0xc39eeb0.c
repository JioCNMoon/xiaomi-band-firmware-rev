// FUN_0c39eeb0 @ 0xc39eeb0  (thumb)

void FUN_0c39eeb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c1bc880(*(undefined4 *)(param_1 + 0x14));
  uVar1 = FUN_0c1bbcd8(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  uVar1 = FUN_0c1bc44c(*(undefined4 *)(param_1 + 0x14));
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0xb4) = uVar1;
  *(int *)(param_1 + 0xb8) = (int)(short)((*(short *)(iVar2 + 0x18) + 1) - *(short *)(iVar2 + 0x14))
  ;
  *(int *)(param_1 + 0xbc) = (int)(short)((*(short *)(iVar2 + 0x1a) + 1) - *(short *)(iVar2 + 0x16))
  ;
  return;
}


