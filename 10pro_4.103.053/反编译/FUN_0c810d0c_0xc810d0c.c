// FUN_0c810d0c @ 0xc810d0c  (thumb)

/* WARNING: Possible PIC construction at 0x0c810d36: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c810d3a) */

void FUN_0c810d0c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0:
    (**(code **)(*(int *)(param_3 + 0x74) + 0x40))();
    FUN_0ca46938(param_3 + 0x158,0x20,0x2cc51d98);
    (*(code *)0x1c065865)(param_3 + 0xb8,param_3 + 0x158);
    return;
  case 1:
    uVar1 = (**(code **)(*(int *)(param_3 + 0x74) + 0x38))();
    param_3 = param_3 + 0x78;
    break;
  case 2:
    uVar1 = (**(code **)(*(int *)(param_3 + 0x74) + 0x3c))();
    param_3 = param_3 + 0x98;
    break;
  default:
    return;
  case 4:
    if (*(char *)(param_3 + 0x198) == '\0') {
      return;
    }
    uVar1 = (**(code **)(*(int *)(param_3 + 0x74) + 0x5c))();
    param_3 = param_3 + 0xd8;
  }
  (*(code *)0x1c065829)(param_3,uVar1);
  return;
}


