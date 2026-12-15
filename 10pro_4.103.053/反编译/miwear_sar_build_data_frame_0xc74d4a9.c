// miwear_sar_build_data_frame @ 0xc74d4a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = _DAT_0c74d53c;
  iVar4 = *_DAT_0c74d53c;
  if (*(char *)(iVar4 + 0x49) == '\0') {
    if ((param_3 != 0) && (param_3 != 2)) {
      iVar2 = *(int *)(iVar4 + 0x14) + (param_3 - 1) * 0x14;
      func_0x0c5f7534(param_2,0,*(undefined4 *)(*(int *)(iVar4 + 0x14) + (param_3 - 1) * 0x14),
                      *(undefined4 *)(iVar2 + 4),0,*(undefined1 *)(iVar2 + 8));
    }
    return;
  }
  if ((param_3 & 0xfffffffd) == 1) {
    return;
  }
  func_0x0c5f7534(param_2,0,*(undefined4 *)(*(int *)(iVar4 + 0x14) + param_3 * 0x14),0,0,
                  *(undefined1 *)(*(int *)(iVar4 + 0x14) + param_3 * 0x14 + 8));
  if (param_3 != 2) {
    return;
  }
  if ((*piVar1 != 0) && (puVar5 = *(undefined4 **)(*piVar1 + 0x24), puVar5 != (undefined4 *)0x0)) {
    iVar4 = func_0x0c596428(*puVar5);
    uVar3 = 0xff;
    if (iVar4 != 0) goto SUB_0c596708;
  }
  uVar3 = 0x99;
SUB_0c596708:
                    /* WARNING: Could not recover jumptable at 0x0c596708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59670c)(param_2,uVar3,0);
  return;
}


