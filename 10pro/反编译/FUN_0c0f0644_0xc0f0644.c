// FUN_0c0f0644 @ 0xc0f0644  (thumb)

undefined8 FUN_0c0f0644(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x8064;
  uVar1 = lv_cache_entry_dec_ref(iVar4);
  iVar2 = (int)uVar1 >> 0x1f;
  if (-1 < iVar2) {
    if (param_5 == 1) {
      uVar1 = param_3 + *(uint *)(param_1 + 8);
      iVar2 = param_4 + *(int *)(param_1 + 0xc) + (uint)CARRY4(param_3,*(uint *)(param_1 + 8));
    }
    else if (param_5 == 2) {
      uVar3 = *(uint *)(iVar5 + 0x118);
      uVar1 = param_3 + uVar3;
      iVar2 = param_4 + *(int *)(iVar5 + 0x11c) + (uint)CARRY4(param_3,uVar3);
    }
    else {
      uVar1 = param_3;
      iVar2 = param_4;
      if (param_5 != 0) {
        FUN_0c12697c(iVar4);
        return 0xffffffffffffffea;
      }
    }
    if (iVar2 < 0) {
      FUN_0c12697c(iVar4);
      return 0xffffffffffffffea;
    }
    *(uint *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 0xc) = iVar2;
    FUN_0c12697c(iVar4);
  }
  return CONCAT44(iVar2,uVar1);
}


