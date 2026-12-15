// FUN_0c67c7f0 @ 0xc67c7f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c67c66e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67c672) */

void FUN_0c67c7f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5f08c,0x2cc5eb3c,0x2cdcd3f8);
    return;
  }
  iRam20107c50 = param_2;
  FUN_0ca4ef40(6,0,0x2cc5f228,0x2cc5eb3c,0x2cdcd3f8);
  if (param_2 != 0) {
    func_0x0c595d88(param_2,4,0);
    uVar1 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar1,0x2cc5f1bc);
    func_0x0c597288(uVar1,0);
    (*(code *)0x1c02afdd)(uVar1,2,0,0x35);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5f194,0x2cc5eb3c,0x2cdcd3e4);
  return;
}


