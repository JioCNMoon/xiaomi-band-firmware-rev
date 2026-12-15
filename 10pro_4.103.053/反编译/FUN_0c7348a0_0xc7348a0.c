// FUN_0c7348a0 @ 0xc7348a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7348e2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7348f2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c734902: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c734912: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c734906) */
/* WARNING: Removing unreachable block (ram,0x0c7348f6) */
/* WARNING: Removing unreachable block (ram,0x0c7348e6) */
/* WARNING: Removing unreachable block (ram,0x0c734916) */

void FUN_0c7348a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c8f7404();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0c8f7404();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0c732644(*(int *)(param_1 + 0x68),param_1 + 0x68,param_3,param_4,uVar1);
    (**(code **)(*(int *)(param_1 + 0x68) + 0x20))(*(int *)(param_1 + 0x68),1);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x88);
  return;
}


