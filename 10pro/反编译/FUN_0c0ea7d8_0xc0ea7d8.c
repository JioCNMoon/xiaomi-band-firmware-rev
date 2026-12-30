// FUN_0c0ea7d8 @ 0xc0ea7d8  (thumb)

int FUN_0c0ea7d8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar7 = param_1[5];
  iVar6 = *(int *)(param_1[4] + 0x18);
  iVar5 = iVar6 + 0xe8;
  lv_cache_entry_dec_ref(iVar5);
  uVar2 = *(uint *)(iVar7 + 0xc);
  uVar4 = *(uint *)(iVar6 + 0x214);
  uVar3 = uVar2;
  if (uVar2 < uVar4) {
    uVar3 = uVar4;
  }
  if (uVar2 < uVar4) {
    *(uint *)(iVar7 + 0xc) = uVar4;
  }
  if (*(uint *)(iVar6 + 0x210) == uVar3) {
    do {
      if (*param_1 << 0x19 < 0) {
        iVar6 = -0xb;
        goto LAB_0c0ea854;
      }
      FUN_0c12697c(iVar5);
      iVar1 = FUN_0c146a98(iVar6 + 0xf8);
      if (iVar1 < 0) {
        return iVar1;
      }
      lv_cache_entry_dec_ref(iVar5);
      uVar3 = *(uint *)(iVar7 + 0xc);
    } while (*(uint *)(iVar6 + 0x210) == uVar3);
  }
  iVar6 = FUN_0c1263ec(iVar6 + 0x208,uVar3,param_2,param_3);
  *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + iVar6;
LAB_0c0ea854:
  FUN_0c12697c(iVar5);
  return iVar6;
}


