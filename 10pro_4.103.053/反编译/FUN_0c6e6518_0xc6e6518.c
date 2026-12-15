// FUN_0c6e6518 @ 0xc6e6518  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e6584: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e6616: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e6588) */
/* WARNING: Removing unreachable block (ram,0x0c6e65fa) */
/* WARNING: Removing unreachable block (ram,0x0c6e6606) */
/* WARNING: Removing unreachable block (ram,0x0c6e661a) */
/* WARNING: Removing unreachable block (ram,0x0c6e658e) */
/* WARNING: Removing unreachable block (ram,0x0c6e6598) */

void FUN_0c6e6518(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 != 0) {
    FUN_0c5f96d8(param_2,0x2ccef414,0,0,0);
    iVar1 = func_0x0c597170(param_2);
    if (iVar1 != 0) {
      func_0x0c596248(iVar1,0x114,0x30);
      FUN_0c909364(iVar1,0x20119f8c,0xff,0);
      func_0x0c595c20(iVar1,param_3);
      func_0x0c595b38(iVar1,2,0);
      func_0x0c596ca0(iVar1,3);
      (*(code *)0x1c02afdd)(iVar1,2,0,0x28);
      return;
    }
  }
  return;
}


