// FUN_0c1d24c8 @ 0xc1d24c8  (thumb)

void FUN_0c1d24c8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  for (iVar1 = *(int *)(param_1 + 0x2c); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + *(int *)(param_1 + 0x24))) {
    if (((*(byte *)(param_1 + 0x88) & 7) == 3) && (-1 < (int)((uint)*(byte *)(iVar1 + 0xe) << 0x1e))
       ) {
      FUN_0c1cfb1c(param_1,iVar1,param_2,iVar1);
    }
    if (-1 < (int)((uint)*(byte *)(iVar1 + 0xe) << 0x1d)) {
      FUN_0c1cfb1c(param_1,iVar1,param_2,iVar1 + 4);
    }
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  *(short *)(param_1 + 0x82) = (short)param_2;
  FUN_0c1bb38a(param_1);
  return;
}


