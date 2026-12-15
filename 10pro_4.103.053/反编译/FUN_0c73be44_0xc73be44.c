// FUN_0c73be44 @ 0xc73be44  (thumb)

/* WARNING: Possible PIC construction at 0x0c73bd3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c73bd42) */
/* WARNING: Removing unreachable block (ram,0x0c73be0a) */
/* WARNING: Removing unreachable block (ram,0x0c73bd4e) */
/* WARNING: Removing unreachable block (ram,0x0c73bde2) */
/* WARNING: Removing unreachable block (ram,0x0c73bd90) */

void FUN_0c73be44(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uRam2010cb98 = param_2;
  FUN_0c89e70c(param_2,2);
  func_0x0c596cf0(param_2,0x10);
  func_0x0c595d88(param_2,0x20,0);
  uVar2 = FUN_0ca41974(0x2cc85d30);
  iVar3 = FUN_0c89e6e4(param_2,uVar2,1,0,0);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8fd8,0x2cc85c68,0x2cc79bcc);
    return;
  }
  func_0x0c597290(iVar3,2,0,0);
  iVar3 = func_0x0c597170(param_2);
  if (iVar3 == 0) {
    uVar2 = 0x2cc85c58;
  }
  else {
    uVar2 = FUN_0ca41974(0x2cc85c80);
    func_0x0c595c20(iVar3,uVar2);
    func_0x0c5964c0(iVar3,0x144);
    uVar2 = FUN_0c909348(0x20119e6c);
    func_0x0c595d58(iVar3,uVar2,0);
    func_0x0c597290(iVar3,2,0,0x44);
    iVar1 = func_0x0c597170(param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc85cac);
      func_0x0c595c20(iVar1,uVar2);
      func_0x0c5964c0(iVar1,0x144);
      func_0x0c596ac8(iVar1,iVar3,0xe,0,4);
      uVar2 = FUN_0c909348(0x20119e6c);
      func_0x0c595d58(iVar1,uVar2,0);
      (*(code *)0x2c5bb5)(iVar1,0x999999,0);
      return;
    }
    uVar2 = 0x2cc85c94;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8fcc,0x2cc85c68,uVar2);
  return;
}


