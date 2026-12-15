// FUN_0c9cb00e @ 0xc9cb00e  (thumb)

int * FUN_0c9cb00e(int *param_1,uint param_2,uint param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  iVar2 = FUN_0c9cae6c();
  if (iVar2 == 0) {
    *param_1 = 0x86;
    return param_1;
  }
  uVar8 = 0;
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if ((uVar8 != 0) || (iVar3 = FUN_0ca6711c(), iVar3 != 0)) {
    FUN_0ca4ef40(3,0,0x2ce13b2b,0x2ce1d17a);
    FUN_0c9cada8();
    iVar2 = -6;
LAB_0c9cb052:
    *param_1 = iVar2;
    param_1[1] = 0;
    return param_1;
  }
  piVar7 = *(int **)(iVar2 + 0xc);
  iVar3 = *(int *)(iVar2 + 0x10);
  if ((piVar7 == (int *)0x0) || (iVar3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ce13b66,0x2ce1d17a,piVar7,iVar3);
    iVar2 = 0x86;
    goto LAB_0c9cb052;
  }
  FUN_0ca4584c(iVar3);
  uVar4 = func_0x0cbbb2f8();
  uVar8 = (uint)*(ushort *)(iVar2 + 0x14);
  if (param_2 == 0) {
    if (uVar8 != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 0;
      iVar2 = *piVar7;
      func_0x0cbbae18();
      if (0 < iVar2) {
        FUN_0ca46250(piVar7);
      }
      FUN_0ca458a8(iVar3);
      *param_1 = 8;
      param_1[1] = uVar8;
      return param_1;
    }
    uVar10 = 0xffff;
  }
  else {
    uVar10 = param_2 & 0xffff;
    if ((param_2 & uVar8) == uVar10) {
      *(ushort *)(iVar2 + 0x14) = *(ushort *)(iVar2 + 0x14) & ~(ushort)param_2;
      iVar2 = *piVar7;
      func_0x0cbbae18();
      if (0 < iVar2) {
        FUN_0ca46250(piVar7);
      }
      FUN_0ca458a8(iVar3);
      *param_1 = 8;
      goto LAB_0c9cb0c4;
    }
  }
  *(ushort *)(iVar2 + 0x16) = (ushort)uVar10;
  func_0x0cbbae18(uVar4);
  if (param_3 == 0xffffffff) {
    iVar5 = FUN_0ca453e0(piVar7,iVar3);
  }
  else {
    FUN_0ca61a5c(1,&uStack_38);
    uStack_48 = param_3 / 1000 + uStack_38;
    iStack_44 = iStack_34 + (uint)CARRY4(param_3 / 1000,uStack_38);
    iStack_40 = (param_3 % 1000) * 1000000 + iStack_30;
    if (999999999 < iStack_40) {
      bVar11 = 0xfffffffe < uStack_48;
      uStack_48 = uStack_48 + 1;
      iStack_40 = iStack_40 + -1000000000;
      iStack_44 = iStack_44 + (uint)bVar11;
    }
    iVar5 = FUN_0ca45364(piVar7,iVar3,&uStack_48);
  }
  uVar4 = func_0x0cbbb2f8();
  if (iVar5 == 0) {
    uVar1 = *(ushort *)(iVar2 + 0x14);
    if (uVar10 == 0xffff) {
      *(undefined2 *)(iVar2 + 0x14) = 0;
      param_2 = (uint)uVar1;
    }
    else {
      *(ushort *)(iVar2 + 0x14) = uVar1 & ~(ushort)uVar10;
    }
    iVar9 = 8;
  }
  else {
    puVar6 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d17a,iVar5,*puVar6);
    iVar9 = 0;
    if (iVar5 == 0x6e) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      iVar9 = param_3 << 6;
    }
    param_2 = 0;
  }
  *(undefined2 *)(iVar2 + 0x16) = 0;
  func_0x0cbbae18(uVar4);
  FUN_0ca458a8(iVar3);
  *param_1 = iVar9;
LAB_0c9cb0c4:
  param_1[1] = param_2;
  return param_1;
}


