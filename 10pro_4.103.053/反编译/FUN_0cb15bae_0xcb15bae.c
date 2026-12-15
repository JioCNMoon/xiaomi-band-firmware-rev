// FUN_0cb15bae @ 0xcb15bae  (thumb)

void FUN_0cb15bae(undefined4 param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if ((ushort)(param_2 - 1U) < 999) {
    uVar6 = 999;
    uVar2 = FUN_0cb15b8c(param_1,0,999,param_2 - 1U,param_4);
    iVar3 = FUN_0cb15b8c(uVar2,0,999 - param_2);
    for (uVar1 = 1000 - param_2; uVar1 < uVar6; uVar1 = uVar1 + 1) {
      puVar5 = (undefined4 *)(iVar3 + (uint)uVar1 * 4);
      puVar4 = (undefined4 *)(iVar3 + uVar6 * 4);
      uVar2 = *puVar5;
      *puVar5 = *puVar4;
      *puVar4 = uVar2;
      uVar6 = uVar6 - 1 & 0xffff;
    }
    return;
  }
  return;
}


