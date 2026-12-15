// FUN_0c47e298 @ 0xc47e298  (thumb)

undefined4 FUN_0c47e298(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar2 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar2 == 0x47) {
    if (param_1[0x2f] != 0) {
      return 2;
    }
    param_1[0x2f] = (int)param_2;
    (**(code **)(*param_1 + 0x144))(param_1,param_2);
    (**(code **)(*(int *)param_1[0x2f] + 0xd4))((int *)param_1[0x2f],param_1);
    return 0;
  }
  pcVar4 = *(code **)(*param_2 + 8);
  iVar2 = (*pcVar4)(param_2);
  if (iVar2 == 0x46) {
    if (param_1[0x30] != 0) {
      return 2;
    }
    param_1[0x30] = (int)param_2;
    (**(code **)(*param_1 + 0x144))(param_1,param_2);
    (**(code **)(*(int *)param_1[0x30] + 0xd4))((int *)param_1[0x30],param_1);
    return 0;
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  iVar2 = param_1[7];
  *piVar1 = iVar2;
  piVar1[1] = (int)(param_1 + 7);
  piVar1[2] = (int)param_2;
  *(int **)(iVar2 + 4) = piVar1;
  param_1[7] = (int)piVar1;
  param_1[9] = param_1[9] + 1;
  param_2[6] = (int)param_1;
  pcVar3 = *(code **)(*param_1 + 0x144);
  if (pcVar3 == (code *)&UNK_0c435a95) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    pcVar4 = *(code **)(*param_2 + 0xe0);
    if (pcVar4 == (code *)&UNK_0c434901) {
      pcVar4 = *(code **)(*param_2 + 0x104);
      if (pcVar4 != (code *)&UNK_0c4313c5) {
        (*pcVar4)(param_2,0x81,param_1);
        pcVar4 = *(code **)(*param_1 + 0x148);
        goto joined_r0x0c435cb0;
      }
    }
    else {
      (*pcVar4)(param_2,0x81,param_1);
    }
  }
  else {
    (*pcVar3)(param_1,param_2,&UNK_0c435a95,pcVar3,pcVar4,unaff_r4,unaff_r5);
  }
  pcVar4 = *(code **)(*param_1 + 0x148);
joined_r0x0c435cb0:
  if (pcVar4 == (code *)&UNK_0c4331f9) {
    FUN_0c452e60(param_1 + 0x20,param_2 + 0x20);
  }
  else {
    (*pcVar4)(param_1,param_2);
  }
  return 0;
}


