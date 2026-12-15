// has_group_data @ 0xc51029d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 has_group_data(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_40;
  int iStack_3c;
  int *piStack_30;
  
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar9 = func_0x0c4d6248(param_2);
  uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar5 = *(undefined4 *)(param_1 + 0x40);
  iVar7 = param_2[0xf];
  cVar1 = *(char *)(param_1 + 0x28);
  if (iVar7 != 0) {
    iVar7 = iVar7 + 8;
  }
  if (*(code **)(*param_2 + 0x28) == _DAT_0c51038c) {
    iVar4 = param_2[1];
  }
  else {
    iVar4 = (**(code **)(*param_2 + 0x28))(param_2);
  }
  if (cVar1 == '\0') {
    piVar2 = (int *)func_0x0c9c1e5c(0x14);
    if (piVar2 != (int *)0x0) {
      func_0x0c5005dc(piVar2 + 1,uVar8,iVar4);
      iVar4 = _DAT_0c510398;
      piVar2[4] = iVar7;
      *piVar2 = iVar4;
      if (iVar7 != 0) {
        func_0x0c5005fc(piVar2 + 1,iVar7,0xd9);
      }
    }
  }
  else {
    piVar2 = (int *)func_0x0c9c1e5c(0xc);
    if (piVar2 != (int *)0x0) {
      func_0x0c500008(piVar2,uVar8,uVar5);
    }
  }
  iStack_40 = _DAT_0c510390;
  iStack_3c = param_1;
  piStack_30 = &iStack_40;
  uVar10 = func_0x0c4f88d8(param_2,uVar8,(int)uVar9,uVar3,&iStack_40);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  if (piStack_30 == &iStack_40) {
    pcVar6 = *(code **)(iStack_40 + 0x10);
    if (pcVar6 == _DAT_0c51039c) goto LAB_0c510320;
  }
  else {
    if (piStack_30 == (int *)0x0) goto LAB_0c510320;
    pcVar6 = *(code **)(*piStack_30 + 0x14);
    if (pcVar6 == _DAT_0c510394) {
      func_0x0c9c1eac(piStack_30,8);
      uVar5 = extraout_r1;
      goto LAB_0c510320;
    }
  }
  (*pcVar6)();
  uVar5 = extraout_r1_00;
LAB_0c510320:
  func_0x0c4c1044(uVar8,uVar5,(int)uVar9,uVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return (int)uVar10;
}


