// handle_mutil_modal_data_2 @ 0xc847088  (thumb)

void handle_mutil_modal_data_2(int param_1)

{
  int iVar1;
  
  uRam20116250 = 0;
  FUN_0ca4ef40(6,0,0x2ccbb7a4,0x2ccbb310,0x2cdef908);
  uRam200ea2a8 = 1;
  if ((param_1 != 0) && (iVar1 = func_0x0c597298(param_1), iVar1 != 0)) {
    func_0x0c596768(iVar1,&UNK_0c847835,0);
  }
  func_0x0c5976a0(0xc846dfd,0);
  if (iRam20116254 != 0) {
    iVar1 = iRam20116254;
    if (*(int *)(iRam20116254 + 0xa10) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam20116254;
      *(undefined4 *)(iRam20116254 + 0xa10) = 0;
    }
    if (*(int *)(iVar1 + 0xa18) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iRam20116254 + 0xa18) = 0;
    }
  }
  if (iRam2011624c != 0) {
    func_0x0c595dd0();
    iRam2011624c = 0;
  }
  if (iRam20116248 != 0) {
    func_0x0c595dd0();
    iRam20116248 = 0;
  }
  if (iRam20116254 != 0) {
    func_0x0c596b38();
    iRam20116254 = 0;
  }
  return;
}


