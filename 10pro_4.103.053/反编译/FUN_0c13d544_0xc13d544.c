// FUN_0c13d544 @ 0xc13d544  (thumb)

void FUN_0c13d544(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar1 = FUN_0c13f1f8();
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0c13fc14(param_1);
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | param_2;
    if ((((int)((uint)*(ushort *)(param_1 + 0x30) << 0x1e) < 0) && (*(int *)(param_1 + 8) != 0)) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 8) + 4), iVar2 != 0)) {
      FUN_0c13c560(iVar2);
      iVar2 = FUN_0c13c69c(iVar2);
      if (iVar2 != 0) {
        FUN_0c13fc14();
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | param_2;
  }
  iVar2 = FUN_0c13f1f8(param_1);
  if ((iVar2 != iVar1) || ((param_2 & 0x1800000) != 0)) {
    FUN_0c143f18(param_1);
    FUN_0c13f238();
    FUN_0c13f238(param_1);
  }
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c14343c(param_1,auStack_38,auStack_28);
    FUN_0c13fbc0(param_1,auStack_38);
    FUN_0c13fbc0(param_1,auStack_28);
    return;
  }
  return;
}


