// FUN_0c13e8a4 @ 0xc13e8a4  (thumb)

void FUN_0c13e8a4(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  float fStack_78;
  float fStack_74;
  uint auStack_70 [9];
  uint uStack_4c;
  int iStack_48;
  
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
    fStack_74 = (float)(longlong)param_2[1];
    fStack_78 = (float)(longlong)*param_2;
    uVar7 = FUN_0c176a7c(auStack_70,&fStack_78);
    *param_2 = (int)(float)uVar7;
    param_2[1] = (int)(float)((ulonglong)uVar7 >> 0x20);
    return;
  }
  uVar1 = func_0x0c195d2c(param_1,0,0x6e);
  uStack_4c = uVar1;
  uVar2 = func_0x0c195d2c(param_1,0,0x6c);
  uVar6 = uVar2;
  if ((int)uVar2 < 1) {
    uVar6 = 1;
  }
  uStack_4c = uVar2;
  uStack_4c = func_0x0c195d2c(param_1,0,0x6d);
  uVar5 = uStack_4c;
  if ((int)uStack_4c < 1) {
    uVar5 = 1;
  }
  if (((uVar1 == 0) && (uVar2 == 0x100)) && (uStack_4c == 0x100)) {
    return;
  }
  uStack_4c = func_0x0c195d2c(param_1,0,0x6f);
  auStack_70[0] = func_0x0c195d2c(param_1,0,0x70);
  if ((uStack_4c & 0x60000000) == 0x20000000) {
    uVar2 = uStack_4c & 0x9fffffff;
    iVar4 = *(int *)(param_1 + 0x1c);
    if ((int)uVar2 < 0x7d1) {
      if (1000 < (int)uVar2) {
        uVar2 = 1000 - uVar2;
      }
      uStack_4c = (int)((*(int *)(param_1 + 0x24) - iVar4) * uVar2 + uVar2) / 100;
      iStack_48 = *(int *)(param_1 + 0x20);
      goto joined_r0x0c13ea54;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1c);
  }
  iStack_48 = *(int *)(param_1 + 0x20);
joined_r0x0c13ea54:
  uVar2 = auStack_70[0];
  if (((auStack_70[0] & 0x60000000) == 0x20000000) &&
     (uVar3 = auStack_70[0] & 0x9fffffff, (int)uVar3 < 0x7d1)) {
    if (1000 < (int)uVar3) {
      uVar3 = 1000 - uVar3;
    }
    uVar2 = (int)((*(int *)(param_1 + 0x28) - iStack_48) * uVar3 + uVar3) / 100;
  }
  uStack_4c = iVar4 + uStack_4c;
  iStack_48 = uVar2 + iStack_48;
  if (param_3 != 0) {
    uVar6 = (uVar6 + 0xffff) / uVar6;
    uVar5 = (uVar5 + 0xffff) / uVar5;
    uVar1 = -uVar1;
  }
  FUN_0c173670(param_2,1,uVar1,uVar6,uVar5,&uStack_4c,param_3 ^ 1);
  return;
}


