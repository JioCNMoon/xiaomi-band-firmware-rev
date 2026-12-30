// getHr @ 0xc690190  (thumb)

int getHr(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_0c690240(param_1 + 0x50);
  if ((((iVar1 != 0) || (iVar1 = FUN_0c692794(param_1 + 0x9a8), iVar1 != 0)) ||
      (iVar1 = subscribeSample(param_1 + 0x70), iVar1 != 0)) ||
     ((iVar1 = FUN_0c6929c8(param_1 + 0xac), iVar1 != 0 ||
      (iVar1 = cross_view_force_show_watchface(param_1 + 0x1000), iVar1 != 0)))) {
    return iVar1;
  }
  iVar1 = param_1 + 0x56f4;
  if (iVar1 == 0) {
    iVar1 = -0x1771;
  }
  else {
    iVar6 = 0;
    piVar5 = (int *)0x2cd547e0;
    do {
      iVar3 = *piVar5;
      if (iVar3 == 0) break;
      iVar2 = piVar5[4];
      iVar6 = iVar6 + 1;
      iVar4 = iVar1 + iVar2 * 0x30;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      create_row_to_list(piVar5[2],piVar5[3],iVar2 * 0x30 + 0x1c + iVar1,(char)piVar5[5],iVar3,
                         piVar5[1],unaff_r4);
      piVar5 = piVar5 + 6;
    } while (iVar6 != 0xa8);
    *(undefined4 *)(param_1 + 0x5700) = 16000;
    iVar1 = 0;
    *(undefined4 *)(param_1 + 0x570c) = 0xa0;
    iVar6 = *(int *)(param_1 + 0x56f8);
    if (4 < iVar6 - 1U) {
      iVar6 = 0;
    }
    *(int *)(param_1 + 0x5704) = iVar6;
    if (0 < *(int *)(param_1 + 0x56fc)) {
      *(int *)(param_1 + 0x5708) = *(int *)(param_1 + 0x56fc);
    }
  }
  return iVar1;
}


