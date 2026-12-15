// SportCount @ 0xc6b31ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b3254: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b32be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b3332: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b32c2) */
/* WARNING: Removing unreachable block (ram,0x0c6b33cc) */
/* WARNING: Removing unreachable block (ram,0x0c6b32d8) */
/* WARNING: Removing unreachable block (ram,0x0c6b3258) */
/* WARNING: Removing unreachable block (ram,0x0c6b3336) */

void SportCount(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc696c0,0x2cc68e54,0x2cdd07d0);
  iVar1 = func_0x0c597298(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) != 0)) {
    func_0x0c5972b8(param_1,0x20000032,0);
    func_0x0c596ef0(param_1,0x20000032,0);
    func_0x0c5964b8(param_1,0x10);
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar2,0x11c);
    (*(code *)0x1c02afdd)(uVar2,9,0);
    return;
  }
  return;
}


