// FUN_0c85a158 @ 0xc85a158  (thumb)

/* WARNING: Possible PIC construction at 0x0c85a176: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c85a17a) */

void FUN_0c85a158(int param_1)

{
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbe2fc,0x2ccbe0f8);
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      func_0x0c596cf0(*(int *)(param_1 + 0xc),2);
    }
    param_1 = *(int *)(iRam20116644 + 0x20);
    if (param_1 == 0) {
      return;
    }
  }
  (*(code *)0x1c064fb5)(param_1);
  return;
}


