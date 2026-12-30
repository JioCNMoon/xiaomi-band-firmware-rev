// FUN_0c07736c @ 0xc07736c  (thumb)

void FUN_0c07736c(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_7c;
  float fStack_78;
  float fStack_74;
  uint auStack_70 [9];
  undefined8 uStack_4c;
  
  if ((*(int *)(param_1 + 8) != 0) && (iVar3 = *(int *)(*(int *)(param_1 + 8) + 8), iVar3 != 0)) {
    FUN_0c0aa67c(auStack_70);
    FUN_0c0aa6a0((float)(longlong)*(int *)(param_1 + 0x1c),(float)(longlong)*(int *)(param_1 + 0x20)
                 ,auStack_70);
    FUN_0c0aaa84(auStack_70,iVar3);
    FUN_0c0aa6a0((float)(longlong)-*(int *)(param_1 + 0x1c),
                 (float)(longlong)-*(int *)(param_1 + 0x20),auStack_70);
    if (param_4 != 0) {
      FUN_0c0aab70(&uStack_4c,auStack_70);
    }
    uVar6 = CONCAT44(uStack_4c._4_4_,(uint)uStack_4c);
    if (param_3 == 0) {
      return;
    }
    iVar3 = 0;
    do {
      fStack_74 = (float)(longlong)*(int *)(param_2 + 4 + iVar3 * 8);
      fStack_78 = (float)(longlong)*(int *)(param_2 + iVar3 * 8);
      uStack_4c = uVar6;
      uVar6 = FUN_0c0aad10(auStack_70,&fStack_78);
      *(int *)(param_2 + iVar3 * 8) = (int)(float)uVar6;
      *(int *)(param_2 + 4 + iVar3 * 8) = (int)(float)((ulonglong)uVar6 >> 0x20);
      iVar3 = iVar3 + 1;
    } while (param_3 != iVar3);
    return;
  }
  iStack_7c = func_0x0c0c7f18(param_1,0,0x6e);
  uStack_4c._0_4_ = iStack_7c;
  uVar1 = func_0x0c0c7f18(param_1,0,0x6c);
  uVar5 = uVar1;
  if ((int)uVar1 < 1) {
    uVar5 = 1;
  }
  uStack_4c._0_4_ = uVar1;
  uStack_4c._0_4_ = func_0x0c0c7f18(param_1,0,0x6d);
  uVar4 = (uint)uStack_4c;
  if ((int)(uint)uStack_4c < 1) {
    uVar4 = 1;
  }
  if (((iStack_7c == 0) && (uVar1 == 0x100)) && ((uint)uStack_4c == 0x100)) {
    return;
  }
  uStack_4c._0_4_ = func_0x0c0c7f18(param_1,0,0x6f);
  auStack_70[0] = func_0x0c0c7f18(param_1,0,0x70);
  if (((uint)uStack_4c & 0x60000000) == 0x20000000) {
    uVar1 = (uint)uStack_4c & 0x9fffffff;
    iVar3 = *(int *)(param_1 + 0x1c);
    if ((int)uVar1 < 0x7d1) {
      if (1000 < (int)uVar1) {
        uVar1 = 1000 - uVar1;
      }
      uStack_4c._0_4_ = (int)((*(int *)(param_1 + 0x24) - iVar3) * uVar1 + uVar1) / 100;
      uStack_4c._4_4_ = *(int *)(param_1 + 0x20);
      goto joined_r0x0c077554;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  uStack_4c._4_4_ = *(int *)(param_1 + 0x20);
joined_r0x0c077554:
  uVar1 = auStack_70[0];
  if (((auStack_70[0] & 0x60000000) == 0x20000000) &&
     (uVar2 = auStack_70[0] & 0x9fffffff, (int)uVar2 < 0x7d1)) {
    if (1000 < (int)uVar2) {
      uVar2 = 1000 - uVar2;
    }
    uVar1 = (int)((*(int *)(param_1 + 0x28) - uStack_4c._4_4_) * uVar2 + uVar2) / 100;
  }
  uStack_4c._0_4_ = (uint)uStack_4c + iVar3;
  uStack_4c._4_4_ = uVar1 + uStack_4c._4_4_;
  if (param_4 != 0) {
    iStack_7c = -iStack_7c;
    uVar5 = (uVar5 + 0xffff) / uVar5;
    uVar4 = (uVar4 + 0xffff) / uVar4;
  }
  FUN_0c0a805c(param_2,param_3,iStack_7c,uVar5,uVar4,&uStack_4c,param_4 ^ 1);
  return;
}


