// FUN_0c7add38 @ 0xc7add38  (thumb)

/* WARNING: Possible PIC construction at 0x0c7add4c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7add50) */
/* WARNING: Removing unreachable block (ram,0x0c7add54) */
/* WARNING: Removing unreachable block (ram,0x0c7add5c) */

undefined4 FUN_0c7add38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c596168(param_1,0x2cde4708,param_3,param_4,param_4);
  if (iVar2 != 0) {
    uVar1 = (*(code *)0x1c02fc7d)(param_1,0);
    return uVar1;
  }
  return 0;
}


