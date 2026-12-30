// FUN_0c760a3c @ 0xc760a3c  (thumb)

ushort FUN_0c760a3c(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  
  if ((int)((uint)*param_1 << 0x11) < 0) {
    iVar2 = FUN_0c130b48(param_1 + 3,0x2cda0468,0xc);
    if (((iVar2 == 0) && ((char)param_1[10] == '\0')) && (*(char *)((int)param_1 + 0x15) == '\0')) {
      uVar5 = (uint)param_1[9];
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = (uint)param_1[3];
  }
  do {
    puVar4 = param_1;
    param_1 = *(ushort **)(puVar4 + -2);
    if (param_1 == (ushort *)0x0) {
      if (*(int *)(*piRam2013c3bc + 0x14) != 0) {
        return *(ushort *)(*(int *)(*piRam2013c3bc + 0x14) + 2);
      }
      return 0;
    }
    if ((int)((uint)*param_1 << 0x11) < 0) {
      iVar2 = FUN_0c130b48(param_1 + 3,0x2cda0468,0xc);
      if (((iVar2 == 0) && ((char)param_1[10] == '\0')) && (*(char *)((int)param_1 + 0x15) == '\0'))
      {
        uVar1 = param_1[9];
        goto joined_r0x0c760a5a;
      }
      uVar3 = 0;
    }
    else {
      uVar1 = param_1[3];
joined_r0x0c760a5a:
      uVar3 = (uint)uVar1;
      if (uVar3 - 0x2800 < 2) break;
    }
  } while (uVar5 != uVar3);
  return puVar4[1];
}


