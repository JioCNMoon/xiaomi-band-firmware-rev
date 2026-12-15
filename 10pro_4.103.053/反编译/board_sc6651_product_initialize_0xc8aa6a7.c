// board_sc6651_product_initialize @ 0xc8aa6a7  (thumb)

/* WARNING: Possible PIC construction at 0x0c8aa7fa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8aa7fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void board_sc6651_product_initialize(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r5;
  
  *(byte *)(unaff_r5 + 0x95) = *(byte *)(unaff_r5 + 0x95) & 0xfc;
  *(undefined1 *)(unaff_r5 + 0x9c) = 0;
  *(undefined4 *)(unaff_r5 + 0x98) = 0;
  if (param_3 == '\x02') {
    if (*(char *)(unaff_r5 + 0x94) == '\x01') {
      uVar2 = 8;
    }
    else {
      if (*(char *)(unaff_r5 + 0x94) != '\x02') goto LAB_0c8aa6c4;
      uVar2 = 4;
    }
    *(undefined1 *)(unaff_r5 + 0x9c) = uVar2;
  }
  else {
LAB_0c8aa6c4:
    func_0x0c597228(0);
    iVar1 = func_0x0c597508();
    *(int *)(unaff_r5 + 0x98) = iVar1;
    if (iVar1 == 0) {
      return;
    }
    func_0x0c5964a8(iVar1,_DAT_0c8aa7dc);
    func_0x0c595e50(*(undefined4 *)(unaff_r5 + 0x98),_DAT_0c8aa7dc,0x27);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596a4c)();
  return;
}


