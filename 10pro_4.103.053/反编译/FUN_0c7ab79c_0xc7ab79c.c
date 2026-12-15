// FUN_0c7ab79c @ 0xc7ab79c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ab7e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ab7e8) */

void FUN_0c7ab79c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c596168(param_2,0x2cde4444,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c597210(param_2,0);
  }
  iVar1 = func_0x0c596168(param_2,0x2cde4444);
  if (iVar1 != 0) {
    iVar1 = func_0x0c597210(param_2,1);
  }
  func_0x0c597290(iVar1,5,0);
  FUN_0c7ae678(*param_2,param_2);
  (*(code *)0x1c02ad75)(iVar1,0x20000064);
  return;
}


