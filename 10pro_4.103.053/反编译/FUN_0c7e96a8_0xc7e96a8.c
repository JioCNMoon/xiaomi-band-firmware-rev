// FUN_0c7e96a8 @ 0xc7e96a8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e96d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e96d8) */
/* WARNING: Removing unreachable block (ram,0x0c7e96e2) */

void FUN_0c7e96a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c5965a8();
  if (iVar1 != 0) {
    func_0x0c5963e8(iVar1,0x2cc4a1f8);
    func_0x0c596248(iVar1,0x130,0x21);
    (*(code *)0x1c02afdd)(iVar1,2,0,param_2);
    return;
  }
  return;
}


