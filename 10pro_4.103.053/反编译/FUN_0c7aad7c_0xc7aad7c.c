// FUN_0c7aad7c @ 0xc7aad7c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7aadaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7aadba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7aadae) */
/* WARNING: Removing unreachable block (ram,0x0c7aadbe) */

void FUN_0c7aad7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c8a6348();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  FUN_0c7aac74(*(undefined4 *)(param_1 + 0x4c),param_1,param_3,param_4,uVar1);
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x54);
  return;
}


