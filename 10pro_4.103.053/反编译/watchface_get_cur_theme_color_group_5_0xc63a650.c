// watchface_get_cur_theme_color_group_5 @ 0xc63a650  (thumb)

void watchface_get_cur_theme_color_group_5(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  
  iVar1 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  if (0 < *param_1) {
    iVar3 = 0;
    iStack_2c = 0;
    do {
      while( true ) {
        iVar2 = param_1[1] + iVar3;
        FUN_0ca4ef40(6,0,0x2cc51394,0x2cc4e0d8,0x2cdc9328,*(undefined4 *)(param_1[1] + iVar3),
                     *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar2 + 0x20));
        iStack_2c = iStack_2c + 1;
        iVar2 = param_1[1] + iVar3;
        if (((*(int *)(iVar2 + 0x20) + 0x1007U < 4) && (*(int *)(param_1[1] + iVar3) == 6)) &&
           (*(int *)(iVar2 + 4) == 3)) break;
LAB_0c63a67e:
        iVar3 = iVar3 + 0x28;
        if (*param_1 <= iStack_2c) goto SUB_0c596140;
      }
      if (*(int *)(iVar2 + 8) == 2) {
        *(undefined4 *)(iVar1 + 0x78) = 0xffffffff;
        *(undefined1 *)(iVar1 + 0x7c) = 0;
        iVar2 = param_1[1] + iVar3;
        if ((*(int *)(param_1[1] + iVar3) != 6) || (*(int *)(iVar2 + 4) != 3)) goto LAB_0c63a67e;
      }
      if (*(int *)(iVar2 + 8) != 4) goto LAB_0c63a67e;
      *(undefined4 *)(iVar1 + 0x78) = 0xffffffff;
      *(undefined1 *)(iVar1 + 0x7d) = 0;
      iVar3 = iVar3 + 0x28;
    } while (iStack_2c < *param_1);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar1 + 0x128,iVar1 + 0x78);
  return;
}


