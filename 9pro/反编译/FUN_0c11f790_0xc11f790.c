// FUN_0c11f790 @ 0xc11f790  (thumb)

undefined4 FUN_0c11f790(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  undefined1 uVar3;
  code *pcVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  FUN_0c03c146(iVar5 + 0x10);
  switch(param_2) {
  case 0:
    if (param_3 != 0) {
      param_3 = 1;
    }
    piVar2 = *(int **)(iVar5 + 4);
    uVar3 = *(undefined1 *)(iVar5 + 0x24);
    pcVar4 = *(code **)(*piVar2 + 8);
    break;
  case 1:
    piVar2 = *(int **)(iVar5 + 4);
    if (param_3 != 0) {
      param_3 = 1;
    }
    pcVar4 = *(code **)(*piVar2 + 8);
    uVar3 = *(undefined1 *)(iVar5 + 0x20);
    break;
  case 2:
    if (param_3 == 1) {
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar6 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      (**(code **)(**(int **)(iVar5 + 4) + 4))
                (*(int **)(iVar5 + 4),*(undefined1 *)(iVar5 + 0x1c),2,6);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      uRam200bd436 = 1;
    }
    else if (param_3 == 2) {
      bVar6 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar6 = (byte)uVar7;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      (**(code **)(**(int **)(iVar5 + 4) + 4))
                (*(int **)(iVar5 + 4),*(undefined1 *)(iVar5 + 0x1c),2,0,param_4);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar6);
      }
      uRam200bd436 = 0;
    }
  case 3:
    piVar2 = *(int **)(iVar5 + 4);
    if (param_3 != 0) {
      param_3 = 1;
    }
    uVar3 = 0x4f;
    pcVar4 = *(code **)(*piVar2 + 8);
    break;
  default:
    goto LAB_0c11f7c6;
  }
  (*pcVar4)(piVar2,uVar3,param_3);
LAB_0c11f7c6:
  FUN_0c03cc94(iVar5 + 0x10);
  return 0;
}


