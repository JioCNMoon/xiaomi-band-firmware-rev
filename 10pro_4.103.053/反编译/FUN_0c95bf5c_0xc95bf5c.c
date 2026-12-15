// FUN_0c95bf5c @ 0xc95bf5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c95bf5c(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = _FUN_0c95bfd4;
  uStack_42 = 0x40;
  iVar2 = *(int *)(param_1 + 0x20);
  uStack_44 = *(undefined2 *)(iVar2 + 8);
  puStack_40 = &uStack_49;
  uStack_48 = *(undefined4 *)(iVar2 + 0xc);
  uStack_3c = 1;
  uStack_30 = *(undefined4 *)(iVar2 + 0xc);
  uStack_2c = *(undefined2 *)(iVar2 + 8);
  uStack_24 = 1;
  uStack_2a = 1;
  iVar4 = 0;
  uStack_49 = param_2;
  uStack_28 = param_3;
  while (uVar3 = FUN_0c94b950(iVar2 + 4,&uStack_48,2), (int)uVar3 < 0) {
    FUN_0c94b9c0(*(int *)(param_1 + 0x20) + 4);
    FUN_0ca6a218(1);
    FUN_0ca4ef40(3,0,uVar1,uVar3,iVar4);
    if (iVar4 + 1 == 3) break;
    iVar2 = *(int *)(param_1 + 0x20);
    iVar4 = iVar4 + 1;
  }
  return uVar3 & (int)uVar3 >> 0x1f;
}


