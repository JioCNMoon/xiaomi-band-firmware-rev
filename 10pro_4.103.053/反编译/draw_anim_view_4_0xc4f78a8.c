// draw_anim_view_4 @ 0xc4f78a8  (thumb)

undefined4 draw_anim_view_4(int param_1,int *param_2)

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
  
  if ((char)param_2[0x13] != '\0') {
    iVar3 = param_2[0xf];
    cVar1 = *(char *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0x20);
    if (iVar3 != 0) {
      iVar3 = iVar3 + 8;
    }
    if (*(code **)(*param_2 + 0x28) == (code *)&UNK_0c4c7c59) {
      iVar6 = param_2[1];
    }
    else {
      iVar6 = (**(code **)(*param_2 + 0x28))(param_2);
    }
    if (cVar1 == '\0') {
      piVar2 = (int *)FUN_0c9c1e5c(0x14);
      if (piVar2 != (int *)0x0) {
        FUN_0c5005dc(piVar2 + 1,uVar4,iVar6);
        piVar2[4] = iVar3;
        *piVar2 = 0x2cdb9828;
        if (iVar3 != 0) {
          FUN_0c5005fc(piVar2 + 1,iVar3,0x112);
        }
      }
    }
    else {
      piVar2 = (int *)FUN_0c9c1e5c(0xc);
      if (piVar2 != (int *)0x0) {
        FUN_0c500008(piVar2,uVar4,uVar5);
      }
    }
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar9 = 3;
    uVar7 = FUN_0c4c19b0(uVar5,3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,3
                         ,0,auStack_30);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    iVar3 = FUN_0c4c0edc();
    if (iVar3 != 0) {
      FUN_0c4c1d40(uVar5);
    }
    uVar8 = FUN_0c4f77a4(*(undefined4 *)(param_1 + 8),3,(int)uVar7,uVar4,param_2,uVar9,0,3);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 8),(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,uVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    return (int)uVar8;
  }
  return 1;
}


