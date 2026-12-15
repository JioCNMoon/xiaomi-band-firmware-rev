// FUN_0c857c00 @ 0xc857c00  (thumb)

/* WARNING: Possible PIC construction at 0x0c857c7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c857c82) */

void FUN_0c857c00(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2cc52434;
  }
  else {
    if (*(int *)(param_1 + 4) != 0) {
      uVar1 = func_0x0c595bb0();
      *(undefined4 *)(param_1 + 8) = uVar1;
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c5964d0(uVar1,0xffffff,0);
      func_0x0c597288(uVar1,0);
      func_0x0c597238(uVar1,0x1e,0);
      func_0x0c596248(uVar1,0x116);
      func_0x0c597290(uVar1,2,0,0x5a);
      func_0x0c596cf0(uVar1,2);
      (*(code *)0x2c6c0d)(uVar1,&UNK_0c857f31,7,param_1);
      return;
    }
    uVar1 = 0x2ccbdc14;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6198,uVar1);
  return;
}


