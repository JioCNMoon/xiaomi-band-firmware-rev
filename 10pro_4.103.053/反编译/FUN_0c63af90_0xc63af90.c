// FUN_0c63af90 @ 0xc63af90  (thumb)

void FUN_0c63af90(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = iRam20106758;
  if ((iRam20106758 == 0) || (param_1 != 0)) {
    return;
  }
  iVar7 = *param_2;
  if (0 < iVar7) {
    iVar4 = 0;
    do {
      iVar6 = iVar4 * 0x20;
      iVar3 = *(int *)(param_2[1] + iVar6);
      iVar5 = param_2[1] + iVar4 * 0x20;
      if (iVar3 == 4) {
        iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        iVar3 = *(int *)(iVar5 + 4);
        if (iVar3 != 2) {
LAB_0c63afea:
          if ((iVar3 == 4) && (*(int *)(iVar5 + 8) == 1)) {
            *(int *)(iVar1 + 0x20) = iVar2;
            iVar5 = param_2[1] + iVar6;
            iVar3 = *(int *)(param_2[1] + iVar6);
            goto LAB_0c63afb6;
          }
          goto LAB_0c63afc0;
        }
        if (*(int *)(iVar5 + 8) == 2) {
          *(bool *)(iVar1 + 0x24) = iVar2 == 2;
          iVar3 = *(int *)(param_2[1] + iVar6);
          iVar5 = param_2[1] + iVar6;
          if (iVar3 != 4) goto LAB_0c63afb6;
          iVar3 = *(int *)(iVar5 + 4);
          goto LAB_0c63afea;
        }
      }
      else {
LAB_0c63afb6:
        if ((((iVar3 == 0xe) && (*(int *)(iVar5 + 4) == 2)) && (*(int *)(iVar5 + 8) == 4)) &&
           (*(int *)(iVar5 + 0x18) != 0)) {
          FUN_0ca4ecfc(iVar1 + 0x25,*(int *)(iVar5 + 0x18),0x40);
        }
LAB_0c63afc0:
        iVar7 = *param_2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar7);
  }
  *(undefined1 *)(iVar1 + 0x65) = 1;
  (*(code *)0x1c0658c5)(iVar1 + 0xe8,iVar1 + 0x20);
  return;
}


