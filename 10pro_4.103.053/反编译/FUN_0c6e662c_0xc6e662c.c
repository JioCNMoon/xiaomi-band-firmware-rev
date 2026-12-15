// FUN_0c6e662c @ 0xc6e662c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e667e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e6682) */
/* WARNING: Removing unreachable block (ram,0x0c6e668c) */
/* WARNING: Removing unreachable block (ram,0x0c6e6698) */

void FUN_0c6e662c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if ((param_3 != 0) && (iVar1 = func_0x0c597170(param_2), iVar1 != 0)) {
    func_0x0c596248(iVar1,0x114,0x30);
    FUN_0c909364(iVar1,0x20119f8c,0xff,0);
    func_0x0c595c20(iVar1,param_3);
    func_0x0c595b38(iVar1,2,0);
    func_0x0c596ca0(iVar1,3);
    (*(code *)0x1c02afdd)(iVar1,2,0,0x28);
    return;
  }
  return;
}


