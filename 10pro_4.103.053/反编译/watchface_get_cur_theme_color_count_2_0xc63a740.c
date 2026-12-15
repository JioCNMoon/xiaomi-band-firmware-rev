// watchface_get_cur_theme_color_count_2 @ 0xc63a740  (thumb)

void watchface_get_cur_theme_color_count_2(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  iVar2 = *param_1;
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar5 = param_1[1] + iVar6 * 0x28;
        iVar4 = iVar6 * 0x28;
        if (*(int *)(iVar5 + 0x20) == 200) break;
        FUN_0ca4ef40(3,0,0x2cc513d0,0x2cc4e0d8,0x2cdc9314,*(int *)(iVar5 + 0x20));
LAB_0c63a7a0:
        iVar2 = *param_1;
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) goto SUB_0c596140;
      }
      if (*(int *)(param_1[1] + iVar6 * 0x28) == 7) {
        iVar2 = *(int *)(iVar5 + 4);
        if (iVar2 == 2) {
          if (*(int *)(iVar5 + 8) == 3) {
            uVar3 = *(undefined4 *)(iVar5 + 0x1c);
            *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(iVar5 + 0x18);
            *(undefined4 *)(iVar1 + 0x6c) = uVar3;
            iVar5 = param_1[1] + iVar4;
            if (*(int *)(param_1[1] + iVar6 * 0x28) != 7) goto LAB_0c63a7a0;
            iVar2 = *(int *)(iVar5 + 4);
            goto LAB_0c63a7c2;
          }
LAB_0c63a7c6:
          iVar2 = *(int *)(iVar5 + 4);
        }
        else {
LAB_0c63a7c2:
          if (iVar2 != 1) goto LAB_0c63a7c6;
          if (*(int *)(iVar5 + 8) == 1) {
            iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            *(char *)(iVar1 + 0x70) = (char)iVar2;
            iVar5 = param_1[1] + iVar4;
            if (*(int *)(param_1[1] + iVar6 * 0x28) != 7) goto LAB_0c63a7a0;
            if (*(int *)(iVar5 + 4) != 1) goto LAB_0c63a7c6;
          }
          if (*(int *)(iVar5 + 8) != 10) goto LAB_0c63a7c6;
          iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          *(char *)(iVar1 + 0x71) = (char)iVar2;
          iVar5 = param_1[1] + iVar4;
          if (*(int *)(param_1[1] + iVar6 * 0x28) != 7) goto LAB_0c63a7a0;
          iVar2 = *(int *)(iVar5 + 4);
        }
        if ((iVar2 != 2) || (*(int *)(iVar5 + 8) != 0xb)) goto LAB_0c63a7a0;
        iVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        *(char *)(iVar1 + 0x72) = (char)iVar2;
        iVar2 = *param_1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar1 + 0x108,iVar1 + 0x68);
  return;
}


