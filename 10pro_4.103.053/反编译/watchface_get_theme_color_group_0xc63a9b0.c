// watchface_get_theme_color_group @ 0xc63a9b0  (thumb)

void watchface_get_theme_color_group(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = iRam20106758;
  if (iRam20106758 == 0) {
    return;
  }
  if (0 < *param_1) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      while( true ) {
        iVar5 = param_1[1] + iVar7;
        uVar2 = *(undefined4 *)(iVar5 + 0x20);
        uVar3 = *(undefined4 *)(iVar5 + 8);
        uVar4 = *(undefined4 *)(iVar5 + 4);
        FUN_0ca4ef40(6,0,0x2cc51420,0x2cc4e0d8,0x2cdc92ec,*(undefined4 *)(param_1[1] + iVar7),uVar4,
                     uVar3,uVar2);
        iVar5 = param_1[1] + iVar7;
        if (*(int *)(iVar5 + 0x20) != 200) break;
        if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
        uVar2 = FUN_0ca9d96c(*(undefined4 *)(iVar5 + 0x18),*(undefined4 *)(iVar5 + 0x1c));
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar6 == 2) {
          if (*(int *)(iVar5 + 8) == 1) {
            *(undefined4 *)(iVar1 + 4) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
            iVar6 = *(int *)(iVar5 + 4);
            goto LAB_0c63aaa8;
          }
        }
        else {
LAB_0c63aaa8:
          if (iVar6 == 3) {
            if (*(int *)(iVar5 + 8) != 1) goto LAB_0c63aab8;
            *(undefined4 *)(iVar1 + 8) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
            iVar6 = *(int *)(iVar5 + 4);
          }
          if ((iVar6 == 4) && (*(int *)(iVar5 + 8) == 1)) {
            *(undefined4 *)(iVar1 + 0xc) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
          }
        }
LAB_0c63aab8:
        if (*(int *)(iVar5 + 4) == 6) {
          if (*(int *)(iVar5 + 8) == 1) {
            *(undefined4 *)(iVar1 + 0x10) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aabe;
          }
LAB_0c63aac4:
          if (*(int *)(iVar5 + 4) != 8) goto LAB_0c63aaca;
          if (*(int *)(iVar5 + 8) == 9) {
            *(undefined4 *)(iVar1 + 0x18) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) == 6) goto LAB_0c63aaca;
          }
        }
        else {
LAB_0c63aabe:
          if (*(int *)(iVar5 + 4) != 5) goto LAB_0c63aac4;
          if (*(int *)(iVar5 + 8) == 1) {
            *(undefined4 *)(iVar1 + 0x14) = uVar2;
            iVar5 = param_1[1] + iVar7;
            if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aac4;
          }
LAB_0c63aaca:
          if ((*(int *)(iVar5 + 4) == 10) && (*(int *)(iVar5 + 8) == 9)) {
            *(undefined4 *)(iVar1 + 0x1c) = uVar2;
          }
        }
LAB_0c63a9ec:
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x28;
        if (*param_1 <= iVar8) goto SUB_0c596140;
      }
      FUN_0ca4ef40(3,0,0x2cc5145c,0x2cc4e0d8,0x2cdc92ec,*(int *)(iVar5 + 0x20),uVar4,uVar3,uVar2);
      iVar5 = param_1[1] + iVar7;
      if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
      iVar6 = *(int *)(iVar5 + 4);
      if (iVar6 == 2) {
        if (*(int *)(iVar5 + 8) == 1) {
          *(undefined4 *)(iVar1 + 4) = 4;
          iVar5 = param_1[1] + iVar7;
          if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
          iVar6 = *(int *)(iVar5 + 4);
          goto LAB_0c63aa46;
        }
      }
      else {
LAB_0c63aa46:
        if (iVar6 == 3) {
          if (*(int *)(iVar5 + 8) != 1) goto LAB_0c63aa56;
          *(undefined4 *)(iVar1 + 8) = 4;
          iVar5 = param_1[1] + iVar7;
          if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
          iVar6 = *(int *)(iVar5 + 4);
        }
        if ((iVar6 == 4) && (*(int *)(iVar5 + 8) == 1)) {
          *(undefined4 *)(iVar1 + 0xc) = 4;
          iVar5 = param_1[1] + iVar7;
          if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
        }
      }
LAB_0c63aa56:
      if (*(int *)(iVar5 + 4) == 6) {
        if (*(int *)(iVar5 + 8) == 1) {
          *(undefined4 *)(iVar1 + 0x10) = 4;
          iVar5 = param_1[1] + iVar7;
          if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
          goto LAB_0c63aa5e;
        }
LAB_0c63aa64:
        iVar6 = *(int *)(iVar5 + 4);
joined_r0x0c63aa68:
        if (iVar6 != 8) goto LAB_0c63aa6a;
        if (*(int *)(iVar5 + 8) == 9) {
          *(undefined4 *)(iVar1 + 0x18) = 4;
          iVar5 = param_1[1] + iVar7;
          if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
          iVar6 = *(int *)(iVar5 + 4);
          goto joined_r0x0c63ab38;
        }
        goto LAB_0c63a9ec;
      }
LAB_0c63aa5e:
      if (*(int *)(iVar5 + 4) != 5) goto LAB_0c63aa64;
      if (*(int *)(iVar5 + 8) == 1) {
        *(undefined4 *)(iVar1 + 0x14) = 4;
        iVar5 = param_1[1] + iVar7;
        if (*(int *)(param_1[1] + iVar7) != 6) goto LAB_0c63a9ec;
        iVar6 = *(int *)(iVar5 + 4);
        goto joined_r0x0c63aa68;
      }
LAB_0c63aa6a:
      iVar6 = *(int *)(iVar5 + 4);
joined_r0x0c63ab38:
      if ((iVar6 != 10) || (*(int *)(iVar5 + 8) != 9)) goto LAB_0c63a9ec;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar1 + 0x1c) = 4;
      iVar7 = iVar7 + 0x28;
    } while (iVar8 < *param_1);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(iVar1 + 200,iVar1 + 4);
  return;
}


