// FUN_0c5210ac @ 0xc5210ac  (thumb)

int FUN_0c5210ac(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if ((*(ushort *)(param_2 + 0xe) & 0x400) != 0) {
    if (-1 < (int)((uint)*(ushort *)(param_2 + 0xe) << 0x13)) {
      param_2 = *(int *)(param_2 + 8);
    }
    FUN_0c9c2d70(*(undefined4 *)(param_1 + 4),param_2);
    return 1;
  }
  iVar2 = FUN_0ca3dfe4(0x2cc09220,0x692);
  if ((int)((uint)*(byte *)(iVar2 + 0x24) << 0x1f) < 0) {
    iVar3 = FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x2c),*(uint *)(iVar2 + 0x24) & 0xfffffffe);
    bVar1 = *(byte *)(iVar2 + 0x18);
  }
  else {
    bVar1 = *(byte *)(iVar2 + 0x18);
    iVar3 = iVar2;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    iVar3 = FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x20),*(uint *)(iVar2 + 0x18) & 0xfffffffe);
    bVar1 = *(byte *)(iVar2 + 0xc);
  }
  else {
    bVar1 = *(byte *)(iVar2 + 0xc);
  }
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    return iVar3;
  }
  iVar2 = FUN_0c9c1e9c(*(undefined4 *)(iVar2 + 0x14),*(uint *)(iVar2 + 0xc) & 0xfffffffe);
  return iVar2;
}


