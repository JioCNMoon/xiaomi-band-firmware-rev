// FUN_0c80be1c @ 0xc80be1c  (thumb)

/* WARNING: Possible PIC construction at 0x0c80be30: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c80be34) */

void FUN_0c80be1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 100))(iVar1,param_1,param_3,*(code **)(iVar1 + 100),param_4);
  }
  (*(code *)0x1c0654a9)(param_1 + 0x50);
  return;
}


