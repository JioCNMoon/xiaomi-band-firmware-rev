/* change_status_btn_cb @ 0xc746938 */

undefined4 change_status_btn_cb(void)

{
  int iVar1;
  undefined4 uVar2;
  char *unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c74826c();
  *unaff_r7 = *(undefined4 *)unaff_r4;
  iVar1 = func_0x0c130b9c();
  if (iVar1 != 0) {
    return 0x10;
  }
  if (*unaff_r4 == '\0' && unaff_r4[1] == '\0') {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

