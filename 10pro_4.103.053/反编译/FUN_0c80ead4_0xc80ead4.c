// FUN_0c80ead4 @ 0xc80ead4  (thumb)

void FUN_0c80ead4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_140;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccac0b0,0x2ccab48c,0x2cdeaf64);
    return;
  }
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2ccac0d0);
  func_0x0c597290(uVar1,2,0,0x18);
  uRam201143e8 = *param_2;
  uVar2 = func_0x0c595bb0(param_1);
  uVar6 = 0;
  func_0x0c596f60(uVar2,0);
  uStack_12c = uStack_12c & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_12c,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c596f00(uVar2,0,0);
  func_0x0c597180(uVar2,0,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596248(uVar2,0x144,0x200007d1);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x18);
  uVar1 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
  func_0x0c596ca0(uVar1,1);
  func_0x0c596248(uVar1,0x144,0x30);
  func_0x0c597290(uVar1,2,0,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c597700(uVar1,2,0);
  uStack_124 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_128 = 0;
  FUN_0c80f1bc(param_2,&uStack_128,0x18);
  func_0x0c595c20(uVar1,&uStack_128);
  uVar1 = func_0x0c597170(uVar2);
  FUN_0c909364(uVar1,0x20119f80,0xff,0);
  func_0x0c596e18(&uStack_128,0,0xff);
  uVar7 = (uint)*(ushort *)(param_2 + 0xc);
  if (uVar7 == 0) {
    if (param_2[6] != 0) {
      if ((*(char *)(param_2 + 7) == '\0') || (*(char *)((int)param_2 + 0x1d) == '\0')) {
        FUN_0ca46938(&uStack_128,0xff,0x2cbe8de4);
      }
      else {
        FUN_0ca46938(&uStack_128,0xff,0x2cbf3b7c,param_2[6],0x2cc1b65c);
      }
      func_0x0c595c20(uVar1,&uStack_128);
      FUN_0ca4ef40(6,0,0x2ccac0f8,0x2ccab48c,0x2cdeaf24);
    }
  }
  else {
    iVar3 = func_0x0c5975d8(&uStack_128);
    if (0 < 0xff - iVar3) {
      FUN_0ca46938(&uStack_128,0xff - iVar3,0x2cbe8de4,*(undefined4 *)(param_2[0xd] + 4));
      if (uVar7 == 1) goto LAB_0c80ec8c;
      while (uVar6 = uVar6 + 1, uVar7 != uVar6) {
        iVar3 = func_0x0c5975d8(&uStack_128);
        if (0xff - iVar3 < 1) break;
        iVar4 = func_0x0c5975d8(&uStack_128);
        FUN_0ca46938((int)&uStack_128 + iVar4,0xff - iVar3,0x2ccac0f0,
                     *(undefined4 *)(param_2[0xd] + uVar6 * 0xc + 4));
        if (uVar6 == uVar7 - 1) {
LAB_0c80ec8c:
          iVar3 = param_2[0xd] + uVar6 * 0xc;
          if ((*(char *)(iVar3 + 8) != '\0') && (*(char *)(iVar3 + 9) != '\0')) {
            iVar3 = func_0x0c5975d8(&uStack_128);
            if (3 < 0xff - iVar3) {
              iVar4 = func_0x0c5975d8(&uStack_128);
              FUN_0ca46938((int)&uStack_128 + iVar4,0xff - iVar3,0x2cc1b65c);
            }
          }
        }
      }
    }
    func_0x0c595c20(uVar1,&uStack_128);
  }
  func_0x0c596248(uVar1,0x144,0x200007d1);
  func_0x0c597290(uVar1,2,0,0x38);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596ca0(uVar1,0);
  func_0x0c5974f0(uVar2);
  iVar3 = func_0x0c596fa0(uVar1);
  if ((0x30 < iVar3) && (func_0x0c595b38(uVar1,1,0), 0x90 < iVar3)) {
    func_0x0c596670(uVar1,0x90);
    func_0x0c596ca0(uVar1,1);
  }
  uVar2 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar2,0x144);
  func_0x0c595b38(uVar2,2,0);
  FUN_0c909364(uVar2,0x20119f5c,0xff,0);
  uStack_140 = CONCAT13(uStack_140._3_1_,0x990000);
  uStack_140 = CONCAT22(uStack_140._2_2_,0x9999);
  func_0x0c5966a0(uVar2,uStack_140,0);
  FUN_0c5f3980(uRam201143a8,uRam201143ac,&uStack_128,0x40);
  func_0x0c595c20(uVar2,&uStack_128);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,0x10);
  uVar1 = FUN_0c8753e0(param_1);
  func_0x0c596248(uVar1,0x148,0x58);
  func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
  FUN_0c87552c(uVar1,0x4788ff);
  FUN_0c909364(uVar1,0x20119f74,0xff,0);
  uVar2 = FUN_0ca41974(0x2ccabd28);
  FUN_0c8755f8(uVar1,uVar2);
  FUN_0c875540(uVar1,0xffffff);
  func_0x0c596cf0(uVar1,2);
  uVar2 = FUN_0c8753fc(uVar1);
  func_0x0c5964c0(uVar2,0x114);
  func_0x0c595e50(uVar1,0xc80ea49,7,*param_2);
  uVar2 = FUN_0c8753e0(param_1);
  func_0x0c596248(uVar2,0x148,0x58);
  FUN_0c87552c(uVar2,0x1f1f1f);
  FUN_0c909364(uVar2,0x20119f74,0xff,0);
  uVar5 = FUN_0ca41974(uRam2cdc3e10);
  FUN_0c8755f8(uVar2,uVar5);
  FUN_0c875540(uVar2,0xffffff);
  uVar5 = FUN_0c8753fc(uVar2);
  func_0x0c5964c0(uVar5,0x114);
  func_0x0c596cf0(uVar2,2);
  func_0x0c595e50(uVar2,0xc80e9b1,7,*param_2);
  func_0x0c596ac8(uVar2,uVar1,0xe,0,8);
  func_0x0c595d88(param_1,4,0);
  return;
}


