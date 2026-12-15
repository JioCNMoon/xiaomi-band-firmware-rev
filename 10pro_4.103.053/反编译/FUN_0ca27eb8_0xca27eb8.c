// FUN_0ca27eb8 @ 0xca27eb8  (thumb)

undefined8 FUN_0ca27eb8(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  int aiStack_1c [2];
  
  iVar1 = FUN_0ca0f2e0(param_1,aiStack_1c,0);
  iVar4 = aiStack_1c[0];
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else {
    if (aiStack_1c[0] == 0) {
      aiStack_1c[0] = FUN_0ca3dfe4(0x2ccf9f00,0x40,0);
    }
    else {
      if (((*(int *)(aiStack_1c[0] + 0x10) == 0) ||
          (iVar1 = *(int *)(*(int *)(aiStack_1c[0] + 0x10) + 0x14), iVar1 == 0)) ||
         (pcVar3 = *(code **)(iVar1 + 0x10), pcVar3 == (code *)0x0)) {
        if (param_5 == 1) {
          bVar6 = CARRY4(param_3,*(uint *)(aiStack_1c[0] + 8));
          param_3 = param_3 + *(uint *)(aiStack_1c[0] + 8);
          param_4 = param_4 + *(int *)(aiStack_1c[0] + 0xc) + (uint)bVar6;
LAB_0ca27f4a:
          if (-1 < param_4) {
            *(uint *)(aiStack_1c[0] + 8) = param_3;
            *(int *)(aiStack_1c[0] + 0xc) = param_4;
            FUN_0ca0f3b8(aiStack_1c[0]);
            return CONCAT44(param_4,param_3);
          }
        }
        else {
          if (param_5 == 2) {
            FUN_0ca0f3b8(aiStack_1c[0]);
            iVar1 = 0x26;
            goto LAB_0ca27f26;
          }
          if (param_5 == 0) goto LAB_0ca27f4a;
        }
        FUN_0ca0f3b8(aiStack_1c[0]);
        iVar1 = 0x16;
        goto LAB_0ca27f26;
      }
      lVar7 = (*pcVar3)(aiStack_1c[0],pcVar3,param_3,param_4,param_5);
      param_4 = (int)lVar7;
      if (-1 < lVar7) {
        iVar5 = *(int *)(iVar4 + 8);
        iVar4 = *(int *)(iVar4 + 0xc);
        FUN_0ca0f3b8(aiStack_1c[0]);
        if (-1 < iVar4) goto LAB_0ca27f06;
        iVar1 = -iVar5;
        goto LAB_0ca27f26;
      }
    }
    FUN_0ca0f3b8(aiStack_1c[0]);
    iVar1 = -param_4;
  }
LAB_0ca27f26:
  piVar2 = (int *)FUN_0ca40254();
  iVar5 = -1;
  iVar4 = -1;
  *piVar2 = iVar1;
LAB_0ca27f06:
  return CONCAT44(iVar4,iVar5);
}


