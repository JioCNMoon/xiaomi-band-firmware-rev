// FUN_0ca4a5fc @ 0xca4a5fc  (thumb)

uint FUN_0ca4a5fc(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  longlong lVar9;
  int aiStack_3c [2];
  uint uStack_34;
  int iStack_20;
  
  uVar4 = param_1 + 0x18;
  if (uVar4 != 0) {
    if (((*(int *)(param_1 + 0x28) != 0) &&
        (iVar6 = *(int *)(*(int *)(param_1 + 0x28) + 0x14), iVar6 != 0)) &&
       (pcVar7 = *(code **)(iVar6 + 0x10), pcVar7 != (code *)0x0)) {
      lVar9 = (*pcVar7)();
      uVar4 = (uint)lVar9;
      if (-1 < lVar9) {
        uVar4 = *(uint *)(param_1 + 0x20);
      }
      return uVar4;
    }
    if (param_5 == 1) {
      bVar8 = CARRY4(param_3,*(uint *)(param_1 + 0x20));
      param_3 = param_3 + *(uint *)(param_1 + 0x20);
      param_4 = param_4 + *(int *)(param_1 + 0x24) + (uint)bVar8;
    }
    else {
      if (param_5 == 2) {
        return 0xffffffda;
      }
      if (param_5 != 0) {
        return 0xffffffea;
      }
    }
    if (param_4 < 0) {
      return 0xffffffea;
    }
    *(uint *)(param_1 + 0x20) = param_3;
    *(int *)(param_1 + 0x24) = param_4;
    return param_3;
  }
  uVar5 = uVar4;
  uVar2 = FUN_0ca3dfe4(0x2ccf9f00,0x40);
  uStack_34 = uVar4;
  iVar6 = FUN_0ca0f2e0(uVar2,aiStack_3c,0);
  iVar1 = aiStack_3c[0];
  if (iVar6 < 0) {
    iVar6 = -iVar6;
    goto LAB_0ca27f26;
  }
  if (aiStack_3c[0] == 0) {
    aiStack_3c[0] = FUN_0ca3dfe4(0x2ccf9f00,0x40,0);
  }
  else {
    if (((*(int *)(aiStack_3c[0] + 0x10) == 0) ||
        (iVar6 = *(int *)(*(int *)(aiStack_3c[0] + 0x10) + 0x14), iVar6 == 0)) ||
       (pcVar7 = *(code **)(iVar6 + 0x10), pcVar7 == (code *)0x0)) {
      if (iStack_20 == 1) {
        bVar8 = CARRY4(uVar5,*(uint *)(aiStack_3c[0] + 8));
        uVar5 = uVar5 + *(uint *)(aiStack_3c[0] + 8);
        param_4 = param_4 + *(int *)(aiStack_3c[0] + 0xc) + (uint)bVar8;
LAB_0ca27f4a:
        if (-1 < param_4) {
          *(uint *)(aiStack_3c[0] + 8) = uVar5;
          *(int *)(aiStack_3c[0] + 0xc) = param_4;
          FUN_0ca0f3b8(aiStack_3c[0]);
          return uVar5;
        }
      }
      else {
        if (iStack_20 == 2) {
          FUN_0ca0f3b8(aiStack_3c[0]);
          iVar6 = 0x26;
          goto LAB_0ca27f26;
        }
        if (iStack_20 == 0) goto LAB_0ca27f4a;
      }
      FUN_0ca0f3b8(aiStack_3c[0]);
      iVar6 = 0x16;
      goto LAB_0ca27f26;
    }
    lVar9 = (*pcVar7)(aiStack_3c[0],pcVar7,uVar5,param_4,iStack_20);
    param_4 = (int)lVar9;
    if (-1 < lVar9) {
      uVar4 = *(uint *)(iVar1 + 8);
      iVar6 = *(int *)(iVar1 + 0xc);
      FUN_0ca0f3b8(aiStack_3c[0]);
      if (-1 < iVar6) {
        return uVar4;
      }
      iVar6 = -uVar4;
      goto LAB_0ca27f26;
    }
  }
  FUN_0ca0f3b8(aiStack_3c[0]);
  iVar6 = -param_4;
LAB_0ca27f26:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar6;
  return 0xffffffff;
}


