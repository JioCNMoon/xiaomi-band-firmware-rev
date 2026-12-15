// lv_event_get_scroll_anim @ 0xc8ab6ac  (thumb)

void lv_event_get_scroll_anim(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20116f34;
  if (iRam20116f34 != 0) {
    iVar2 = func_0x0c597298(iRam20116f34);
    if (iVar2 != 0) {
      iVar2 = func_0x0c596478();
      (*(code *)0x1c02fabd)(iVar1,iVar2 + -1);
      return;
    }
    func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdfbbec,0x2cbda5e4);
  }
  return;
}


