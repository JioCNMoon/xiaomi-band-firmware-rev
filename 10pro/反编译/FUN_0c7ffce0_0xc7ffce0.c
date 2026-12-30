// FUN_0c7ffce0 @ 0xc7ffce0  (thumb)

undefined4 FUN_0c7ffce0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_30 [12];
  
  if ((char)param_2[0x10] != '\0') {
    iVar3 = param_2[0xd];
    cVar1 = *(char *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    if (iVar3 != 0) {
      iVar3 = iVar3 + 8;
    }
    if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c8a1341) {
      iVar6 = param_2[1];
    }
    else {
      iVar6 = (**(code **)(*param_2 + 0x28))(param_2);
    }
    if (cVar1 == '\0') {
      piVar2 = (int *)FUN_0c689664(0x14);
      if (piVar2 != (int *)0x0) {
        FUN_0c8050ac(piVar2 + 1,uVar4,iVar6);
        piVar2[4] = iVar3;
        *piVar2 = 0x2cda76c0;
        if (iVar3 != 0) {
          FUN_0c8050cc(piVar2 + 1,iVar3,0x106);
        }
      }
    }
    else {
      piVar2 = (int *)FUN_0c689664(0xc);
      if (piVar2 != (int *)0x0) {
        FUN_0c804ad8(piVar2,uVar4,uVar5);
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar9 = 3;
    uVar7 = app_signal(uVar5,3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,3,0
                       ,auStack_30);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar3 = FUN_0c7d6290();
    if (iVar3 != 0) {
      goto_sport_waiting_page(uVar5);
    }
    uVar8 = FUN_0c7ffbdc(*(undefined4 *)(param_1 + 8),3,(int)uVar7,uVar4,param_2,uVar9,0,3);
    FUN_0c7d63f8(*(undefined4 *)(param_1 + 8),(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    return (int)uVar8;
  }
  return 1;
}


