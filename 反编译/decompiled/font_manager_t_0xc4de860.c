/* font_manager_t @ 0xc4de860 */

void font_manager_t(void)

{
  int iVar1;
  int *unaff_r4;
  
  func_0x0c4c7ff4();
  func_0x0c4c9204(*(undefined4 *)(*unaff_r4 + 4),1);
  iVar1 = *(int *)(*unaff_r4 + 8);
  if ((iVar1 != 0) && (*(int *)(*unaff_r4 + 0xc) != 0)) {
    func_0x0c4c89b4(iVar1,1);
    func_0x0c4c89b4(*(undefined4 *)(*unaff_r4 + 0xc),1);
  }
  return;
}

