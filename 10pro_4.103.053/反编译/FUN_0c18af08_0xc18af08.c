// FUN_0c18af08 @ 0xc18af08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d55a) */
/* WARNING: Removing unreachable block (ram,0x0c13d590) */
/* WARNING: Removing unreachable block (ram,0x0c13d65a) */

void FUN_0c18af08(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint uStack_28;
  
  iVar2 = func_0x0c195b84();
  if ((*(int *)(iVar2 + 0x3c) != 0) && (*(int *)(iVar2 + 0x48) != 0)) {
    if (*(int *)(*(int *)(iVar2 + 0x3c) + 0x34) == 0) {
      FUN_0c13d544(*(int *)(iVar2 + 0x48),1);
    }
    else {
      FUN_0c1898d0();
      FUN_0c13d5f0(*(undefined4 *)(iVar2 + 0x48),1);
    }
  }
  if ((*(int *)(iVar2 + 0x50) == 0) || (iVar3 = *(int *)(iVar2 + 0x5c), iVar3 == 0)) {
    return;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x34) == 0) {
    iVar2 = FUN_0c13f1f8();
    FUN_0c13fc14(iVar3);
    *(uint *)(iVar3 + 0x2c) = *(uint *)(iVar3 + 0x2c) | 1;
    if ((((int)((uint)*(ushort *)(iVar3 + 0x30) << 0x1e) < 0) && (*(int *)(iVar3 + 8) != 0)) &&
       (iVar4 = *(int *)(*(int *)(iVar3 + 8) + 4), iVar4 != 0)) {
      FUN_0c13c560(iVar4);
      iVar4 = FUN_0c13c69c(iVar4);
      if (iVar4 != 0) {
        FUN_0c13fc14();
      }
    }
    iVar4 = FUN_0c13f1f8(iVar3);
    if (iVar4 != iVar2) {
      FUN_0c143f18(iVar3);
      FUN_0c13f238();
      FUN_0c13f238(iVar3);
    }
    return;
  }
  FUN_0c1898d0();
  iVar4 = *(int *)(iVar2 + 0x5c);
  iVar2 = FUN_0c13f1f8();
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffffe;
  uVar5 = 0x80000000;
  FUN_0c13fc14(iVar4);
  iVar3 = FUN_0c13f1f8(iVar4);
  if (iVar3 != 0) {
    FUN_0c143f18(iVar4);
    FUN_0c13f238();
    FUN_0c13f238(iVar4);
  }
  iVar3 = FUN_0c13f1f8(iVar4);
  if (iVar3 != iVar2) {
    iVar2 = FUN_0c143f18(iVar4);
    if (iVar2 == 0) {
      return;
    }
    *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) | 1;
    iVar2 = FUN_0c143e80();
    bVar1 = *(byte *)(iVar2 + 0x32);
    uStack_28 = bVar1 & 4;
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar2 + 0x32) = bVar1 | 4;
      iVar2 = FUN_0c143e98();
      FUN_0c17a1f8(&iStack_38,0,0x1c,uVar5);
      uStack_30 = 0x36;
      iStack_38 = iVar2;
      iStack_34 = iVar2;
      iVar3 = func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,1);
      if (iVar3 == 1) {
        func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,0);
        return;
      }
      return;
    }
    return;
  }
  return;
}


