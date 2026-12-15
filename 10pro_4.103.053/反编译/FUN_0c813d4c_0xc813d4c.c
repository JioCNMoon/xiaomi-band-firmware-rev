// FUN_0c813d4c @ 0xc813d4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c813d4c(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_28;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  if (0xc9 < unaff_r4) {
    func_0x0c596f60();
    func_0x0c5975c0();
    func_0x0c595bc8();
    func_0x0c596568();
    func_0x0c595d88();
    iVar1 = FUN_0c811038();
    *(int *)(unaff_r5 + 8) = iVar1;
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccacfd4,0x2ccac298);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccacff4,0x2ccac298);
    func_0x0c5975c0();
    func_0x0c595bc8();
    func_0x0c596568();
    func_0x0c595d88();
    uVar2 = func_0x0c5965a8();
    *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
    func_0x0c5963e8(uVar2,0x2ccad8e8);
    func_0x0c597290(*(undefined4 *)(unaff_r5 + 0xc),2);
    uVar2 = func_0x0c597170();
    *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
    uVar3 = FUN_0ca41974(0x2ccad880);
    func_0x0c595c20(uVar2,uVar3);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x10);
    uVar2 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar2);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xff;
    func_0x0c5966a0(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c5964c0(*(undefined4 *)(unaff_r5 + 0x10),0x144);
    func_0x0c596ca0(*(undefined4 *)(unaff_r5 + 0x10));
    func_0x0c595b38(*(undefined4 *)(unaff_r5 + 0x10),2);
    func_0x0c596ac8(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r5 + 0xc),0xe);
    uVar2 = FUN_0c8753e0();
    *(undefined4 *)(unaff_r5 + 0x14) = uVar2;
    func_0x0c596248(uVar2,0xa0,0x58);
    func_0x0c597238(*(undefined4 *)(unaff_r5 + 0x14),0x2c);
    *(undefined1 *)(unaff_r7 + 10) = 0x47;
    *(undefined2 *)(unaff_r7 + 8) = 0x88ff;
    func_0x0c5964d0(*(undefined4 *)(unaff_r5 + 0x14),*(undefined4 *)(unaff_r7 + 8));
    func_0x0c596f60(*(undefined4 *)(unaff_r5 + 0x14),0xff);
    func_0x0c597110(*(undefined4 *)(unaff_r5 + 0x14));
    func_0x0c597288(*(undefined4 *)(unaff_r5 + 0x14));
    func_0x0c597290(*(undefined4 *)(unaff_r5 + 0x14),2);
    uVar2 = func_0x0c5965a8(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined4 *)(unaff_r5 + 0x18) = uVar2;
    func_0x0c5963e8(uVar2,0x2ccacf64);
    func_0x0c597290(*(undefined4 *)(unaff_r5 + 0x18),9);
    func_0x0c595e50(*(undefined4 *)(unaff_r5 + 0x14),0xc813d71,7);
    FUN_0ca4ef40(6,0,0x2ccad90c,0x2ccac298);
    return;
  }
  if (0xc9 < unaff_r4) {
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298);
    return;
  }
  if (unaff_r4 < 0xca) {
    if (unaff_r4 < 0xca) {
      *(short *)(unaff_r4 + 0xe) = (short)param_1;
      if (200 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0xc9 < unaff_r4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar1 = func_0x0c597408();
      if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
        uStack_28 = _FUN_0c813dac;
        FUN_0ca4ef40(6,0,0x2ccad898,0x2ccac298);
        FUN_0c8110fc(3,0);
        UNRECOVERED_JUMPTABLE = pcRam200eae90;
        func_0x0c596e18(auStack_4c,0,0x2c);
        uStack_48 = 0x3a0004;
        (*UNRECOVERED_JUMPTABLE)(auStack_4c);
        return;
      }
      return;
    }
    if (unaff_r4 == 0xca) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x34);
  }
  else {
    FUN_0ca4ef40(param_1,param_2,0x2ccad2b8);
    if (unaff_r4 == 0) {
      return;
    }
    if (*(int *)(unaff_r4 + 8) == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(unaff_r4 + 8) + 0x30);
  }
                    /* WARNING: Could not recover jumptable at 0x0c813cea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


