// FUN_0ca07bdc @ 0xca07bdc  (thumb)

int FUN_0ca07bdc(byte *param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*param_1;
  bVar2 = (byte)param_3;
  if (uVar3 == 2) {
    uVar3 = param_2 / (*(ushort *)(param_1 + 0xc) >> 1);
    iVar1 = FUN_0ca07b30(param_1,param_2,uVar3 + *(uint *)(param_1 + 0x30),
                         *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x30)));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_2 * 2 -
            (uint)*(ushort *)(param_1 + 0xc) * ((param_2 * 2) / (uint)*(ushort *)(param_1 + 0xc));
    param_1[iVar1 + 0x60] = bVar2;
    param_1[iVar1 + 0x61] = (byte)(param_3 >> 8);
    param_1[3] = 1;
    return 0;
  }
  if (uVar3 < 3) {
    if (uVar3 != 1) {
      return 2;
    }
    uVar3 = param_2 + (param_2 >> 1);
    iVar1 = FUN_0ca07b30(param_1,param_2,
                         uVar3 / *(ushort *)(param_1 + 0xc) + *(uint *)(param_1 + 0x30),
                         *(int *)(param_1 + 0x34) +
                         (uint)CARRY4(uVar3 / *(ushort *)(param_1 + 0xc),*(uint *)(param_1 + 0x30)))
    ;
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar4 = uVar3 + 1;
    iVar1 = uVar3 - (uint)*(ushort *)(param_1 + 0xc) * (uVar3 / *(ushort *)(param_1 + 0xc));
    if ((param_2 & 1) != 0) {
      bVar2 = param_1[iVar1 + 0x60] & 0xf | (byte)((param_3 & 0xff) << 4);
    }
    param_1[iVar1 + 0x60] = bVar2;
    param_1[3] = 1;
    iVar1 = FUN_0ca07b30(param_1,1,uVar4 / *(ushort *)(param_1 + 0xc) + *(uint *)(param_1 + 0x30),
                         *(int *)(param_1 + 0x34) +
                         (uint)CARRY4(uVar4 / *(ushort *)(param_1 + 0xc),*(uint *)(param_1 + 0x30)))
    ;
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = uVar4 - (uint)*(ushort *)(param_1 + 0xc) * (uVar4 / *(ushort *)(param_1 + 0xc));
    if ((param_2 & 1) == 0) {
      bVar2 = param_1[iVar1 + 0x60] & 0xf0 | (byte)((param_3 << 0x14) >> 0x1c);
    }
    else {
      bVar2 = (byte)((param_3 << 0x14) >> 0x18);
    }
    param_1[iVar1 + 0x60] = bVar2;
    param_1[3] = 1;
  }
  else {
    if (1 < uVar3 - 3) {
      return 2;
    }
    uVar3 = param_2 / (*(ushort *)(param_1 + 0xc) >> 2);
    iVar1 = FUN_0ca07b30(param_1,param_2,uVar3 + *(uint *)(param_1 + 0x30),
                         *(int *)(param_1 + 0x34) + (uint)CARRY4(uVar3,*(uint *)(param_1 + 0x30)));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = param_2 * 4 -
            (uint)*(ushort *)(param_1 + 0xc) * ((param_2 * 4) / (uint)*(ushort *)(param_1 + 0xc));
    if (*param_1 != 4) {
      param_3 = param_3 & 0xfffffff | *(uint *)(param_1 + iVar1 + 0x60) & 0xf0000000;
    }
    *(uint *)(param_1 + iVar1 + 0x60) = param_3;
    param_1[3] = 1;
  }
  return 0;
}


