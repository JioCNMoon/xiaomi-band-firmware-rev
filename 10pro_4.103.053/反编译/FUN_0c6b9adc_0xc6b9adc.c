// FUN_0c6b9adc @ 0xc6b9adc  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b9b78: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b9b7c) */

void FUN_0c6b9adc(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != (int *)0x0) && (param_3 != (int *)0x0)) {
    iVar1 = func_0x0c5965a8();
    *param_2 = iVar1;
    iVar1 = func_0x0c5965a8(param_1);
    *param_3 = iVar1;
    if ((*param_2 != 0) && (iVar1 != 0)) {
      func_0x0c596248(*param_2,0x150,0x1e0,iVar1,param_4);
      func_0x0c597290(*param_2,9,0);
      func_0x0c5964b8(*param_2,0x10);
      func_0x0c596f60(*param_2,0);
      func_0x0c596cf0(*param_2,1);
      func_0x0c596248(*param_3,0x150,0x1e0);
      func_0x0c597290(*param_3,9,0);
      func_0x0c5964b8(*param_3,0x10);
      func_0x0c596f60(*param_3,0);
      func_0x0c596cf0(*param_3,1);
      (*(code *)0x1c02fabd)(*param_2,0);
      return;
    }
  }
  return;
}


