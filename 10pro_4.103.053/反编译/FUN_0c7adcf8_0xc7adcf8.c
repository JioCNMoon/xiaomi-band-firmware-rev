// FUN_0c7adcf8 @ 0xc7adcf8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7add0c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7add10) */
/* WARNING: Removing unreachable block (ram,0x0c7add14) */
/* WARNING: Removing unreachable block (ram,0x0c7add1c) */

undefined4 FUN_0c7adcf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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


