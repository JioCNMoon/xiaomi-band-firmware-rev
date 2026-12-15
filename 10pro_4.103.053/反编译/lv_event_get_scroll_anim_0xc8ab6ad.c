// lv_event_get_scroll_anim @ 0xc8ab6ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_event_get_scroll_anim(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *_DAT_0c8ab6ec;
  if (iVar2 != 0) {
    iVar1 = func_0x0c597298(iVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c596478();
                    /* WARNING: Could not recover jumptable at 0x0c5973a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5973ac)(iVar2,iVar1 + -1);
      return;
    }
    func_0x0c596c78(2,_DAT_0c8ab6f8,0x4b,_DAT_0c8ab6f4,_DAT_0c8ab6f0);
  }
  return;
}


