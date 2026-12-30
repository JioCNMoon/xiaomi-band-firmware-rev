// FUN_0c043398 @ 0xc043398  (thumb)

code * FUN_0c043398(undefined4 param_1,int *param_2,code *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  code *pcVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  code *pcStack_30;
  uint auStack_2c [2];
  
  pcStack_30 = param_3;
  if (param_4 == 0xffffffff) {
    pcStack_30 = (code *)0xffffffff;
  }
  if (param_4 != 0xffffffff) {
    pcStack_30 = *(code **)(pcStack_30 + 0x24);
  }
  iVar7 = *param_2;
  if (*(uint *)(param_3 + 0x28) == param_4) {
    return (code *)0x0;
  }
  bVar1 = false;
  bVar2 = false;
  uVar3 = param_4;
  pcVar5 = pcStack_30;
  for (pcVar4 = (code *)param_2[0x19]; pcVar4 != (code *)(param_2 + 0x18);
      pcVar4 = *(code **)(pcVar4 + 4)) {
    if ((pcVar4 != param_3) && (uVar6 = *(uint *)(pcVar4 + 0x28), uVar6 != 0xffffffff)) {
      bVar8 = uVar6 < uVar3;
      if (bVar8) {
        uVar3 = uVar6;
      }
      if (bVar8) {
        bVar2 = true;
      }
      if (*(code **)(pcVar4 + 0x24) < pcVar5) {
        bVar1 = true;
        pcVar5 = *(code **)(pcVar4 + 0x24);
      }
    }
  }
  if (bVar1) {
    pcStack_30 = pcVar5;
  }
  auStack_2c[0] = param_4;
  if (bVar2) {
    auStack_2c[0] = uVar3;
  }
  uVar3 = auStack_2c[0];
  pcVar5 = *(code **)(*(int *)(iVar7 + 0xc) + 0xc);
  if (pcVar5 != (code *)0x0) {
    if ((auStack_2c[0] == 0xffffffff) || (param_2[4] == auStack_2c[0])) {
      pcVar5 = (code *)0x0;
    }
    else {
      pcVar5 = (code *)(*pcVar5)(iVar7,param_1,auStack_2c);
      if ((int)pcVar5 < 0) {
        return pcVar5;
      }
      if (uVar3 < auStack_2c[0]) {
        return (code *)0xffffffea;
      }
    }
    if (pcStack_30 == (code *)0xffffffff) {
      pcStack_30 = (code *)0x0;
    }
    pcVar4 = *(code **)(*(int *)(iVar7 + 0xc) + 0x10);
    if ((pcVar4 != (code *)0x0) &&
       (((code *)param_2[3] != pcStack_30 ||
        ((param_2[4] != auStack_2c[0] && ((code *)param_2[3] != (code *)0x0)))))) {
      pcVar5 = (code *)(*pcVar4)(iVar7,param_1,&pcStack_30);
      if (-1 < (int)pcVar5) {
        pcVar4 = pcStack_30;
      }
      if (-1 < (int)pcVar5) {
        param_2[3] = (int)pcVar4;
      }
    }
  }
  param_2[4] = auStack_2c[0];
  *(uint *)(param_3 + 0x28) = param_4;
  FUN_0c45b670(param_2);
  return pcVar5;
}


