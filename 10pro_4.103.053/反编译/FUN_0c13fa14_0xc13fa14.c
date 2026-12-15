// FUN_0c13fa14 @ 0xc13fa14  (thumb)

void FUN_0c13fa14(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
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
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  uStack_20 = param_4;
  if ((int)(param_3 << 0x1e) < 0) {
    iVar3 = FUN_0c13e88c();
    if ((param_3 & 1) != 0) {
      uVar4 = FUN_0c143f18(param_1);
      FUN_0c13eab8(uVar4,param_2,param_3);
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
        FUN_0c13e8a4(param_1,param_2,0);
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
    fStack_74 = (float)(longlong)param_2[1];
    fStack_78 = (float)(longlong)*param_2;
    uVar9 = FUN_0c176a7c(auStack_70,&fStack_78);
    *param_2 = (int)(float)uVar9;
    param_2[1] = (int)(float)((ulonglong)uVar9 >> 0x20);
    return;
  }
  uVar1 = func_0x0c195d2c(param_1,0,0x6e);
  uStack_4c = uVar1;
  uVar2 = func_0x0c195d2c(param_1,0,0x6c);
  uVar8 = uVar2;
  if ((int)uVar2 < 1) {
    uVar8 = 1;
  }
  uStack_4c = uVar2;
  uStack_4c = func_0x0c195d2c(param_1,0,0x6d);
  uVar7 = uStack_4c;
  if ((int)uStack_4c < 1) {
    uVar7 = 1;
  }
  if (((uVar1 == 0) && (uVar2 == 0x100)) && (uStack_4c == 0x100)) {
    return;
  }
  uStack_4c = func_0x0c195d2c(param_1,0,0x6f);
  auStack_70[0] = func_0x0c195d2c(param_1,0,0x70);
  if ((uStack_4c & 0x60000000) == 0x20000000) {
    uVar2 = uStack_4c & 0x9fffffff;
    iVar3 = *(int *)(param_1 + 0x1c);
    if ((int)uVar2 < 0x7d1) {
      if (1000 < (int)uVar2) {
        uVar2 = 1000 - uVar2;
      }
      uStack_4c = (int)((*(int *)(param_1 + 0x24) - iVar3) * uVar2 + uVar2) / 100;
      iStack_48 = *(int *)(param_1 + 0x20);
      goto joined_r0x0c13ea54;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x1c);
  }
  iStack_48 = *(int *)(param_1 + 0x20);
joined_r0x0c13ea54:
  uVar2 = auStack_70[0];
  if (((auStack_70[0] & 0x60000000) == 0x20000000) &&
     (uVar6 = auStack_70[0] & 0x9fffffff, (int)uVar6 < 0x7d1)) {
    if (1000 < (int)uVar6) {
      uVar6 = 1000 - uVar6;
    }
    uVar2 = (int)((*(int *)(param_1 + 0x28) - iStack_48) * uVar6 + uVar6) / 100;
  }
  uStack_4c = iVar3 + uStack_4c;
  iStack_48 = uVar2 + iStack_48;
  if (uVar5 != 0) {
    uVar8 = (uVar8 + 0xffff) / uVar8;
    uVar7 = (uVar7 + 0xffff) / uVar7;
    uVar1 = -uVar1;
  }
  FUN_0c173670(param_2,1,uVar1,uVar8,uVar7,&uStack_4c,uVar5 ^ 1);
  return;
}


