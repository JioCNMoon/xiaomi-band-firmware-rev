// FUN_0cb62bdc @ 0xcb62bdc  (thumb)

void FUN_0cb62bdc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0cb5fbec(0x1c);
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  uVar2 = (param_3 << 9) >> 0x17;
  *(ushort *)(iVar1 + 0x14) = (ushort)((param_3 << 0x12) >> 0x12);
  if (-1 < (int)param_3) {
    *(uint *)(iVar1 + 0x10) = uVar2 | (param_3 >> 0x17) << 0x10;
    *(undefined1 *)(iVar1 + 0x16) = 0xd;
    return;
  }
  *(uint *)(iVar1 + 0x10) = ~(~(uVar2 << 0x10) >> 0x10);
  *(char *)(iVar1 + 0x16) = (char)(param_3 >> 0x17);
  return;
}


