// watchface_get_theme_color_group @ 0xc63a9b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_get_theme_color_group(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar4 = _DAT_0c63ac18;
  uVar3 = _DAT_0c63ac14;
  uVar2 = _DAT_0c63ac10;
  uVar1 = _DAT_0c63ac0c;
  iVar8 = *_DAT_0c63ac08;
  if (iVar8 == 0) {
    return;
  }
  if (0 < *param_1) {
    iVar11 = 0;
    iVar12 = 0;
    do {
      while( true ) {
        iVar9 = param_1[1] + iVar11;
        uVar5 = *(undefined4 *)(iVar9 + 0x20);
        uVar6 = *(undefined4 *)(iVar9 + 8);
        uVar7 = *(undefined4 *)(iVar9 + 4);
        func_0x0ca4ef40(6,0,uVar3,uVar2,uVar1,*(undefined4 *)(param_1[1] + iVar11),uVar7,uVar6,uVar5
                       );
        iVar9 = param_1[1] + iVar11;
        if (*(int *)(iVar9 + 0x20) != 200) break;
        if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
        uVar5 = func_0x0ca9d96c(*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c));
        iVar10 = *(int *)(iVar9 + 4);
        if (iVar10 == 2) {
          if (*(int *)(iVar9 + 8) == 1) {
            *(undefined4 *)(iVar8 + 4) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
            iVar10 = *(int *)(iVar9 + 4);
            goto LAB_0c63aaa8;
          }
        }
        else {
LAB_0c63aaa8:
          if (iVar10 == 3) {
            if (*(int *)(iVar9 + 8) != 1) goto LAB_0c63aab8;
            *(undefined4 *)(iVar8 + 8) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
            iVar10 = *(int *)(iVar9 + 4);
          }
          if ((iVar10 == 4) && (*(int *)(iVar9 + 8) == 1)) {
            *(undefined4 *)(iVar8 + 0xc) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
          }
        }
LAB_0c63aab8:
        if (*(int *)(iVar9 + 4) == 6) {
          if (*(int *)(iVar9 + 8) == 1) {
            *(undefined4 *)(iVar8 + 0x10) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aabe;
          }
LAB_0c63aac4:
          if (*(int *)(iVar9 + 4) != 8) goto LAB_0c63aaca;
          if (*(int *)(iVar9 + 8) == 9) {
            *(undefined4 *)(iVar8 + 0x18) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) == 6) goto LAB_0c63aaca;
          }
        }
        else {
LAB_0c63aabe:
          if (*(int *)(iVar9 + 4) != 5) goto LAB_0c63aac4;
          if (*(int *)(iVar9 + 8) == 1) {
            *(undefined4 *)(iVar8 + 0x14) = uVar5;
            iVar9 = param_1[1] + iVar11;
            if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
            goto LAB_0c63aac4;
          }
LAB_0c63aaca:
          if ((*(int *)(iVar9 + 4) == 10) && (*(int *)(iVar9 + 8) == 9)) {
            *(undefined4 *)(iVar8 + 0x1c) = uVar5;
          }
        }
LAB_0c63a9ec:
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + 0x28;
        if (*param_1 <= iVar12) goto SUB_0c596140;
      }
      func_0x0ca4ef40(3,0,uVar4,uVar2,uVar1,*(int *)(iVar9 + 0x20),uVar7,uVar6,uVar5);
      iVar9 = param_1[1] + iVar11;
      if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
      iVar10 = *(int *)(iVar9 + 4);
      if (iVar10 == 2) {
        if (*(int *)(iVar9 + 8) == 1) {
          *(undefined4 *)(iVar8 + 4) = 4;
          iVar9 = param_1[1] + iVar11;
          if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
          iVar10 = *(int *)(iVar9 + 4);
          goto LAB_0c63aa46;
        }
      }
      else {
LAB_0c63aa46:
        if (iVar10 == 3) {
          if (*(int *)(iVar9 + 8) != 1) goto LAB_0c63aa56;
          *(undefined4 *)(iVar8 + 8) = 4;
          iVar9 = param_1[1] + iVar11;
          if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
          iVar10 = *(int *)(iVar9 + 4);
        }
        if ((iVar10 == 4) && (*(int *)(iVar9 + 8) == 1)) {
          *(undefined4 *)(iVar8 + 0xc) = 4;
          iVar9 = param_1[1] + iVar11;
          if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
        }
      }
LAB_0c63aa56:
      if (*(int *)(iVar9 + 4) == 6) {
        if (*(int *)(iVar9 + 8) == 1) {
          *(undefined4 *)(iVar8 + 0x10) = 4;
          iVar9 = param_1[1] + iVar11;
          if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
          goto LAB_0c63aa5e;
        }
LAB_0c63aa64:
        iVar10 = *(int *)(iVar9 + 4);
joined_r0x0c63aa68:
        if (iVar10 != 8) goto LAB_0c63aa6a;
        if (*(int *)(iVar9 + 8) == 9) {
          *(undefined4 *)(iVar8 + 0x18) = 4;
          iVar9 = param_1[1] + iVar11;
          if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
          iVar10 = *(int *)(iVar9 + 4);
          goto joined_r0x0c63ab38;
        }
        goto LAB_0c63a9ec;
      }
LAB_0c63aa5e:
      if (*(int *)(iVar9 + 4) != 5) goto LAB_0c63aa64;
      if (*(int *)(iVar9 + 8) == 1) {
        *(undefined4 *)(iVar8 + 0x14) = 4;
        iVar9 = param_1[1] + iVar11;
        if (*(int *)(param_1[1] + iVar11) != 6) goto LAB_0c63a9ec;
        iVar10 = *(int *)(iVar9 + 4);
        goto joined_r0x0c63aa68;
      }
LAB_0c63aa6a:
      iVar10 = *(int *)(iVar9 + 4);
joined_r0x0c63ab38:
      if ((iVar10 != 10) || (*(int *)(iVar9 + 8) != 9)) goto LAB_0c63a9ec;
      iVar12 = iVar12 + 1;
      *(undefined4 *)(iVar8 + 0x1c) = 4;
      iVar11 = iVar11 + 0x28;
    } while (iVar12 < *param_1);
  }
SUB_0c596140:
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar8 + 200,iVar8 + 4);
  return;
}


