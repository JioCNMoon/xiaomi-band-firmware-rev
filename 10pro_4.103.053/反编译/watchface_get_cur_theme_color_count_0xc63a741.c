// watchface_get_cur_theme_color_count @ 0xc63a741  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_get_cur_theme_color_count(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar3 = _DAT_0c63a87c;
  uVar2 = _DAT_0c63a878;
  uVar1 = _DAT_0c63a874;
  iVar9 = *_DAT_0c63a870;
  if (iVar9 == 0) {
    return;
  }
  iVar4 = *param_1;
  if (0 < iVar4) {
    iVar8 = 0;
    do {
      while( true ) {
        iVar7 = param_1[1] + iVar8 * 0x28;
        iVar6 = iVar8 * 0x28;
        if (*(int *)(iVar7 + 0x20) == 200) break;
        func_0x0ca4ef40(3,0,uVar3,uVar2,uVar1,*(int *)(iVar7 + 0x20));
LAB_0c63a7a0:
        iVar4 = *param_1;
        iVar8 = iVar8 + 1;
        if (iVar4 <= iVar8) goto SUB_0c596140;
      }
      if (*(int *)(param_1[1] + iVar8 * 0x28) == 7) {
        iVar4 = *(int *)(iVar7 + 4);
        if (iVar4 == 2) {
          if (*(int *)(iVar7 + 8) == 3) {
            uVar5 = *(undefined4 *)(iVar7 + 0x1c);
            *(undefined4 *)(iVar9 + 0x68) = *(undefined4 *)(iVar7 + 0x18);
            *(undefined4 *)(iVar9 + 0x6c) = uVar5;
            iVar7 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar8 * 0x28) != 7) goto LAB_0c63a7a0;
            iVar4 = *(int *)(iVar7 + 4);
            goto LAB_0c63a7c2;
          }
LAB_0c63a7c6:
          iVar4 = *(int *)(iVar7 + 4);
        }
        else {
LAB_0c63a7c2:
          if (iVar4 != 1) goto LAB_0c63a7c6;
          if (*(int *)(iVar7 + 8) == 1) {
            iVar4 = func_0x0ca9d96c(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c));
            *(bool *)(iVar9 + 0x70) = iVar4 != 0;
            iVar7 = param_1[1] + iVar6;
            if (*(int *)(param_1[1] + iVar8 * 0x28) != 7) goto LAB_0c63a7a0;
            if (*(int *)(iVar7 + 4) != 1) goto LAB_0c63a7c6;
          }
          if (*(int *)(iVar7 + 8) != 10) goto LAB_0c63a7c6;
          iVar4 = func_0x0ca9d96c(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c));
          *(bool *)(iVar9 + 0x71) = iVar4 != 0;
          iVar7 = param_1[1] + iVar6;
          if (*(int *)(param_1[1] + iVar8 * 0x28) != 7) goto LAB_0c63a7a0;
          iVar4 = *(int *)(iVar7 + 4);
        }
        if ((iVar4 != 2) || (*(int *)(iVar7 + 8) != 0xb)) goto LAB_0c63a7a0;
        iVar4 = func_0x0ca9d96c(*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x1c));
        *(bool *)(iVar9 + 0x72) = iVar4 != 0;
        iVar4 = *param_1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar4);
  }
SUB_0c596140:
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar9 + 0x108,iVar9 + 0x68);
  return;
}


