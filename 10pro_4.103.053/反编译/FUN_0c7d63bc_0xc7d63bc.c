// FUN_0c7d63bc @ 0xc7d63bc  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d63f8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d63fc) */

void FUN_0c7d63bc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c5965a8(param_2);
  iVar2 = func_0x0c597170(param_2);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    func_0x0c5964b8(param_2,8);
    func_0x0c5964b8(param_2,0x10);
    func_0x0c596ca0(iVar2,3);
    (*(code *)0x1c02afdd)(iVar2,7,0x18,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca218c,0x2cc946f0,0x2cde6b88,iVar1,iVar2);
  return;
}


