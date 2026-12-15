// FUN_0c491010 @ 0xc491010  (thumb)

undefined4 FUN_0c491010(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar3 != 0x31) {
    return 1;
  }
  piVar4 = (int *)FUN_0c49065c(param_1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xe4))(piVar4,0x10);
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
  pcVar5 = *(code **)(*param_1 + 0x14c);
  if (pcVar5 == (code *)&UNK_0c435b4d) {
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
    (*pcVar5)(param_1,param_2,param_3,pcVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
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


