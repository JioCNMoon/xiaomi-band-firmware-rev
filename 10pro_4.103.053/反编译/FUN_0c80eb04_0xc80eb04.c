// FUN_0c80eb04 @ 0xc80eb04  (thumb)

void FUN_0c80eb04(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar7;
  
  *(undefined4 *)(param_3 + 0x78) = param_4;
  uVar1 = func_0x0c595bb0();
  uVar6 = 0;
  func_0x0c596f60(uVar1,0);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  func_0x0c5964d0(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c596f00(uVar1,0,0);
  func_0x0c597180(uVar1,0,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596248(uVar1,0x144,0x200007d1);
  func_0x0c596ac8(uVar1);
  uVar2 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c596ca0(uVar2,1);
  func_0x0c596248(uVar2,0x144,0x30);
  func_0x0c597290(uVar2,2,0,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c597700(uVar2,2,0);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  FUN_0c80f1bc();
  func_0x0c595c20(uVar2,unaff_r7 + 0x20);
  uVar2 = func_0x0c597170(uVar1);
  FUN_0c909364(uVar2,0x20119f80,0xff,0);
  func_0x0c596e18(unaff_r7 + 0x20,0,0xff);
  uVar7 = (uint)*(ushort *)(unaff_r6 + 0xc);
  if (uVar7 == 0) {
    if (unaff_r6[6] != 0) {
      if ((*(char *)(unaff_r6 + 7) == '\0') || (*(char *)((int)unaff_r6 + 0x1d) == '\0')) {
        FUN_0ca46938(unaff_r7 + 0x20,0xff,0x2cbe8de4);
      }
      else {
        FUN_0ca46938(unaff_r7 + 0x20,0xff,0x2cbf3b7c);
      }
      func_0x0c595c20(uVar2,unaff_r7 + 0x20);
      FUN_0ca4ef40(6,0,0x2ccac0f8,0x2ccab48c);
    }
  }
  else {
    iVar3 = func_0x0c5975d8(unaff_r7 + 0x20);
    if (0 < 0xff - iVar3) {
      FUN_0ca46938(unaff_r7 + 0x20,0xff - iVar3,0x2cbe8de4,*(undefined4 *)(unaff_r6[0xd] + 4));
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      if (uVar7 == 1) goto LAB_0c80ec8c;
      while (uVar6 = uVar6 + 1, uVar7 != uVar6) {
        iVar3 = func_0x0c5975d8(unaff_r7 + 0x20);
        if (0xff - iVar3 < 1) break;
        iVar4 = func_0x0c5975d8(unaff_r7 + 0x20);
        FUN_0ca46938(iVar4 + unaff_r7 + 0x20,0xff - iVar3,0x2ccac0f0,
                     *(undefined4 *)(unaff_r6[0xd] + uVar6 * 0xc + 4));
        if (uVar6 == uVar7 - 1) {
LAB_0c80ec8c:
          iVar3 = unaff_r6[0xd] + uVar6 * 0xc;
          if ((*(char *)(iVar3 + 8) != '\0') && (*(char *)(iVar3 + 9) != '\0')) {
            iVar3 = func_0x0c5975d8(unaff_r7 + 0x20);
            if (3 < 0xff - iVar3) {
              iVar4 = func_0x0c5975d8(unaff_r7 + 0x20);
              FUN_0ca46938(iVar4 + unaff_r7 + 0x20,0xff - iVar3,0x2cc1b65c);
            }
          }
        }
      }
      uVar1 = *(undefined4 *)(unaff_r7 + 4);
    }
    func_0x0c595c20(uVar2,unaff_r7 + 0x20);
  }
  func_0x0c596248(uVar2,0x144,0x200007d1);
  func_0x0c597290(uVar2,2,0,0x38);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ca0(uVar2,0);
  func_0x0c5974f0(uVar1);
  iVar3 = func_0x0c596fa0(uVar2);
  if ((0x30 < iVar3) && (func_0x0c595b38(uVar2,1,0), 0x90 < iVar3)) {
    func_0x0c596670(uVar2,0x90);
    func_0x0c596ca0(uVar2,1);
  }
  uVar1 = func_0x0c597170();
  func_0x0c5964c0(uVar1,0x144);
  func_0x0c595b38(uVar1,2,0);
  FUN_0c909364(uVar1,0x20119f5c,0xff,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  func_0x0c5966a0(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
  FUN_0c5f3980(uRam201143a8,uRam201143ac,unaff_r7 + 0x20,0x40);
  func_0x0c595c20(uVar1,unaff_r7 + 0x20);
  func_0x0c596ac8(uVar1,uVar2,0xe,0);
  uVar2 = FUN_0c8753e0();
  func_0x0c596248(uVar2,0x148,0x58);
  func_0x0c596ac8(uVar2,uVar1,0xe,0);
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  FUN_0c87552c(uVar2,*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c909364(uVar2,0x20119f74,0xff,0);
  uVar1 = FUN_0ca41974(0x2ccabd28);
  FUN_0c8755f8(uVar2,uVar1);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c875540(uVar2,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c596cf0(uVar2,2);
  uVar1 = FUN_0c8753fc(uVar2);
  func_0x0c5964c0(uVar1,0x114);
  func_0x0c595e50(uVar2,0xc80ea49,7,*unaff_r6);
  uVar1 = FUN_0c8753e0();
  func_0x0c596248(uVar1,0x148,0x58);
  *(undefined2 *)(unaff_r7 + 0x14) = 0x1f1f;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x1f;
  FUN_0c87552c(uVar1,*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  uVar5 = FUN_0ca41974(uRam2cdc3e10);
  FUN_0c8755f8(uVar1,uVar5);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  FUN_0c875540(uVar1,*(undefined4 *)(unaff_r7 + 0x18));
  uVar5 = FUN_0c8753fc(uVar1);
  func_0x0c5964c0(uVar5,0x114);
  func_0x0c596cf0(uVar1,2);
  func_0x0c595e50(uVar1,0xc80e9b1,7,*unaff_r6);
  func_0x0c596ac8(uVar1,uVar2,0xe,0);
  func_0x0c595d88();
  return;
}


