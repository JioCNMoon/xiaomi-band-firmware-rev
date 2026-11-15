//  @ 0xc362108  (thumb)

int FUN_0c362108(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int unaff_r5;
  undefined1 *unaff_r6;
  
  iVar1 = func_0x0c434888();
  iVar2 = func_0x0c071170(0x100);
  func_0x0c4349c0();
  func_0x0c068300(iVar2,0x2c70d78f,unaff_r5 + iVar1);
  func_0x0c070790();
  if (iVar2 == 0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70d6d4,0x2e);
    func_0x0c064b8a(0x2c70d76c,0x2e,0);
    func_0x0c070790();
    uVar3 = 2;
  }
  else {
    func_0x0c070790();
    uVar3 = 3;
  }
  *unaff_r6 = uVar3;
  return iVar2;
}


