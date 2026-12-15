// FUN_0c73bed0 @ 0xc73bed0  (thumb)

/* WARNING: Possible PIC construction at 0x0c73bd3e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c73bd42) */
/* WARNING: Removing unreachable block (ram,0x0c73be0a) */
/* WARNING: Removing unreachable block (ram,0x0c73bd4e) */
/* WARNING: Removing unreachable block (ram,0x0c73bde2) */
/* WARNING: Removing unreachable block (ram,0x0c73bd90) */

void FUN_0c73bed0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 != 0x12) {
    return;
  }
  func_0x0c5972e8(uRam2010cb98);
  uVar2 = uRam2010cb98;
  uVar3 = FUN_0ca41974(0x2cc85d30);
  iVar4 = FUN_0c89e6e4(uVar2,uVar3,1,0,0);
  if (iVar4 != 0) {
    func_0x0c597290(iVar4,2,0,0);
    uVar2 = uRam2010cb98;
    iVar4 = func_0x0c597170(uRam2010cb98);
    if (iVar4 == 0) {
      uVar2 = 0x2cc85c58;
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc85c80);
      func_0x0c595c20(iVar4,uVar3);
      func_0x0c5964c0(iVar4,0x144);
      uVar3 = FUN_0c909348(0x20119e6c);
      func_0x0c595d58(iVar4,uVar3,0);
      func_0x0c597290(iVar4,2,0,0x44);
      iVar1 = func_0x0c597170(uVar2);
      if (iVar1 != 0) {
        uVar2 = FUN_0ca41974(0x2cc85cac);
        func_0x0c595c20(iVar1,uVar2);
        func_0x0c5964c0(iVar1,0x144);
        func_0x0c596ac8(iVar1,iVar4,0xe,0,4);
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
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8fb8,0x2cc85c68,0x2cc79bcc);
  return;
}


