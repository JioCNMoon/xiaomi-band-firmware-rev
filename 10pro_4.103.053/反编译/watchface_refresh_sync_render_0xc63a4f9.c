// watchface_refresh_sync_render @ 0xc63a4f9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watchface_refresh_sync_render(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  uVar3 = _DAT_0c63a5a0;
  uVar2 = _DAT_0c63a59c;
  uVar1 = _DAT_0c63a598;
  iVar7 = *_DAT_0c63a594;
  if (iVar7 == 0) {
    return;
  }
  iVar8 = *param_1;
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      while( true ) {
        iVar4 = param_1[1] + iVar6 * 0x28;
        if (*(int *)(iVar4 + 0x20) == 200) break;
        func_0x0ca4ef40(3,0,uVar1,uVar3,uVar2,*(int *)(iVar4 + 0x20));
        iVar8 = *param_1;
        iVar6 = iVar6 + 1;
        if (iVar8 <= iVar6) goto SUB_0c596140;
      }
      if (((*(int *)(param_1[1] + iVar6 * 0x28) == 0xe) && (*(int *)(iVar4 + 4) == 1)) &&
         (*(int *)(iVar4 + 8) == 0xf)) {
        uVar5 = func_0x0ca9d96c(*(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c));
        *(undefined4 *)(iVar7 + 0x80) = uVar5;
        iVar8 = *param_1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar8);
  }
SUB_0c596140:
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(iVar7 + 0x148,iVar7 + 0x80);
  return;
}


