// FUN_0c1104a0 @ 0xc1104a0  (FUN_0c3a2658)

uint FUN_0c1104a0(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  int aiStack_3c [2];
  uint uStack_34;
  int iStack_20;
  
  if (param_1 != 0) {
    if (((*(int *)(param_1 + 0x10) != 0) &&
        (iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x10), iVar4 != 0)) &&
       (pcVar5 = *(code **)(iVar4 + 0x10), pcVar5 != (code *)0x0)) {
      lVar7 = (*pcVar5)();
      uVar2 = (uint)lVar7;
      if (-1 < lVar7) {
        uVar2 = *(uint *)(param_1 + 8);
      }
      return uVar2;
    }
    if (param_5 == 1) {
      bVar6 = CARRY4(param_3,*(uint *)(param_1 + 8));
      param_3 = param_3 + *(uint *)(param_1 + 8);
      param_4 = param_4 + *(int *)(param_1 + 0xc) + (uint)bVar6;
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
  iVar4 = func_0x0c124180(0x2cb27100,0x40);
  *(char *)(iVar4 + 4) = (char)iVar4;
  uStack_34 = param_1;
  iVar4 = func_0x0c0f9700(iVar4,aiStack_3c);
  iVar1 = aiStack_3c[0];
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    goto LAB_0c110590;
  }
  if (aiStack_3c[0] == 0) {
    aiStack_3c[0] = func_0x0c124180(0x2cb27100,0x40,0);
  }
  else {
    if (((*(int *)(aiStack_3c[0] + 0x10) == 0) ||
        (iVar4 = *(int *)(*(int *)(aiStack_3c[0] + 0x10) + 0x10), iVar4 == 0)) ||
       (pcVar5 = *(code **)(iVar4 + 0x10), pcVar5 == (code *)0x0)) {
      if (iStack_20 == 1) {
        bVar6 = CARRY4(uVar2,*(uint *)(aiStack_3c[0] + 8));
        uVar2 = uVar2 + *(uint *)(aiStack_3c[0] + 8);
        param_4 = param_4 + *(int *)(aiStack_3c[0] + 0xc) + (uint)bVar6;
LAB_0c1105b4:
        if (-1 < param_4) {
          *(uint *)(aiStack_3c[0] + 8) = uVar2;
          *(int *)(aiStack_3c[0] + 0xc) = param_4;
          func_0x0c0f979c(aiStack_3c[0]);
          return uVar2;
        }
      }
      else {
        if (iStack_20 == 2) {
          func_0x0c0f979c(aiStack_3c[0]);
          iVar4 = 0x26;
          goto LAB_0c110590;
        }
        if (iStack_20 == 0) goto LAB_0c1105b4;
      }
      func_0x0c0f979c(aiStack_3c[0]);
      iVar4 = 0x16;
      goto LAB_0c110590;
    }
    lVar7 = (*pcVar5)(aiStack_3c[0],pcVar5,uVar2,param_4,iStack_20);
    param_4 = (int)lVar7;
    if (-1 < lVar7) {
      uVar2 = *(uint *)(iVar1 + 8);
      iVar4 = *(int *)(iVar1 + 0xc);
      func_0x0c0f979c(aiStack_3c[0]);
      if (-1 < iVar4) {
        return uVar2;
      }
      iVar4 = -uVar2;
      goto LAB_0c110590;
    }
  }
  func_0x0c0f979c(aiStack_3c[0]);
  iVar4 = -param_4;
LAB_0c110590:
  piVar3 = (int *)func_0x0c1245bc();
  *piVar3 = iVar4;
  return 0xffffffff;
}


