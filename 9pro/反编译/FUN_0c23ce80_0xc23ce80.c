//  @ 0xc23ce80  (thumb)

void FUN_0c23ce80(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  
  func_0x0c1e4450();
  func_0x0c4336a0();
  func_0x0c1e44d8();
  func_0x0c1baf58();
  func_0x0c2eee14();
  func_0x0c1c308a();
  func_0x0c1c13ec();
  func_0x0c1c303a();
  iVar3 = *(int *)(unaff_r4 + 0x54);
  if (iVar3 != 0) {
    iVar1 = FUN_0c23cbf0(iVar3);
    func_0x0c4336dc(iVar3);
    func_0x0c1e44d8(iVar3,1);
    func_0x0c1baf58(iVar3,199,0x27d1);
    uVar2 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar3,uVar2,0);
    if (0x25 < iVar1) {
      func_0x0c1b916c(iVar3,0x4a);
    }
    func_0x0c1baf58();
  }
  return;
}


