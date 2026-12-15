// scroll_to_app @ 0xc6eee1d  (thumb)

/* WARNING: Possible PIC construction at 0x0c6eee2a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6eee2e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scroll_to_app(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59650c)(*(int *)(param_1 + 4) + 0x1c,1,param_3,param_4,param_4);
  return;
}


