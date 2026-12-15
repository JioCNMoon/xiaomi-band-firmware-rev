// FUN_0c7acbe4 @ 0xc7acbe4  (thumb)

/* WARNING: Possible PIC construction at 0x0c7acc06: Changing call to branch */

void FUN_0c7acbe4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde45c0);
  if (iVar1 != 0) {
    iVar1 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar1);
      if (iVar2 != 0) {
        uVar3 = 0x4c;
        goto SUB_0c596f60;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 5);
    if ((param_2 - 1U < 5) && (iVar2 = func_0x0c597210(param_1), iVar2 != 0)) {
      uVar3 = 0xff;
SUB_0c596f60:
      (*(code *)0x2c578d)(iVar2,uVar3,0);
      return;
    }
  }
  return;
}


