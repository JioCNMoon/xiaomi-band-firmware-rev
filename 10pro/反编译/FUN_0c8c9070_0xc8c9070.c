// FUN_0c8c9070 @ 0xc8c9070  (thumb)

undefined4 FUN_0c8c9070(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  if ((int *)param_2[0xd] == param_1) {
    return 2;
  }
  for (piVar4 = (int *)param_1[0xf]; (param_1 + 0xe != piVar4 && (piVar4[2] != param_3));
      piVar4 = (int *)piVar4[1]) {
  }
  piVar1 = (int *)FUN_0c689664(0xc);
  piVar1[2] = (int)param_2;
  *(int **)(*piVar4 + 4) = piVar1;
  *piVar1 = *piVar4;
  *piVar4 = (int)piVar1;
  iVar3 = param_1[0x10];
  piVar1[1] = (int)piVar4;
  param_1[0x10] = iVar3 + 1;
  param_2[0xd] = (int)param_1;
  if (*(code **)(*param_1 + 0x144) == (code *)&UNK_0c988ac9) {
    func_0x0ca00748(param_2[5],param_1[5]);
    if (param_3 != 0) {
      uVar2 = func_0x0ca00e20(*(undefined4 *)(param_3 + 0x14));
      func_0x0ca006e8(param_2[5],uVar2);
    }
    pcVar5 = *(code **)(*param_2 + 0xd8);
    if (pcVar5 == (code *)&UNK_0c987e4d) {
      pcVar5 = *(code **)(*param_2 + 0xfc);
      if (pcVar5 != (code *)&UNK_0c984551) {
        (*pcVar5)(param_2,0x82,param_1);
        pcVar5 = *(code **)(*param_1 + 0x14c);
        goto joined_r0x0c8c9132;
      }
    }
    else {
      (*pcVar5)(param_2,0x82,param_1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x144))(param_1,param_2,param_3);
  }
  pcVar5 = *(code **)(*param_1 + 0x14c);
joined_r0x0c8c9132:
  if (pcVar5 == (code *)&UNK_0c98697d) {
    if (param_3 != 0) {
      param_3 = param_3 + 0x228;
    }
    FUN_0c8f8c60(param_1 + 0x8a,param_2 + 0x8a,param_3);
    return 0;
  }
  (*pcVar5)(param_1,param_2,param_3);
  return 0;
}


