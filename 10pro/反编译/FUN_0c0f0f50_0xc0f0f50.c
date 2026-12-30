// FUN_0c0f0f50 @ 0xc0f0f50  (thumb)

uint FUN_0c0f0f50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint auStack_2c [2];
  
  iVar5 = param_1[5];
  iVar4 = *(int *)(param_1[4] + 0x18);
  uVar2 = *(uint *)(iVar5 + 0x11c);
  uVar3 = param_1[3];
  bVar7 = (uint)param_1[2] <= *(uint *)(iVar5 + 0x118);
  if ((uVar2 <= uVar3 && (uint)bVar7 <= uVar2 - uVar3) &&
     (uVar2 = FUN_0c0f0e48(param_1,(uVar2 - uVar3) - (uint)!bVar7), (int)uVar2 < 0)) {
    return uVar2;
  }
  iVar4 = iVar4 + 0x8064;
  uVar2 = lv_cache_entry_dec_ref(iVar4);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  iVar6 = iVar5 + 0x108;
  if ((param_1[3] == *(int *)(iVar5 + 0x144) && param_1[2] == *(int *)(iVar5 + 0x140)) ||
     (iVar1 = FUN_0c0f6248(iVar6), iVar1 == 0)) {
    if (-1 < *param_1 << 0x1b) goto LAB_0c0f0fbe;
LAB_0c0f0fa8:
    uVar3 = *(uint *)(iVar5 + 0x11c);
    uVar2 = *(uint *)(iVar5 + 0x144);
    bVar7 = *(uint *)(iVar5 + 0x118) <= *(uint *)(iVar5 + 0x140);
    if (uVar3 < uVar2 || uVar2 - uVar3 < (uint)bVar7) goto LAB_0c0f0fbe;
    iVar1 = FUN_0c0f6248(iVar6,(uVar2 - uVar3) - (uint)!bVar7);
    if ((iVar1 != 0) && (uVar2 = FUN_0c0f073c(), (int)uVar2 < 0)) goto LAB_0c0f0fe4;
    iVar1 = *(int *)(iVar5 + 0x11c);
    param_1[2] = *(int *)(iVar5 + 0x118);
    param_1[3] = iVar1;
    iVar5 = FUN_0c0f5ce0(iVar6,param_2,param_3,auStack_2c);
  }
  else {
    uVar2 = FUN_0c0f073c();
    if ((int)uVar2 < 0) goto LAB_0c0f0fe4;
    if (*param_1 << 0x1b < 0) goto LAB_0c0f0fa8;
LAB_0c0f0fbe:
    iVar5 = FUN_0c0f5ce0(iVar6,param_2,param_3,auStack_2c);
  }
  if ((iVar5 == 0) || (uVar2 = FUN_0c0f073c(), -1 < (int)uVar2)) {
    uVar2 = param_1[2];
    param_1[2] = uVar2 + auStack_2c[0];
    param_1[3] = param_1[3] + (uint)CARRY4(uVar2,auStack_2c[0]);
    uVar2 = auStack_2c[0];
  }
LAB_0c0f0fe4:
  FUN_0c12697c(iVar4);
  return uVar2;
}


