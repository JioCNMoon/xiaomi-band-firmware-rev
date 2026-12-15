// FUN_0c8868d8 @ 0xc8868d8  (thumb)

/* WARNING: Possible PIC construction at 0x0c8868ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8868f2) */
/* WARNING: Removing unreachable block (ram,0x0c88691a) */
/* WARNING: Removing unreachable block (ram,0x0c88690a) */
/* WARNING: Removing unreachable block (ram,0x0c886926) */
/* WARNING: Removing unreachable block (ram,0x0c8869be) */
/* WARNING: Removing unreachable block (ram,0x0c88693c) */
/* WARNING: Removing unreachable block (ram,0x0c886946) */

void FUN_0c8868d8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8cc;
    uVar2 = 0x2cbda598;
  }
  else {
    if (param_2 != 0) {
      (*(code *)0x1c02b969)();
      return;
    }
    uVar1 = 0x8d1;
    uVar2 = 0x2cbda5bc;
  }
  func_0x0c596c78(2,0x2ccc19f4,uVar1,0x2cdfa61c,uVar2);
  return;
}


