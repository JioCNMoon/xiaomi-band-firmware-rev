// FUN_0c73c0ac @ 0xc73c0ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c73bfaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c73bff6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c73bfae) */
/* WARNING: Removing unreachable block (ram,0x0c73c05a) */
/* WARNING: Removing unreachable block (ram,0x0c73bfc4) */
/* WARNING: Removing unreachable block (ram,0x0c73bffa) */
/* WARNING: Removing unreachable block (ram,0x0c73c05e) */
/* WARNING: Removing unreachable block (ram,0x0c73c022) */

void FUN_0c73c0ac(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010cb9c != 0) {
    func_0x0c5972e8();
    iVar1 = func_0x0c597170(iRam2010cb9c);
    if (iVar1 != 0) {
      uVar2 = FUN_0ca41974(0x2cc85d70);
      func_0x0c595c20(iVar1,uVar2);
      func_0x0c5964c0(iVar1,0x130);
      uVar2 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar1,uVar2,0);
      (*(code *)0x1c02afdd)(iVar1,2,0,0xfb);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd8fe4,0x2cc85d54,0x2cc85d48);
    return;
  }
  return;
}


