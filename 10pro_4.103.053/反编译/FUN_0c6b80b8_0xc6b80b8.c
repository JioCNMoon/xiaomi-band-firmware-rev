// FUN_0c6b80b8 @ 0xc6b80b8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b80e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b8178: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b80ea) */
/* WARNING: Removing unreachable block (ram,0x0c6b817c) */

void FUN_0c6b80b8(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    func_0x0c5964b8(param_1,0x10);
    uVar1 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar1,0x150);
    (*(code *)0x1c02afdd)(uVar1,9,0);
    return;
  }
  return;
}


