// lv_timer @ 0xc8c8b8c  (FUN_0c3a2658)

undefined4 lv_timer(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  if ((int *)param_2[0xd] == param_1) {
    return 2;
  }
  piVar1 = (int *)func_0x0c689664(0xc);
  iVar2 = param_1[0xe];
  *piVar1 = iVar2;
  piVar1[1] = (int)(param_1 + 0xe);
  piVar1[2] = (int)param_2;
  *(int **)(iVar2 + 4) = piVar1;
  param_1[0xe] = (int)piVar1;
  param_1[0x10] = param_1[0x10] + 1;
  param_2[0xd] = (int)param_1;
  pcVar3 = *(code **)(*param_1 + 0x13c);
  if (pcVar3 == (code *)&UNK_0c988a2d) {
    func_0x0ca00748(param_2[5],param_1[5]);
    pcVar3 = *(code **)(*param_2 + 0xd8);
    if (pcVar3 == (code *)&UNK_0c987e4d) {
      pcVar3 = *(code **)(*param_2 + 0xfc);
      if (pcVar3 != (code *)&UNK_0c984551) {
        (*pcVar3)(param_2,0x81,param_1);
        pcVar3 = *(code **)(*param_1 + 0x140);
        goto joined_r0x0c8c8c10;
      }
    }
    else {
      (*pcVar3)(param_2,0x81,param_1);
    }
  }
  else {
    (*pcVar3)(param_1,param_2,&UNK_0c988a2d,pcVar3,param_4);
  }
  pcVar3 = *(code **)(*param_1 + 0x140);
joined_r0x0c8c8c10:
  if (pcVar3 == (code *)&UNK_0c9867d5) {
    func_0x0c8f8c0c(param_1 + 0x8a,param_2 + 0x8a);
  }
  else {
    (*pcVar3)(param_1,param_2);
  }
  return 0;
}


