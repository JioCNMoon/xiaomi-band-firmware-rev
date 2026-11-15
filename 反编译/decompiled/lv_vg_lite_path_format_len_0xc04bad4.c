/* lv_vg_lite_path_format_len @ 0xc04bad4 */

int lv_vg_lite_path_format_len(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0xb;
  if (param_2 != (uint *)0x0) {
    iVar2 = func_0x0c04ccd8();
    puVar1 = puRam0c04bb20;
    puRam0c04bb20[1] = 0;
    *puVar1 = *puVar1 | 1;
    *puVar1 = *puVar1 & 0xfffffffe;
    *param_2 = puVar1[1];
    if (iVar2 == 0) {
      func_0x0c04cd88();
    }
  }
  do {
  } while (*(int *)(iRam0c04bb24 + 4) == *(int *)(iRam0c04bb24 + 4));
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return *(int *)(iRam0c04bb24 + 4) - *(int *)(iRam0c04bb24 + 4);
}

