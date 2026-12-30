// FUN_0c3be588 @ 0xc3be588  (thumb)

void FUN_0c3be588(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(ushort *)(param_1 + 0x82) != param_2) {
    if (param_2 == 0) {
      param_2 = 1;
    }
    for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0;
        iVar1 = *(int *)(iVar1 + *(int *)(param_1 + 0x24))) {
      if (((*(byte *)(param_1 + 0x88) & 7) - 3 < 3) &&
         (-1 < (int)((uint)*(byte *)(iVar1 + 0x1a) << 0x1e))) {
        FUN_0c3bc372(param_1,iVar1,param_2,iVar1);
      }
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0x1a) << 0x1d)) {
        FUN_0c3bc372(param_1,iVar1,param_2,iVar1 + 4);
      }
      *(undefined2 *)(iVar1 + 0x18) = 0;
    }
    *(short *)(param_1 + 0x82) = (short)param_2;
    FUN_0c3be500(param_1);
  }
  return;
}


