// FUN_0c13eb48 @ 0xc13eb48  (thumb)

void FUN_0c13eb48(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  float fStack_78;
  float fStack_74;
  uint auStack_70 [9];
  undefined8 uStack_4c;
  
  if ((*(int *)(param_1 + 8) != 0) && (iVar4 = *(int *)(*(int *)(param_1 + 8) + 8), iVar4 != 0)) {
    FUN_0c1763e8(auStack_70);
    FUN_0c17640c((float)(longlong)*(int *)(param_1 + 0x1c),(float)(longlong)*(int *)(param_1 + 0x20)
                 ,auStack_70);
    FUN_0c1767f0(auStack_70,iVar4);
    FUN_0c17640c((float)(longlong)-*(int *)(param_1 + 0x1c),
                 (float)(longlong)-*(int *)(param_1 + 0x20),auStack_70);
    if (param_3 != 0) {
      FUN_0c1768dc(&uStack_4c,auStack_70);
    }
    uVar7 = CONCAT44(uStack_4c._4_4_,(uint)uStack_4c);
    iVar4 = 0;
    do {
      fStack_74 = (float)(longlong)*(int *)(param_2 + 4 + iVar4 * 8);
      fStack_78 = (float)(longlong)*(int *)(param_2 + iVar4 * 8);
      uStack_4c = uVar7;
      uVar7 = FUN_0c176a7c(auStack_70,&fStack_78);
      *(int *)(param_2 + iVar4 * 8) = (int)(float)uVar7;
      *(int *)(param_2 + 4 + iVar4 * 8) = (int)(float)((ulonglong)uVar7 >> 0x20);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    return;
  }
  iVar4 = func_0x0c195d2c(param_1,0,0x6e);
  uStack_4c._0_4_ = iVar4;
  uVar1 = func_0x0c195d2c(param_1,0,0x6c);
  uVar6 = uVar1;
  if ((int)uVar1 < 1) {
    uVar6 = 1;
  }
  uStack_4c._0_4_ = uVar1;
  uStack_4c._0_4_ = func_0x0c195d2c(param_1,0,0x6d);
  uVar5 = (uint)uStack_4c;
  if ((int)(uint)uStack_4c < 1) {
    uVar5 = 1;
  }
  if (((iVar4 == 0) && (uVar1 == 0x100)) && ((uint)uStack_4c == 0x100)) {
    return;
  }
  uStack_4c._0_4_ = func_0x0c195d2c(param_1,0,0x6f);
  auStack_70[0] = func_0x0c195d2c(param_1,0,0x70);
  if (((uint)uStack_4c & 0x60000000) == 0x20000000) {
    uVar1 = (uint)uStack_4c & 0x9fffffff;
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((int)uVar1 < 0x7d1) {
      if (1000 < (int)uVar1) {
        uVar1 = 1000 - uVar1;
      }
      uStack_4c._0_4_ = (int)((*(int *)(param_1 + 0x24) - iVar2) * uVar1 + uVar1) / 100;
      uStack_4c._4_4_ = *(int *)(param_1 + 0x20);
      goto joined_r0x0c13ed1e;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
  }
  uStack_4c._4_4_ = *(int *)(param_1 + 0x20);
joined_r0x0c13ed1e:
  uVar1 = auStack_70[0];
  if (((auStack_70[0] & 0x60000000) == 0x20000000) &&
     (uVar3 = auStack_70[0] & 0x9fffffff, (int)uVar3 < 0x7d1)) {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    uVar1 = (int)((*(int *)(param_1 + 0x28) - uStack_4c._4_4_) * uVar3 + uVar3) / 100;
  }
  uStack_4c._0_4_ = iVar2 + (uint)uStack_4c;
  uStack_4c._4_4_ = uVar1 + uStack_4c._4_4_;
  if (param_3 != 0) {
    uVar6 = (uVar6 + 0xffff) / uVar6;
    uVar5 = (uVar5 + 0xffff) / uVar5;
    iVar4 = -iVar4;
  }
  FUN_0c173670(param_2,4,iVar4,uVar6,uVar5,&uStack_4c,param_3 ^ 1);
  return;
}


