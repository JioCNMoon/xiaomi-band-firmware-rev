// FUN_0c078140 @ 0xc078140  (thumb)

void FUN_0c078140(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  float fStack_78;
  float fStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0c077354();
  uVar7 = param_3 & 1;
  if ((int)(param_3 << 0x1e) < 0) {
    if ((uVar7 != 0) && (iVar2 = FUN_0c07c538(param_1), iVar2 != 0)) {
      FUN_0c0775bc(iVar2,param_2,1,param_3);
    }
    if (iVar1 != 2) {
      return;
    }
    if ((*(int *)(param_1 + 8) != 0) && (iVar1 = *(int *)(*(int *)(param_1 + 8) + 8), iVar1 != 0)) {
      FUN_0c0aa67c(&uStack_70);
      FUN_0c0aa6a0((float)(longlong)*(int *)(param_1 + 0x1c),
                   (float)(longlong)*(int *)(param_1 + 0x20),&uStack_70);
      FUN_0c0aaa84(&uStack_70,iVar1);
      FUN_0c0aa6a0((float)(longlong)-*(int *)(param_1 + 0x1c),
                   (float)(longlong)-*(int *)(param_1 + 0x20),&uStack_70);
      FUN_0c0aab70(&uStack_4c,&uStack_70);
      fStack_74 = (float)(longlong)param_2[1];
      fStack_78 = (float)(longlong)*param_2;
      uStack_70._0_4_ = uStack_4c;
      uStack_70._4_4_ = iStack_48;
      uStack_68 = uStack_44;
      uStack_64 = uStack_40;
      uStack_60 = uStack_3c;
      uStack_5c = uStack_38;
      uStack_58 = uStack_34;
      uStack_54 = uStack_30;
      uStack_50 = uStack_2c;
      uVar9 = FUN_0c0aad10(&uStack_70,&fStack_78);
      *param_2 = (int)(float)uVar9;
      param_2[1] = (int)(float)((ulonglong)uVar9 >> 0x20);
      return;
    }
    uVar3 = func_0x0c0c7f18(param_1,0,0x6e);
    uStack_4c = uVar3;
    uVar4 = func_0x0c0c7f18(param_1,0,0x6c);
    uVar7 = uVar4;
    if ((int)uVar4 < 1) {
      uVar7 = 1;
    }
    uStack_4c = uVar4;
    uStack_4c = func_0x0c0c7f18(param_1,0,0x6d);
    uVar8 = uStack_4c;
    if ((int)uStack_4c < 1) {
      uVar8 = 1;
    }
    if (((uVar3 == 0) && (uVar4 == 0x100)) && (uStack_4c == 0x100)) {
      return;
    }
    uStack_4c = func_0x0c0c7f18(param_1,0,0x6f);
    uStack_70._0_4_ = func_0x0c0c7f18(param_1,0,0x70);
    if ((uStack_4c & 0x60000000) == 0x20000000) {
      uVar4 = uStack_4c & 0x9fffffff;
      iVar1 = *(int *)(param_1 + 0x1c);
      if ((int)uVar4 < 0x7d1) {
        if (1000 < (int)uVar4) {
          uVar4 = 1000 - uVar4;
        }
        uStack_4c = (int)((*(int *)(param_1 + 0x24) - iVar1) * uVar4 + uVar4) / 100;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x1c);
    }
    uVar4 = (uint)uStack_70;
    if ((((uint)uStack_70 & 0x60000000) == 0x20000000) &&
       (uVar6 = (uint)uStack_70 & 0x9fffffff, (int)uVar6 < 0x7d1)) {
      if (1000 < (int)uVar6) {
        uVar6 = 1000 - uVar6;
      }
      uVar4 = (int)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * uVar6 + uVar6) / 100;
    }
    uStack_4c = iVar1 + uStack_4c;
    iStack_48 = *(int *)(param_1 + 0x20) + uVar4;
    FUN_0c0a805c(param_2,1,-uVar3,(uVar7 + 0xffff) / uVar7,(uVar8 + 0xffff) / uVar8,&uStack_4c,0);
    return;
  }
  if (iVar1 == 2) {
    if ((*(int *)(param_1 + 8) == 0) || (iVar1 = *(int *)(*(int *)(param_1 + 8) + 8), iVar1 == 0)) {
      uVar4 = func_0x0c0c7f18(param_1,0,0x6e);
      uStack_4c = uVar4;
      uVar8 = func_0x0c0c7f18(param_1,0,0x6c);
      uVar3 = uVar8;
      if ((int)uVar8 < 1) {
        uVar3 = 1;
      }
      uStack_4c = uVar8;
      uStack_4c = func_0x0c0c7f18(param_1,0,0x6d);
      uVar6 = uStack_4c;
      if ((int)uStack_4c < 1) {
        uVar6 = 1;
      }
      if (((uVar4 == 0) && (uVar8 == 0x100)) && (uStack_4c == 0x100)) {
        if (uVar7 == 0) {
          return;
        }
        uStack_4c = 0x100;
        goto LAB_0c07817a;
      }
      uStack_4c = func_0x0c0c7f18(param_1,0,0x6f);
      uStack_70._0_4_ = func_0x0c0c7f18(param_1,0,0x70);
      if ((uStack_4c & 0x60000000) == 0x20000000) {
        uVar8 = uStack_4c & 0x9fffffff;
        iVar1 = *(int *)(param_1 + 0x1c);
        if ((int)uVar8 < 0x7d1) {
          if (1000 < (int)uVar8) {
            uVar8 = 1000 - uVar8;
          }
          uStack_4c = (int)((*(int *)(param_1 + 0x24) - iVar1) * uVar8 + uVar8) / 100;
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x1c);
      }
      uVar8 = (uint)uStack_70;
      if ((((uint)uStack_70 & 0x60000000) == 0x20000000) &&
         (uVar5 = (uint)uStack_70 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
        if (1000 < (int)uVar5) {
          uVar5 = 1000 - uVar5;
        }
        uVar8 = (int)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20)) * uVar5 + uVar5) / 100;
      }
      uStack_4c = uStack_4c + iVar1;
      iStack_48 = uVar8 + *(int *)(param_1 + 0x20);
      FUN_0c0a805c(param_2,1,uVar4,uVar3,uVar6,&uStack_4c,1);
    }
    else {
      FUN_0c0aa67c(&uStack_4c);
      FUN_0c0aa6a0((float)(longlong)*(int *)(param_1 + 0x1c),
                   (float)(longlong)*(int *)(param_1 + 0x20),&uStack_4c);
      FUN_0c0aaa84(&uStack_4c,iVar1);
      FUN_0c0aa6a0((float)(longlong)-*(int *)(param_1 + 0x1c),
                   (float)(longlong)-*(int *)(param_1 + 0x20),&uStack_4c);
      fStack_74 = (float)(longlong)param_2[1];
      fStack_78 = (float)(longlong)*param_2;
      uStack_70 = FUN_0c0aad10(&uStack_4c,&fStack_78);
      *param_2 = (int)(float)uStack_70;
      param_2[1] = (int)(float)((ulonglong)uStack_70 >> 0x20);
    }
  }
  if (uVar7 == 0) {
    return;
  }
LAB_0c07817a:
  iVar1 = FUN_0c07c538(param_1);
  if (iVar1 != 0) {
    FUN_0c0775bc(iVar1,param_2,1,param_3);
  }
  return;
}


