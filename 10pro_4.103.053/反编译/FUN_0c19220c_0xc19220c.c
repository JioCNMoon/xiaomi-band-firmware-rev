// FUN_0c19220c @ 0xc19220c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13d65a) */
/* WARNING: Removing unreachable block (ram,0x0c13d638) */
/* WARNING: Removing unreachable block (ram,0x0c13d648) */

void FUN_0c19220c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 uStack_18;
  
  *(undefined1 *)(param_2 + 0x38) = 0;
  uStack_18 = param_4;
  FUN_0c13efc0(param_2,0x20000064);
  FUN_0c13d528(param_2);
  iVar4 = FUN_0c13d528(param_2);
  FUN_0c16b40c(iVar4,0);
  func_0x0c195b4c(iVar4,0x1c07dd35,0,0);
  FUN_0c1415ac(iVar4,0);
  FUN_0c1920b0(param_2,4);
  FUN_0c13d544(iVar4,0x80);
  iVar2 = FUN_0c13f1f8();
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & 0xfffffbff;
  uVar5 = 0;
  iVar3 = FUN_0c13f1f8(iVar4);
  if (iVar3 == iVar2) {
    return;
  }
  iVar2 = FUN_0c143f18(iVar4);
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


