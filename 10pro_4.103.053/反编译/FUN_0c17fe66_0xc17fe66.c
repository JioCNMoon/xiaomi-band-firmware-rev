// FUN_0c17fe66 @ 0xc17fe66  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d638) */
/* WARNING: Removing unreachable block (ram,0x0c13d648) */

void FUN_0c17fe66(undefined4 param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 in_r12;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  uint auStack_28 [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar5 = *(byte *)(param_2 + 0x5b) & 0xffffffe1;
  *(byte *)(param_2 + 0x5b) = (byte)uVar5 | 0x18;
  *(undefined4 *)(param_2 + 0x40) = in_r12;
  *(undefined4 *)(param_2 + 0x44) = 0x43b40000;
  *(undefined1 *)(param_2 + 0x58) = param_3;
  if ((-1 < (int)(uVar5 << 0x1f)) && (*(int *)(param_2 + 0x34) != 0)) {
    FUN_0c17a334();
  }
  *(byte *)(param_2 + 0x5b) = *(byte *)(param_2 + 0x5b) | 1;
  *(undefined4 *)(param_2 + 0x34) = 0x2cbe0bd8;
  FUN_0c13fc14(param_2);
  uStack_14 = unaff_r4;
  iVar2 = FUN_0c13f1f8();
  FUN_0c14343c(param_2,&iStack_38,auStack_28);
  FUN_0c13fbc0(param_2,&iStack_38);
  FUN_0c13fbc0(param_2,auStack_28);
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffced;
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
  auStack_28[0] = bVar1 & 4;
  if ((bVar1 & 4) == 0) {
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
  return;
}


