// FUN_0c0f1038 @ 0xc0f1038  (thumb)

uint FUN_0c0f1038(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_24;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  uVar1 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < (int)uVar1) {
    if ((((*(int *)(param_1 + 0xc) == *(int *)(iVar4 + 0x144) &&
           *(int *)(param_1 + 8) == *(int *)(iVar4 + 0x140)) ||
         (iVar2 = FUN_0c0f6248(iVar4 + 0x108), iVar2 == 0)) ||
        (uVar1 = FUN_0c0f073c(), -1 < (int)uVar1)) &&
       ((iVar4 = FUN_0c0f5a6c(iVar4 + 0x108,param_2,param_3,&uStack_24), iVar4 == 0 ||
        (uVar1 = FUN_0c0f073c(), -1 < (int)uVar1)))) {
      uVar1 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar1 + uStack_24;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar1,uStack_24);
      uVar1 = uStack_24;
    }
    FUN_0c12697c(iVar3);
  }
  return uVar1;
}


