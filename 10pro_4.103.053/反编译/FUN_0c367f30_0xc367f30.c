// FUN_0c367f30 @ 0xc367f30  (thumb)

uint FUN_0c367f30(short *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (*(short *)(iVar2 + 6) != (short)param_2[1]) {
    return (uint)(*param_1 == (short)param_2[1]);
  }
  uVar1 = param_2[2];
  if ((uVar1 != 0) && (uVar1 = (uint)(*(byte *)param_2[3] >> 2), uVar1 != 0)) {
    return (*(uint *)(iVar2 + 0x18) >> uVar1 | *(uint *)(iVar2 + 0x1c) << (0x20 - uVar1 & 0xff) |
           *(uint *)(iVar2 + 0x1c) >> (uVar1 - 0x20 & 0xff)) & 1;
  }
  return uVar1;
}


