// FUN_0c89c2d4 @ 0xc89c2d4  (thumb)

/* WARNING: Possible PIC construction at 0x0c87ca2e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c87ca32) */
/* WARNING: Removing unreachable block (ram,0x0c596820) */

void FUN_0c89c2d4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x3c) == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    if (*(char *)(param_1 + 0x3c) != '\0') {
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x34);
  }
  (*(code *)0x2c5bb5)(uVar1,param_2,0);
  return;
}


