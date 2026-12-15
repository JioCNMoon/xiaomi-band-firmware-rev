// watchface_get_cur_theme_color_group @ 0xc63a651  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_get_cur_theme_color_group(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_2c;
  
  uVar3 = _DAT_0c63a73c;
  uVar2 = _DAT_0c63a738;
  uVar1 = _DAT_0c63a734;
  iVar6 = *_DAT_0c63a730;
  if (iVar6 == 0) {
    return;
  }
  if (0 < *param_1) {
    iVar5 = 0;
    iStack_2c = 0;
    do {
      while( true ) {
        iVar4 = param_1[1] + iVar5;
        func_0x0ca4ef40(6,0,uVar3,uVar2,uVar1,*(undefined4 *)(param_1[1] + iVar5),
                        *(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                        *(undefined4 *)(iVar4 + 0x20));
        iStack_2c = iStack_2c + 1;
        iVar4 = param_1[1] + iVar5;
        if (((*(int *)(iVar4 + 0x20) + 0x1007U < 4) && (*(int *)(param_1[1] + iVar5) == 6)) &&
           (*(int *)(iVar4 + 4) == 3)) break;
LAB_0c63a67e:
        iVar5 = iVar5 + 0x28;
        if (*param_1 <= iStack_2c) goto SUB_0c596140;
      }
      if (*(int *)(iVar4 + 8) == 2) {
        *(undefined4 *)(iVar6 + 0x78) = 0xffffffff;
        *(undefined1 *)(iVar6 + 0x7c) = 0;
        iVar4 = param_1[1] + iVar5;
        if ((*(int *)(param_1[1] + iVar5) != 6) || (*(int *)(iVar4 + 4) != 3)) goto LAB_0c63a67e;
      }
      if (*(int *)(iVar4 + 8) != 4) goto LAB_0c63a67e;
      *(undefined4 *)(iVar6 + 0x78) = 0xffffffff;
      *(undefined1 *)(iVar6 + 0x7d) = 0;
      iVar5 = iVar5 + 0x28;
    } while (iStack_2c < *param_1);
  }
SUB_0c596140:
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar6 + 0x128,iVar6 + 0x78);
  return;
}


