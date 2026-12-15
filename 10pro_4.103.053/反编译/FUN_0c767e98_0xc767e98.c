// FUN_0c767e98 @ 0xc767e98  (thumb)

/* WARNING: Possible PIC construction at 0x0c767ee0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c767f04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c767f30: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c767f4e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c767f78: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c767f52) */
/* WARNING: Removing unreachable block (ram,0x0c767f74) */
/* WARNING: Removing unreachable block (ram,0x0c767f34) */
/* WARNING: Removing unreachable block (ram,0x0c767f08) */
/* WARNING: Removing unreachable block (ram,0x0c767f7c) */
/* WARNING: Removing unreachable block (ram,0x0c767f64) */
/* WARNING: Removing unreachable block (ram,0x0c767f6c) */
/* WARNING: Removing unreachable block (ram,0x0c767f7e) */
/* WARNING: Removing unreachable block (ram,0x0c767ee4) */
/* WARNING: Removing unreachable block (ram,0x0c767f88) */

void FUN_0c767e98(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    (**(code **)(*(int *)(param_3 + 0x54) + 0x28))();
    iVar1 = 0x138;
    break;
  case 1:
    uVar3 = (**(code **)(*(int *)(param_3 + 0x54) + 0x1c))();
    *(undefined4 *)(param_3 + 0x158) = uVar3;
    goto SUB_0c596140;
  case 2:
    uVar3 = (**(code **)(*(int *)(param_3 + 0x54) + 0x1c))();
    *(undefined4 *)(param_3 + 0x158) = uVar3;
SUB_0c596140:
    (*(code *)0x1c0658c5)(param_3 + 0xb8);
    return;
  case 3:
    param_2 = (**(code **)(*(int *)(param_3 + 0x54) + 0x38))();
    iVar2 = (**(code **)(*(int *)(param_3 + 0x54) + 0x3c))();
    iVar1 = 0x118;
    param_2 = param_2 | iVar2 << 1;
    break;
  default:
    return;
  }
  (*(code *)0x1c065829)(param_3 + iVar1,param_2);
  return;
}


