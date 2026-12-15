// FUN_0c67c844 @ 0xc67c844  (thumb)

/* WARNING: Possible PIC construction at 0x0c67c66e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67c672) */

void FUN_0c67c844(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam20107c50 != 0) {
    func_0x0c5972e8();
    iVar1 = iRam20107c50;
    if (iRam20107c50 != 0) {
      func_0x0c595d88(iRam20107c50,4,0,param_4);
      uVar2 = func_0x0c5965a8(iVar1);
      func_0x0c5963e8(uVar2,0x2cc5f1bc);
      func_0x0c597288(uVar2,0);
      (*(code *)0x1c02afdd)(uVar2,2,0,0x35);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5f194,0x2cc5eb3c,0x2cdcd3e4);
    return;
  }
  return;
}


