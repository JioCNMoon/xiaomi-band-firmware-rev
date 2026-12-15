// FUN_0c7aca98 @ 0xc7aca98  (thumb)

/* WARNING: Possible PIC construction at 0x0c7acaac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7acab0) */
/* WARNING: Removing unreachable block (ram,0x0c7acab2) */

undefined4 FUN_0c7aca98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c596168(param_1,0x2cde448c,param_3,param_4,param_4);
  if (iVar2 != 0) {
    uVar1 = (*(code *)0x1c02fc7d)(param_1,0);
    return uVar1;
  }
  return 0;
}


