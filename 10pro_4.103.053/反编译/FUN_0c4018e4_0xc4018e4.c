// FUN_0c4018e4 @ 0xc4018e4  (thumb)

undefined4 FUN_0c4018e4(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  
  piStack_20 = &iStack_30;
  iStack_2c = param_1[0x2b];
  if (param_3 == 0) {
    uStack_24 = 0;
  }
  else {
    uStack_24 = *(undefined4 *)(param_3 + 0xac);
  }
  iStack_28 = param_2[0x2b];
  iStack_30 = 0x2cdaaf38;
  FUN_0c401b64(param_1[1] + 0x4c,&iStack_30);
  if (piStack_20 == &iStack_30) {
    (**(code **)(iStack_30 + 0x10))();
  }
  else if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 0x14))();
  }
  if ((int *)param_2[6] == param_1) {
    return 2;
  }
  for (piVar4 = (int *)param_1[8]; (param_1 + 7 != piVar4 && (piVar4[2] != param_3));
      piVar4 = (int *)piVar4[1]) {
  }
  piVar1 = (int *)FUN_0c9c1e5c(0xc);
  piVar1[2] = (int)param_2;
  *(int **)(*piVar4 + 4) = piVar1;
  *piVar1 = *piVar4;
  *piVar4 = (int)piVar1;
  iVar3 = param_1[9];
  piVar1[1] = (int)piVar4;
  param_1[9] = iVar3 + 1;
  param_2[6] = (int)param_1;
  if (*(code **)(*param_1 + 0x14c) == (code *)&UNK_0c435b4d) {
    func_0x0c5963f0(param_2[2],param_1[2]);
    if (param_3 != 0) {
      uVar2 = func_0x0c597550(*(undefined4 *)(param_3 + 8));
      func_0x0c5973a8(param_2[2],uVar2);
    }
    pcVar5 = *(code **)(*param_2 + 0xe0);
    if (pcVar5 == (code *)&UNK_0c434901) {
      pcVar5 = *(code **)(*param_2 + 0x104);
      if (pcVar5 != (code *)&UNK_0c4313c5) {
        (*pcVar5)(param_2,0x82,param_1);
        pcVar5 = *(code **)(*param_1 + 0x154);
        goto joined_r0x0c436054;
      }
    }
    else {
      (*pcVar5)(param_2,0x82,param_1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x14c))(param_1,param_2,param_3);
  }
  pcVar5 = *(code **)(*param_1 + 0x154);
joined_r0x0c436054:
  if (pcVar5 == (code *)&UNK_0c43320d) {
    if (param_3 != 0) {
      param_3 = param_3 + 0x80;
    }
    FUN_0c452eb4(param_1 + 0x20,param_2 + 0x20,param_3);
    return 0;
  }
  (*pcVar5)(param_1,param_2,param_3);
  return 0;
}


