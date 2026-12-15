// FUN_0c18ada0 @ 0xc18ada0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d65a) */
/* WARNING: Removing unreachable block (ram,0x0c13d638) */
/* WARNING: Removing unreachable block (ram,0x0c13d648) */

void FUN_0c18ada0(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c16b40c(param_2,0);
  FUN_0c16b428(param_2,0,2);
  uStack_14 = unaff_r4;
  iVar2 = FUN_0c13f1f8();
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  uVar4 = 0;
  iVar3 = FUN_0c13f1f8(param_2);
  if (iVar3 == iVar2) {
    return;
  }
  iVar2 = FUN_0c143f18(param_2);
  if (iVar2 == 0) {
    return;
  }
  *(byte *)(iVar2 + 0x32) = *(byte *)(iVar2 + 0x32) | 1;
  iVar2 = FUN_0c143e80();
  bVar1 = *(byte *)(iVar2 + 0x32);
  uStack_28 = bVar1 & 4;
  if ((bVar1 & 4) != 0) {
    return;
  }
  *(byte *)(iVar2 + 0x32) = bVar1 | 4;
  iVar2 = FUN_0c143e98();
  uStack_18 = uStack_14;
  FUN_0c17a1f8(&iStack_38,0,0x1c,uVar4);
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


