//  @ 0xc435480  (thumb)

void FUN_0c435480(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int iVar3;
  
  uVar1 = func_0x0c1da288(&UNK_0c2ae7f9,0x514,0);
  *unaff_r4 = uVar1;
  iVar3 = *(int *)(unaff_r6 + 0x34);
  if (iVar3 == 0) {
    iVar3 = -1;
  }
  func_0x0c1bbaba();
  uVar1 = func_0x0c1debbc();
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    func_0x0c1e3e08();
  }
  uVar2 = func_0x0c2f3b20(0x200c90b0);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c2273a8(uVar1,*(undefined4 *)(unaff_r6 + 0x10));
  func_0x0c1baf58(uVar1,0x130);
  func_0x0c1e44d8(uVar1,1);
  func_0x0c1c308a(uVar1,2,0);
  func_0x0c1bafe2(uVar1,2,0,0x10e);
  uVar2 = func_0x0c1debbc();
  func_0x0c1e3e08(uVar2,*(undefined4 *)(unaff_r6 + 0xc));
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    func_0x0c1e3e08(uVar2);
  }
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c2eee14(uVar2,0x200c90a8,0xff,0);
  func_0x0c1c303a(uVar2,iVar3,0);
  func_0x0c1bc8b8(uVar2,uVar1,0xe,0);
  uRam200cbacc = uVar2;
  uVar1 = func_0x0c3b48c4();
  func_0x0c229368(uVar1,*(undefined4 *)(unaff_r6 + 0x1c),0x90);
  FUN_0c434d58(uVar1);
  func_0x0c1bafe2(uVar1,2,0,0x5e);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2ae7d5,7);
  func_0x0c1be9dc(uVar1,200);
  return;
}


