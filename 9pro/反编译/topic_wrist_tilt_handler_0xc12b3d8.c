// topic_wrist_tilt_handler @ 0xc12b3d8  (thumb)

int topic_wrist_tilt_handler(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_3c [6];
  
  func_0x0c1309d0(&uStack_50);
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar4 = 1;
  }
  else if (*(char *)((int)param_1 + 0xe6) == '\0') {
    iVar4 = 0;
    for (iVar6 = param_1[1]; iVar6 != 0; iVar6 = *(int *)(iVar6 + 4)) {
      logo_page(iVar6,aiStack_3c);
      iVar5 = no_need_ringing_set(param_1,&uStack_50,iVar6);
      FUN_0c124ba6(aiStack_3c);
      if (iVar5 != 0) {
        iVar4 = iVar5;
      }
    }
    do {
      uVar3 = uStack_48;
      uVar2 = uStack_4c;
      uVar1 = uStack_50;
      iVar6 = func_0x0c4759d4(uStack_50,uStack_4c,uStack_48,param_1[0x17],aiStack_3c);
      param_1[0x17] = iVar6;
      if (aiStack_3c[0] == 0) break;
      func_0x0c475e68(uVar1,uVar2,uVar3,param_1,*(undefined4 *)(aiStack_3c[0] + 0x20));
    } while (aiStack_3c[0] != 0);
    *param_2 = param_1[4];
    if (iVar4 < 1) {
      iVar4 = logo_label2(param_1);
    }
  }
  else {
    iVar4 = 8;
  }
  return iVar4;
}


