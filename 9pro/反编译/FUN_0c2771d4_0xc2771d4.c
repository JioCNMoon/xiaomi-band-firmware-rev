// FUN_0c2771d4 @ 0xc2771d4  (thumb)

void FUN_0c2771d4(void)

{
  short *psVar1;
  undefined4 uVar2;
  short *unaff_r4;
  int iVar3;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  func_0x0c2f3b20();
  func_0x0c1c305a();
  func_0x0c1c303a();
  func_0x0c0645e0(0x2c6bb8e4);
  func_0x0c1e3e08();
  func_0x0c1bafe2();
  FUN_0c271064();
  iVar3 = *(int *)(unaff_r4 + 2);
  iVar4 = unaff_r7 + 0x38;
  psVar1 = unaff_r4 + 10;
  if (iVar3 == 0) {
    psVar1 = unaff_r4 + 0xc;
  }
  uVar5 = *(undefined4 *)psVar1;
  func_0x0c4349c0(iVar4,0,0x20);
  if (*unaff_r4 == 1) {
    uVar6 = 4;
  }
  else {
    uVar6 = 5;
  }
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  func_0x0c258844(uVar6,uVar5,iVar4);
  func_0x0c06b0e8(6,0x2c6bb8f5,0x2c6bf31a,0x2c6bc906);
  if (iVar3 == 0) {
    uVar5 = func_0x0c1bef90(0x2c6b9674);
    func_0x0c1be908();
    func_0x0c1c308a(uVar5,2,0);
    uVar6 = FUN_0c268f10(uVar5);
    func_0x0c2eee14(uVar6,0x200cb7ac,0xff,0);
    uVar6 = FUN_0c268f30(uVar5);
    iVar3 = FUN_0c2709d4();
    if (iVar3 == 0) {
      func_0x0c2eee14(uVar6,0x200cd974,0xff,0);
      uVar2 = 0x200cd974;
    }
    else {
      func_0x0c2eee14(uVar6,0x200c9088,0xff,0);
      uVar2 = 0x200c9088;
    }
    iVar3 = func_0x0c2f3b20(uVar2);
    func_0x0c1b916c(uVar6,(int)*(short *)(iVar3 + 8));
    iVar3 = *(int *)(unaff_r7 + 0x50);
    to_attr_key(uVar5,iVar4);
    if (iVar3 != 0) {
      FUN_0c269252(uVar5,iVar3);
    }
  }
  else {
    uVar5 = func_0x0c1debbc();
    func_0x0c2eee14(uVar5,0x200cb7ac,0xff,0);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c1e3e08(uVar5,iVar4);
    func_0x0c1b913a(uVar5,0x136);
    func_0x0c1c30aa(uVar5,0);
  }
  func_0x0c1bafe2(uVar5,2,0,0x12e);
  uVar5 = func_0x0c1debbc();
  func_0x0c2eebd0();
  func_0x0c1c0d2c(uVar5,0x200cafa0,0);
  func_0x0c1c2d28(uVar5,0x200cafa0,0);
  func_0x0c1c0d2c(uVar5,0x200c90a8,0);
  func_0x0c1c2d28(uVar5,0x200c90a8,0);
  func_0x0c1c0d2c(uVar5,0x200cdb38,0);
  func_0x0c1c2d28(uVar5,0x200cdb38,0);
  func_0x0c1e4450(uVar5,0x2c6bb93c,*(int *)(unaff_r7 + 0x6c) + 0x76c,*(int *)(unaff_r7 + 0x68) + 1);
  func_0x0c1bafe2(uVar5,2,0,0x185);
  return;
}


