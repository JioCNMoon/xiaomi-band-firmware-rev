// HttpOnly_ @ 0xc367b6d  (thumb)

uint HttpOnly_(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*(short *)(iVar2 + 8) != *(short *)((int)param_2 + 6)) {
    return (uint)(*(short *)(param_1 + 2) == *(short *)((int)param_2 + 6));
  }
  if ((param_2[2] == 0) || (uVar1 = (uint)(*(byte *)param_2[3] >> 2), uVar1 == 0)) {
    return 0;
  }
  return (*(uint *)(iVar2 + 0x18) >> uVar1 | *(uint *)(iVar2 + 0x1c) << (0x20 - uVar1 & 0xff) |
         *(uint *)(iVar2 + 0x1c) >> (uVar1 - 0x20 & 0xff)) & 1;
}


