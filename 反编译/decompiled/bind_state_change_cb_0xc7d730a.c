/* bind_state_change_cb @ 0xc7d730a */

bool bind_state_change_cb(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  ulonglong uVar2;
  
  if (in_ZR != '\0') {
    uVar2 = func_0x0c1bdab4();
    func_0x0c7d705c();
    if (0xfffffff4ffffffff < uVar2) {
      func_0x0c21484c();
      iVar1 = *(int *)uVar2 + -1;
      *(int *)uVar2 = iVar1;
      if (iVar1 < 1) {
        func_0x0c1bade8();
      }
    }
  }
  return unaff_r4 == 1;
}

