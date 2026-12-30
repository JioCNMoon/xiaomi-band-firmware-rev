// FUN_0c6dc81a @ 0xc6dc81a  (thumb)

void FUN_0c6dc81a(undefined4 *param_1,undefined2 *param_2)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  
  if (*(short *)(param_1 + 1) != 0) {
    *param_2 = 0;
    iVar2 = 0;
    psVar1 = (short *)*param_1;
    for (uVar3 = (uint)*(ushort *)(param_1 + 1); uVar3 != 0; uVar3 = uVar3 - 1) {
      iVar2 = iVar2 + *psVar1;
      psVar1 = psVar1 + 1;
    }
    *param_2 = (short)(iVar2 / (int)(uint)*(ushort *)(param_1 + 1));
    return;
  }
  return;
}


