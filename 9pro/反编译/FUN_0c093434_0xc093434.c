// FUN_0c093434 @ 0xc093434  (thumb)

undefined4 FUN_0c093434(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 uStack_90;
  undefined1 auStack_8e [110];
  
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) {
    return 0xffffffea;
  }
  iVar1 = FUN_0c071170(0xf0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  func_0x0c4349c0(iVar1,0,0xf0);
  FUN_0c0669c8(iVar1 + 0x9c,param_3,0x40);
  *(int *)(iVar1 + 0xe0) = iVar1 + 0xe0;
  *(int *)(iVar1 + 0xe4) = iVar1 + 0xe0;
  *(int **)(iVar1 + 0xec) = param_2;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  *param_2 = iVar1;
  param_2[1] = param_5;
  *(undefined1 *)(param_2 + 2) = 0;
  piVar2 = (int *)FUN_0c071170(0x30);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  iVar5 = iVar1 + 8;
  *piVar2 = iVar1;
  FUN_0c0929b8(param_1,iVar5,7);
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x94) = 0;
  *(undefined4 *)(iVar1 + 0x98) = 0;
  iVar6 = *(int *)(iVar1 + 0x70);
  if (iVar6 == -1) {
    iVar3 = FUN_0c45487c(1);
    if (iVar3 < 0) goto LAB_0c09351c;
    *(int *)(iVar1 + 0x70) = iVar3;
  }
  func_0x0c4349c0(&uStack_90,0,0x6e);
  FUN_0c090a42(auStack_8e,param_4,0x6c);
  uStack_90 = 1;
  do {
    iVar3 = FUN_0c2f04f0(*(undefined4 *)(iVar1 + 0x70),&uStack_90,0x6e);
    if (iVar3 != -1) goto LAB_0c09355c;
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
  } while (*piVar4 == 4);
  piVar4 = (int *)nfc_app_bridge_sem_timedwait();
  if (*piVar4 == 0x73) {
LAB_0c09355c:
    if ((iVar6 != -1) ||
       (iVar3 = event_osahs_sync(iVar5,*(undefined4 *)(iVar1 + 0x70),0xc000), iVar3 == 0)) {
      FUN_0c092a44(*(undefined4 *)(iVar1 + 0xc),iVar1 + 0x4c,4);
      iVar3 = 0;
    }
  }
  else {
    piVar4 = (int *)nfc_app_bridge_sem_timedwait();
    iVar3 = -*piVar4;
  }
LAB_0c09351c:
  *(int *)(iVar1 + 0x88) = iVar3;
  *(int **)(iVar1 + 0x44) = piVar2;
  *(undefined1 *)(piVar2 + 1) = 2;
  *(int *)(*(int *)(iVar1 + 0xc) + 0x10) = *(int *)(*(int *)(iVar1 + 0xc) + 0x10) + 1;
  piVar2[9] = iVar5;
  piVar2[8] = (int)&UNK_0c113f0d;
  piVar2[10] = (int)(piVar2 + 10);
  piVar2[0xb] = (int)(piVar2 + 10);
  if ((iVar3 != 0) && (iVar5 = iVar1 + 0x50, iVar5 == *(int *)(iVar1 + 0x50))) {
    iVar6 = *(int *)(iVar1 + 0xc);
    *(int *)(iVar1 + 0x50) = iVar6 + 0x24;
    piVar2 = *(int **)(iVar6 + 0x28);
    *(int **)(iVar1 + 0x54) = piVar2;
    *piVar2 = iVar5;
    *(int *)(iVar6 + 0x28) = iVar5;
  }
  return 0;
}


