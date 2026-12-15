// FUN_0c42388c @ 0xc42388c  (thumb)

void FUN_0c42388c(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c4acda4(0x3f800000,&uStack_34,0xffffffff);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_34;
  param_2[1] = uStack_30;
  param_2[2] = uStack_2c;
  iVar4 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (((iVar4 != 0) && (iVar8 = *(int *)(iVar4 + 0x44), 0 < iVar8)) &&
     (iVar4 = *(int *)(iVar4 + 0x48), 0 < iVar4)) {
    uVar9 = *(undefined4 *)(param_1 + 8);
    uVar1 = func_0x0c596100(uVar9,0,0x30);
    uStack_34 = uVar1;
    uVar2 = func_0x0c596100(uVar9,0);
    uStack_34 = uVar2;
    uStack_34 = func_0x0c596100(uVar9,0,2);
    iVar7 = uVar2 + uVar1 * -2;
    iVar6 = uStack_34 + uVar1 * -2;
    iVar5 = iVar6 * iVar8;
    iVar3 = iVar7 * iVar4;
    if (iVar3 - iVar5 == 0 || iVar3 < iVar5) {
      iVar6 = iVar7 / iVar8;
    }
    else {
      iVar6 = iVar6 / iVar4;
    }
    FUN_0c4acda4((float)(longlong)iVar6,&uStack_34,0xffffffff);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
    }
    *param_2 = uStack_34;
    param_2[1] = uStack_30;
    param_2[2] = uStack_2c;
  }
  return;
}


