// paging @ 0xc7f6bd5  (thumb)

bool paging(void)

{
  int iVar1;
  undefined8 uStack_98;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_34 [44];
  
  func_0x0c596e18(auStack_8c,0,0x2c);
  func_0x0c596e18(auStack_60,0,0x2c);
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_98 = func_0x0ca4fa14(0);
  iVar1 = func_0x0ca52f8c(&uStack_98,auStack_8c);
  if (iVar1 != 0) {
    func_0x0c8f3260(auStack_60,auStack_34);
    if (iStack_84 == iStack_58) {
      return iStack_88 == iStack_5c;
    }
  }
  return false;
}


