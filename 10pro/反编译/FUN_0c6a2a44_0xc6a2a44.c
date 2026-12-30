// FUN_0c6a2a44 @ 0xc6a2a44  (thumb)

undefined1 FUN_0c6a2a44(char *param_1,float param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_18;
  float fStack_14;
  
  iVar5 = *(int *)(param_1 + 0x24);
  param_1[iVar5] = SUB41(param_2,0);
  uVar7 = *(uint *)(param_1 + 0x14);
  uVar6 = iVar5 + 1;
  if (uVar7 <= uVar6) {
    uVar6 = 0;
  }
  iVar5 = *(int *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x24) = uVar6;
  *(uint *)(param_1 + 0x20) = iVar5 + 1U;
  if (iVar5 + 1U < uVar7) {
    if (param_1[0x18] == '\0') {
      param_1[0x18] = '\x01';
      param_1[0x19] = '\0';
      return 1;
    }
LAB_0c6a2ae6:
    uVar2 = 0;
  }
  else {
    uStack_18 = param_1;
    fStack_14 = param_2;
    FUN_0c6a29ce(param_1,uVar7,(int)&uStack_18 + 3,&fStack_14);
    if (fStack_14 < *(float *)(param_1 + 0x1c)) {
      if (-1 < (int)((uint)(fStack_14 < 0.3) << 0x1f)) {
        if (param_1[0x19] == '\0') {
          return 0;
        }
        uVar6 = 0;
        pcVar3 = param_1;
        while (pcVar3 != param_1 + uVar7) {
          pcVar4 = pcVar3 + 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar4;
          if (param_1[0x19] == cVar1) {
            uVar6 = uVar6 + 1;
          }
        }
        if (-1 < (int)((uint)((float)uVar6 / (float)uVar7 < 0.2) << 0x1f)) goto LAB_0c6a2ae6;
      }
      uStack_18._3_1_ = '\0';
    }
    else {
    }
    uVar2 = 1;
    param_1[0x19] = uStack_18._3_1_;
  }
  return uVar2;
}


