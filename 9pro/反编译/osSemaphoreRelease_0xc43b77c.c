// osSemaphoreRelease @ 0xc43b77c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void osSemaphoreRelease(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r8;
  undefined4 uVar3;
  
  func_0x0c1c2faa();
  func_0x0c1c2f3a();
  func_0x0c1f0074();
  FUN_0c43401c();
  func_0x0c1c309a();
  uVar1 = func_0x0c1debbc();
  func_0x0c1c2eca(uVar1,0x120,0);
  func_0x0c1e3e08(uVar1,*(undefined4 *)(unaff_r8 + 0x48));
  uVar3 = 0xffff8514;
  if (*(char *)(unaff_r8 + 0x4c) != '\0') {
    uVar3 = func_0x0c2272a0(unaff_r8 + 0x4d);
  }
  func_0x0c1c303a(uVar1,uVar3,0);
  func_0x0c2eee14(uVar1,0x200c9098,0xff,0);
  iVar2 = func_0x0c2273a8(uVar1,*(undefined4 *)(unaff_r8 + 0x48));
  if (0x120 < iVar2) {
    func_0x0c1e44d8(uVar1,3);
    iVar2 = 0x120;
  }
  func_0x0c1c2eca(uVar1,iVar2,0);
  func_0x0c1baf58();
  func_0x0c1bc8b8();
  func_0x0c1bc8b8(uVar1);
  if (*(int *)(unaff_r8 + 0x60) != 0) {
    uVar3 = func_0x0c1debbc();
    func_0x0c1e3e08(uVar3,*(undefined4 *)(unaff_r8 + 0x60));
    func_0x0c1c303a(uVar3,0xffffffff,0);
    func_0x0c2eee14(uVar3,0x200c90c0,0xff,0);
    func_0x0c1c308a(uVar3,2,0);
    iVar2 = func_0x0c2273a8(uVar3,*(undefined4 *)(unaff_r8 + 0x60));
    if (0x138 < iVar2) {
      func_0x0c1e44d8(uVar3,0);
      func_0x0c1c308a(uVar3,1,0);
    }
    func_0x0c1c2eca(uVar3,0x138,0);
    func_0x0c1bc8b8(uVar3,uVar1,0xe,0);
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar1 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar1);
  return;
}


