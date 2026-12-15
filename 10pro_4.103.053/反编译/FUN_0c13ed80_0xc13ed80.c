// FUN_0c13ed80 @ 0xc13ed80  (thumb)

void FUN_0c13ed80(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  float fStack_78;
  float fStack_74;
  uint auStack_70 [9];
  undefined8 uStack_4c;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  uStack_20 = param_4;
  if ((int)(param_3 << 0x1e) < 0) {
    iVar3 = FUN_0c13e88c();
    if ((param_3 & 1) != 0) {
      uVar4 = FUN_0c143f18(param_1);
      FUN_0c13ed80(uVar4,param_2,param_3);
    }
    if (iVar3 != 2) {
      return;
    }
    uVar5 = 1;
  }
  else {
    if ((param_3 & 1) != 0) {
      do {
        while (iVar3 = FUN_0c13e88c(param_1), iVar3 != 2) {
          param_1 = FUN_0c143f18(param_1);
          if (param_1 == 0) {
            return;
          }
        }
        FUN_0c13eb48(param_1,param_2,0);
        param_1 = FUN_0c143f18(param_1);
      } while (param_1 != 0);
      return;
    }
    iVar3 = FUN_0c13e88c();
    if (iVar3 != 2) {
      return;
    }
    uVar5 = 0;
  }
  if ((*(int *)(param_1 + 8) != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 8) + 8), iVar3 != 0)) {
    FUN_0c1763e8(auStack_70);
    FUN_0c17640c((float)(longlong)*(int *)(param_1 + 0x1c),(float)(longlong)*(int *)(param_1 + 0x20)
                 ,auStack_70);
    FUN_0c1767f0(auStack_70,iVar3);
    FUN_0c17640c((float)(longlong)-*(int *)(param_1 + 0x1c),
                 (float)(longlong)-*(int *)(param_1 + 0x20),auStack_70);
    if (uVar5 != 0) {
      FUN_0c1768dc(&uStack_4c,auStack_70);
    }
    uVar9 = CONCAT44(uStack_4c._4_4_,(uint)uStack_4c);
    iVar3 = 0;
    do {
      fStack_74 = (float)(longlong)*(int *)(param_2 + 4 + iVar3 * 8);
      fStack_78 = (float)(longlong)*(int *)(param_2 + iVar3 * 8);
      uStack_4c = uVar9;
      uVar9 = FUN_0c176a7c(auStack_70,&fStack_78);
      *(int *)(param_2 + iVar3 * 8) = (int)(float)uVar9;
      *(int *)(param_2 + 4 + iVar3 * 8) = (int)(float)((ulonglong)uVar9 >> 0x20);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    return;
  }
  iVar3 = func_0x0c195d2c(param_1,0,0x6e);
  uStack_4c._0_4_ = iVar3;
  uVar1 = func_0x0c195d2c(param_1,0,0x6c);
  uVar8 = uVar1;
  if ((int)uVar1 < 1) {
    uVar8 = 1;
  }
  uStack_4c._0_4_ = uVar1;
  uStack_4c._0_4_ = func_0x0c195d2c(param_1,0,0x6d);
  uVar7 = (uint)uStack_4c;
  if ((int)(uint)uStack_4c < 1) {
    uVar7 = 1;
  }
  if (((iVar3 == 0) && (uVar1 == 0x100)) && ((uint)uStack_4c == 0x100)) {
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
     (uVar6 = auStack_70[0] & 0x9fffffff, (int)uVar6 < 0x7d1)) {
    if (1000 < (int)uVar6) {
      uVar6 = 1000 - uVar6;
    }
    uVar1 = (int)((*(int *)(param_1 + 0x28) - uStack_4c._4_4_) * uVar6 + uVar6) / 100;
  }
  uStack_4c._0_4_ = iVar2 + (uint)uStack_4c;
  uStack_4c._4_4_ = uVar1 + uStack_4c._4_4_;
  if (uVar5 != 0) {
    uVar8 = (uVar8 + 0xffff) / uVar8;
    uVar7 = (uVar7 + 0xffff) / uVar7;
    iVar3 = -iVar3;
  }
  FUN_0c173670(param_2,4,iVar3,uVar8,uVar7,&uStack_4c,uVar5 ^ 1);
  return;
}


