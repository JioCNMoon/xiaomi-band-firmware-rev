// FUN_0ca27e34 @ 0xca27e34  (thumb)

uint FUN_0ca27e34(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  int aiStack_3c [2];
  uint uStack_34;
  int iStack_20;
  
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x10) != 0) &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14), iVar5 != 0)) &&
       (pcVar6 = *(code **)(iVar5 + 0x10), pcVar6 != (code *)0x0)) {
      lVar8 = (*pcVar6)();
      uVar2 = (uint)lVar8;
      if (-1 < lVar8) {
        uVar2 = *(uint *)(param_1 + 8);
      }
      return uVar2;
    }
    if (param_5 == 1) {
      bVar7 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar7;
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
    *(uint *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_4;
    return param_3;
  }
  uVar2 = param_1;
  uVar3 = FUN_0ca3dfe4(0x2ccf9f00,0x40);
  uStack_34 = param_1;
  iVar5 = FUN_0ca0f2e0(uVar3,aiStack_3c,0);
  iVar1 = aiStack_3c[0];
  if (iVar5 < 0) {
    iVar5 = -iVar5;
    goto LAB_0ca27f26;
  }
  if (aiStack_3c[0] == 0) {
    aiStack_3c[0] = FUN_0ca3dfe4(0x2ccf9f00,0x40,0);
  }
  else {
    if (((*(int *)(aiStack_3c[0] + 0x10) == 0) ||
        (iVar5 = *(int *)(*(int *)(aiStack_3c[0] + 0x10) + 0x14), iVar5 == 0)) ||
       (pcVar6 = *(code **)(iVar5 + 0x10), pcVar6 == (code *)0x0)) {
      if (iStack_20 == 1) {
        bVar7 = CARRY4(uVar2,*(uint *)(aiStack_3c[0] + 8));
        uVar2 = uVar2 + *(uint *)(aiStack_3c[0] + 8);
        param_4 = param_4 + *(int *)(aiStack_3c[0] + 0xc) + (uint)bVar7;
LAB_0ca27f4a:
        if (-1 < param_4) {
          *(uint *)(aiStack_3c[0] + 8) = uVar2;
          *(int *)(aiStack_3c[0] + 0xc) = param_4;
          FUN_0ca0f3b8(aiStack_3c[0]);
          return uVar2;
        }
      }
      else {
        if (iStack_20 == 2) {
          FUN_0ca0f3b8(aiStack_3c[0]);
          iVar5 = 0x26;
          goto LAB_0ca27f26;
        }
        if (iStack_20 == 0) goto LAB_0ca27f4a;
      }
      FUN_0ca0f3b8(aiStack_3c[0]);
      iVar5 = 0x16;
      goto LAB_0ca27f26;
    }
    lVar8 = (*pcVar6)(aiStack_3c[0],pcVar6,uVar2,param_4,iStack_20);
    param_4 = (int)lVar8;
    if (-1 < lVar8) {
      uVar2 = *(uint *)(iVar1 + 8);
      iVar5 = *(int *)(iVar1 + 0xc);
      FUN_0ca0f3b8(aiStack_3c[0]);
      if (-1 < iVar5) {
        return uVar2;
      }
      iVar5 = -uVar2;
      goto LAB_0ca27f26;
    }
  }
  FUN_0ca0f3b8(aiStack_3c[0]);
  iVar5 = -param_4;
LAB_0ca27f26:
  piVar4 = (int *)FUN_0ca40254();
  *piVar4 = iVar5;
  return 0xffffffff;
}


