//  @ 0xc2391a0  (thumb)

void FUN_0c2391a0(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c1e44d8();
  func_0x0c1b913a();
  uVar1 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
  func_0x0c068350(unaff_r7 + 0x38,0x14,*(undefined4 *)(unaff_r7 + 4),uVar1);
  func_0x0c1e3e08();
  func_0x0c2eee14();
  func_0x0c1c308a();
  func_0x0c1bafe2();
  if (unaff_r6 == 0) {
    func_0x0c1bafe2();
    func_0x0c1bafe2();
  }
  else {
    uVar1 = FUN_0c237230(*(undefined4 *)(unaff_r4 + 8),0,0);
    func_0x0c1bc8b8();
    func_0x0c1bba44(uVar1,2);
    func_0x0c1c1158(uVar1,&UNK_0c2baf8d,7);
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    func_0x0c1d8698();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  uRam200cbbd0 = 0;
  uVar1 = func_0x0c1da288(&UNK_0c2bad59,60000);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  return;
}


