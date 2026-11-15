/* get_phone_status_cb @ 0xc4166f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_phone_status_cb(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c130d74(4,_DAT_0c416744,_DAT_0c41673c);
  if (unaff_r5 == 0) {
    iVar1 = func_0x0c4c822c();
    if (iVar1 != 0) {
      func_0x0c4c8a84();
    }
    if (unaff_r4 != 0) {
      func_0x0c416414();
      func_0x0c416398();
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c822c();
    if (iVar1 != 0) {
      func_0x0c4c8a84();
    }
    if (unaff_r4 != 0) {
      func_0x0c416414();
    }
  }
  func_0x0c416398();
  return;
}

