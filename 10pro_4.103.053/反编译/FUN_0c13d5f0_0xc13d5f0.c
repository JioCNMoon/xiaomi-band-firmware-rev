// FUN_0c13d5f0 @ 0xc13d5f0  (thumb)

void FUN_0c13d5f0(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint auStack_28 [5];
  
  iVar2 = FUN_0c13f1f8();
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0c14343c(param_1,&iStack_38,auStack_28);
    FUN_0c13fbc0(param_1,&iStack_38);
    FUN_0c13fbc0(param_1,auStack_28);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & ~param_2;
  iVar4 = param_2 << 0x1f;
  if (iVar4 < 0) {
    FUN_0c13fc14(param_1);
    iVar3 = FUN_0c13f1f8(param_1);
    if (iVar3 != 0) {
      FUN_0c143f18(param_1);
      FUN_0c13f238();
      FUN_0c13f238(param_1);
    }
  }
  iVar3 = FUN_0c13f1f8(param_1);
  if ((iVar3 == iVar2) && ((param_2 & 0x1800000) == 0)) {
    return;
  }
  iVar2 = FUN_0c143f18(param_1);
  if (iVar2 == 0) {
    return;
  }
  *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) | 1;
  iVar2 = FUN_0c143e80();
  bVar1 = *(byte *)(iVar2 + 0x32);
  auStack_28[0] = bVar1 & 4;
  if ((bVar1 & 4) != 0) {
    return;
  }
  *(byte *)(iVar2 + 0x32) = bVar1 | 4;
  iVar2 = FUN_0c143e98();
  FUN_0c17a1f8(&iStack_38,0,0x1c,iVar4);
  uStack_30 = 0x36;
  iStack_38 = iVar2;
  iStack_34 = iVar2;
  iVar4 = func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,1);
  if (iVar4 != 1) {
    return;
  }
  func_0x0c1961f4(iVar2 + 0x2e0,&iStack_38,0);
  return;
}


