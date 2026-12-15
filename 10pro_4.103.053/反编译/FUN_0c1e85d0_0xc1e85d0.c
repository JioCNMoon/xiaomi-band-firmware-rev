// FUN_0c1e85d0 @ 0xc1e85d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1de448) */
/* WARNING: Removing unreachable block (ram,0x0c1de51e) */
/* WARNING: Removing unreachable block (ram,0x0c1de46e) */
/* WARNING: Removing unreachable block (ram,0x0c1de4f4) */

void FUN_0c1e85d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_218 [256];
  undefined1 auStack_118 [240];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = FUN_0c347c5c(param_2);
  uStack_24 = 0x2cd7a4e8;
  uStack_28 = 0x2ccd019c;
  uStack_1c = param_3;
  FUN_0ca4ef40(6,0,0x2cbd03f4,0x2cbcb8a4);
  func_0x0c596e18(acStack_218,0,0xff);
  iVar2 = FUN_0c1dafb8();
  if (iVar2 != 0) {
    uVar1 = FUN_0c1d9c60();
    FUN_0c34a368(uVar1,param_2,acStack_218,0xff);
    if (acStack_218[0] != '\0') {
      func_0x0c596e18(auStack_118,0,0xff);
      FUN_0c54c588(0x2cbcbdf8,auStack_118,0x2ccef414);
      FUN_0ca4ef40(6,0,0x2cbcd3cc,0x2cbcb8a4,0x2cbc9e54,0x2cd78690,auStack_118,acStack_218);
      iVar2 = func_0x0c597140(auStack_118,acStack_218);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cbcd3fc,0x2cbcb8a4,0x2cbc9e54,0x2cd78690,0x2cbbdc3c,auStack_118,
                     acStack_218);
        FUN_0c54c4dc(0x2cbcbdf8,acStack_218);
        FUN_0c54c278();
        return;
      }
    }
  }
  return;
}


