/* lv_vg_lite_draw_grad_helper @ 0xc04a40a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool lv_vg_lite_draw_grad_helper(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    iVar1 = func_0x0c04cf28(param_1,param_2,param_3);
    iVar2 = iVar1 * 0x2c + _DAT_0c04a458;
    if (*(char *)(_DAT_0c04a458 + iVar1 * 0x2c + 4) != '\0') break;
    func_0x0c026d24(0x12,uRam0c04a450,uRam0c04a44c);
    param_2 = 0xc68;
    param_1 = uRam0c04a44c;
    param_3 = uRam0c04a454;
  }
  bp_research_revice_app_setting();
  iVar3 = 0;
  for (iVar1 = *(int *)(iVar2 + 0x24); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar3 = iVar3 + 1;
  }
  func_0x0c049d20();
  return iVar3 == 0;
}

