// FUN_0c66c1d4 @ 0xc66c1d4  (thumb)

uint FUN_0c66c1d4(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if ((int)param_1 < 1) {
    uVar3 = 0x95;
    iVar2 = 0xff;
    iVar1 = 0xa5;
  }
  else {
    if ((int)param_1 < 0x300) {
      uVar5 = *(uint *)(((int)param_1 >> 8) * 4 + 0x2cdcc540);
      uVar3 = *(uint *)((((int)param_1 >> 8) + 1) * 4 + 0x2cdcc540);
      param_1 = param_1 & 0xff;
      iVar1 = param_1 * (((uVar3 << 8) >> 0x18) - ((uVar5 << 8) >> 0x18));
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0xff;
      }
      iVar2 = param_1 * (((uVar3 << 0x10) >> 0x18) - (uVar5 >> 8 & 0xff));
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xff;
      }
      iVar4 = param_1 * ((uVar3 & 0xff) - (uVar5 & 0xff));
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0xff;
      }
      return uVar5 + (iVar4 >> 8) & 0xff | ((uVar5 >> 8) + (iVar2 >> 8) & 0xff) << 8 |
             ((uVar5 >> 0x10) + (iVar1 >> 8) & 0xff) << 0x10;
    }
    uVar3 = 0xff;
    iVar2 = 0x97;
    iVar1 = 0xb0;
  }
  return uVar3 | iVar2 << 8 | iVar1 << 0x10;
}


