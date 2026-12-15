// FUN_0c6d0ab8 @ 0xc6d0ab8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d0ada: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d0af8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d0b14: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d0afc) */
/* WARNING: Removing unreachable block (ram,0x0c6d0ade) */
/* WARNING: Removing unreachable block (ram,0x0c6d0b18) */

void FUN_0c6d0ab8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(char *)(param_1 + 0x70) = (char)param_2;
  if (param_2 == 1) {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x6c));
    uVar1 = *(undefined4 *)(param_1 + 0x68);
  }
  else if (param_2 == 2) {
    func_0x0c5964b8(*(undefined4 *)(param_1 + 0x68),1);
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  else {
    if (param_2 != 0) {
      return;
    }
    func_0x0c5964b8(*(undefined4 *)(param_1 + 100),1);
    uVar1 = *(undefined4 *)(param_1 + 0x68);
  }
  (*(code *)0x1c029299)(uVar1,1);
  return;
}


