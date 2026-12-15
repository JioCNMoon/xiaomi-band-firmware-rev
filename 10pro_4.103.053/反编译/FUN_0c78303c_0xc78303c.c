// FUN_0c78303c @ 0xc78303c  (thumb)

/* WARNING: Possible PIC construction at 0x0c783072: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c783076) */

void FUN_0c78303c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
                 undefined1 param_6)

{
  undefined4 uVar1;
  
  (**(code **)(*(int *)(param_1 + 0x60) + 0xb8))(param_2,param_3,param_4,param_5,param_6);
  if (param_5 != '\x01') {
    return;
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0xa4))();
  (*(code *)0x1c065829)(param_1 + 0xa4,uVar1);
  return;
}


