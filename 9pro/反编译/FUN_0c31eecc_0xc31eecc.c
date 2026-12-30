// FUN_0c31eecc @ 0xc31eecc  (thumb)

uint FUN_0c31eecc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + (uint)*(byte *)(param_2 + param_1[1] + -2) * 0x20 + 0x18);
  uVar1 = (uint)(iVar2 << 0x1b) >> 0x1f;
  if (iVar2 << 0x1a < 0) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}


