// update_row_from_list @ 0xc171d64  (thumb)

undefined4 update_row_from_list(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r8;
  int unaff_r9;
  int iVar3;
  undefined8 uVar4;
  
  func_0x0c14e6e8();
  if (*(int *)(unaff_r8 + unaff_r9 * 8 + 4) != 0) {
    func_0x0c14e63a();
    func_0x0c14e6e8();
    func_0x0c14e6e8();
    uVar4 = func_0x0c1567c8();
    if ((int)((ulonglong)uVar4 >> 0x20) == 6) {
      func_0x0c14c0d0();
      func_0x0c14b038();
      return 0;
    }
    for (iVar3 = 0; iVar3 < (int)(*(uint *)((int)uVar4 + 4) & 0x7fffffff); iVar3 = iVar3 + 1) {
      iVar2 = func_0x0c14b04c((int)uVar4,iVar3);
      if (iVar2 == 0x22) {
        func_0x0c14e6e8();
      }
      else {
        func_0x0c14e5ce();
      }
    }
    func_0x0c14c0d0();
    func_0x0c14e63a();
  }
  func_0x0c14e63a();
  func_0x0c14e810();
  func_0x0c14e6e8();
  func_0x0c14e6e8();
  func_0x0c14e63a();
  uVar1 = func_0x0c14efb0();
  return uVar1;
}


