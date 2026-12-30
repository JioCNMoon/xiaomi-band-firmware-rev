// FUN_0c4faf3c @ 0xc4faf3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4faf52: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4faf56) */
/* WARNING: Removing unreachable block (ram,0x0c4faf5a) */
/* WARNING: Removing unreachable block (ram,0x0c4faf5e) */

int * FUN_0c4faf3c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int in_lr;
  char in_CY;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (in_CY != '\0') {
    return (int *)param_1;
  }
  uStack_14 = param_2;
  if (param_1 != 0) {
    in_lr = 0xc4faf57;
    register0x00000054 = (BADSPACEBASE *)&iStack_18;
    uStack_14 = param_3;
  }
  iStack_18 = param_1;
  uStack_10 = param_3;
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int *)((int)register0x00000054 + -8) = param_4;
  piVar1 = (int *)func_0x0c5016e0(param_3);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
  }
  return piVar1;
}


