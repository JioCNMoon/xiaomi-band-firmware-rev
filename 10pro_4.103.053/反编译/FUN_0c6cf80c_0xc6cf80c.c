// FUN_0c6cf80c @ 0xc6cf80c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cf83c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cf840) */

void FUN_0c6cf80c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0ca4ef40(3,0,0x2cc6da50,0x2cc6cf4c,0x2cdd21d4);
    return;
  }
  uVar1 = func_0x0c597730(0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  (*(code *)0x2c6c0d)(param_1,0xc6cd671,0x27,0);
  return;
}


