// HttpOnly__2 @ 0xc367b6c  (thumb)

uint HttpOnly__2(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*(short *)(iVar2 + 8) != *(short *)((int)param_2 + 6)) {
    return (uint)(*(short *)(param_1 + 2) == *(short *)((int)param_2 + 6));
  }
  uVar1 = param_2[2];
  if ((uVar1 != 0) && (uVar1 = (uint)(*(byte *)param_2[3] >> 2), uVar1 != 0)) {
    return (*(uint *)(iVar2 + 0x18) >> uVar1 | *(uint *)(iVar2 + 0x1c) << (0x20 - uVar1 & 0xff) |
           *(uint *)(iVar2 + 0x1c) >> (uVar1 - 0x20 & 0xff)) & 1;
  }
  return uVar1;
}


