// FUN_0c110524 @ 0xc110524  (thumb)

undefined8 FUN_0c110524(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  longlong lVar7;
  int aiStack_1c [2];
  
  iVar1 = FUN_0c0f9700(param_1,aiStack_1c);
  iVar4 = aiStack_1c[0];
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  else {
    if (aiStack_1c[0] == 0) {
      aiStack_1c[0] = FUN_0c124180(0x2cb27100,0x40,0);
    }
    else {
      if (((*(int *)(aiStack_1c[0] + 0x10) == 0) ||
          (iVar1 = *(int *)(*(int *)(aiStack_1c[0] + 0x10) + 0x10), iVar1 == 0)) ||
         (pcVar3 = *(code **)(iVar1 + 0x10), pcVar3 == (code *)0x0)) {
        if (param_5 == 1) {
          bVar6 = CARRY4(param_3,*(uint *)(aiStack_1c[0] + 8));
          param_3 = param_3 + *(uint *)(aiStack_1c[0] + 8);
          param_4 = param_4 + *(int *)(aiStack_1c[0] + 0xc) + (uint)bVar6;
LAB_0c1105b4:
          if (-1 < param_4) {
            *(uint *)(aiStack_1c[0] + 8) = param_3;
            *(int *)(aiStack_1c[0] + 0xc) = param_4;
            FUN_0c0f979c(aiStack_1c[0]);
            return CONCAT44(param_4,param_3);
          }
        }
        else {
          if (param_5 == 2) {
            FUN_0c0f979c(aiStack_1c[0]);
            iVar1 = 0x26;
            goto LAB_0c110590;
          }
          if (param_5 == 0) goto LAB_0c1105b4;
        }
        FUN_0c0f979c(aiStack_1c[0]);
        iVar1 = 0x16;
        goto LAB_0c110590;
      }
      lVar7 = (*pcVar3)(aiStack_1c[0],pcVar3,param_3,param_4,param_5);
      param_4 = (int)lVar7;
      if (-1 < lVar7) {
        iVar5 = *(int *)(iVar4 + 8);
        iVar4 = *(int *)(iVar4 + 0xc);
        FUN_0c0f979c(aiStack_1c[0]);
        if (-1 < iVar4) goto LAB_0c110570;
        iVar1 = -iVar5;
        goto LAB_0c110590;
      }
    }
    FUN_0c0f979c(aiStack_1c[0]);
    iVar1 = -param_4;
  }
LAB_0c110590:
  piVar2 = (int *)FUN_0c1245bc();
  iVar5 = -1;
  iVar4 = -1;
  *piVar2 = iVar1;
LAB_0c110570:
  return CONCAT44(iVar4,iVar5);
}


