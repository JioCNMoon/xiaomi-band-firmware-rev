// FUN_0c401894 @ 0xc401894  (thumb)

undefined4 FUN_0c401894(int *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iStack_30;
  int iStack_2c;
  code *pcStack_28;
  int *piStack_20;
  code *pcStack_18;
  
  piStack_20 = &iStack_30;
  iStack_30 = 0x2cdaaf14;
  iStack_2c = param_1[0x2b];
  pcVar2 = (code *)param_2[0x2b];
  pcStack_28 = pcVar2;
  FUN_0c401b64(param_1[1] + 0x4c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    pcVar2 = *(code **)(iStack_30 + 0x10);
    (*pcVar2)();
  }
  else if (piStack_20 != (int *)0x0) {
    pcVar2 = *(code **)(*piStack_20 + 0x14);
    (*pcVar2)();
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  pcStack_18 = pcVar2;
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  iVar3 = param_1[7];
  *piVar1 = iVar3;
  piVar1[1] = (int)(param_1 + 7);
  piVar1[2] = (int)param_2;
  *(int **)(iVar3 + 4) = piVar1;
  param_1[7] = (int)piVar1;
  param_1[9] = param_1[9] + 1;
  param_2[6] = (int)param_1;
  if (*(code **)(*param_1 + 0x144) == (code *)&UNK_0c435a95) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    pcVar2 = *(code **)(*param_2 + 0xe0);
    if (pcVar2 == (code *)&UNK_0c434901) {
      pcVar2 = *(code **)(*param_2 + 0x104);
      if (pcVar2 != (code *)&UNK_0c4313c5) {
        (*pcVar2)(param_2,0x81,param_1);
        pcVar2 = *(code **)(*param_1 + 0x148);
        goto joined_r0x0c435cb0;
      }
    }
    else {
      (*pcVar2)(param_2,0x81,param_1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x144))(param_1,param_2);
  }
  pcVar2 = *(code **)(*param_1 + 0x148);
joined_r0x0c435cb0:
  if (pcVar2 == (code *)&UNK_0c4331f9) {
    FUN_0c452e60(param_1 + 0x20,param_2 + 0x20);
  }
  else {
    (*pcVar2)(param_1,param_2);
  }
  return 0;
}


