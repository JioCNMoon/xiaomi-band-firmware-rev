//  @ 0xc25ef00  (thumb)

void FUN_0c25ef00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r10;
  undefined4 in_stack_000001b8;
  
  if (unaff_r4 == 0x6b) {
    if (*unaff_r5 != 0) {
      func_0x0c1c2784(*unaff_r5,in_stack_000001b8);
      *unaff_r5 = 0;
    }
    func_0x0c1c2cf2(*unaff_r10);
    uRam200cd124 = 0;
    uVar1 = func_0x0c1debbc(*unaff_r10);
    func_0x0c2eee14(uVar1,0x200ba28c,0xff,0);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    uVar2 = func_0x0c0645e0(0x2c6b2fbb);
    unaff_r5 = (int *)0x0;
    func_0x0c1e4450(uVar1,0x2c5ea4d9,uVar2,uRam00000093);
    func_0x0c1bafe2(uVar1,2,0,0x41);
    param_1 = func_0x0c1bf09c(*unaff_r10);
    param_3 = 0x14e;
  }
  func_0x0c1baf58(param_1,param_3);
  func_0x0c1bafe2(param_1,2,unaff_r5,0x84);
  func_0x0c1f0074(param_1,unaff_r5,unaff_r5);
  func_0x0c1c309a(param_1,0x1c,unaff_r5);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c2f3a(param_1,uVar1,unaff_r5);
  uVar1 = func_0x0c1c13ec();
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = func_0x0c1c13a8();
  uVar2 = func_0x0c1c9738(param_1,0x12a,uVar1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c1efff6();
  func_0x0c1ca570(uVar2,unaff_r7 + 8);
  func_0x0c1c2f9a(uVar2,uVar1,unaff_r5);
  func_0x0c1c2faa(uVar2,unaff_r5,unaff_r5);
  uVar1 = func_0x0c1bf09c(*unaff_r10);
  func_0x0c1baf58(uVar1,0x50);
  func_0x0c1c2f4a(uVar1,unaff_r5,unaff_r5);
  func_0x0c1f0074(uVar1,unaff_r5,unaff_r5);
  func_0x0c1c2faa(uVar1,unaff_r5,unaff_r5);
  func_0x0c1bbaba(uVar1,0x10);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2d6d75,4,unaff_r5);
  func_0x0c1bafe2(uVar1,6,unaff_r5,unaff_r5);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar1,uVar2,unaff_r5);
  FUN_0c25813c(uRam200cd134);
  return;
}


