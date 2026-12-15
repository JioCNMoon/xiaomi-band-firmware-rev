// FUN_0c666b5c @ 0xc666b5c  (thumb)

/* WARNING: Possible PIC construction at 0x0c666b7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c666b8a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c666b7e) */
/* WARNING: Removing unreachable block (ram,0x0c666b8e) */

void FUN_0c666b5c(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
    if (param_2 != 0) {
      iVar3 = param_3 + 0x1b4;
      func_0x0c596958(iVar3,param_2,0x14);
      iVar1 = 0x114;
LAB_0c596140:
      (*(code *)0x1c0658c5)(param_3 + iVar1,iVar3);
      return;
    }
    break;
  case 1:
    if (param_2 != 0) {
      iVar3 = param_3 + 0x1c8;
      func_0x0c596958(iVar3,param_2,0x10);
      iVar1 = 0x134;
      goto LAB_0c596140;
    }
    break;
  case 2:
    if ((param_2 & 0xff) == 0x29) {
      if (*(int *)(param_3 + 0x70) != 0) {
        uVar2 = (**(code **)(*(int *)(param_3 + 0x70) + 0x44))(param_3 + 0x1e4);
        *(undefined4 *)(param_3 + 0x1e0) = uVar2;
        func_0x0c5966c8(param_3 + 0x194);
      }
    }
    else if (((param_2 & 0xff) == 0x2a) && (*(int *)(param_3 + 0x70) != 0)) {
      uVar2 = (**(code **)(*(int *)(param_3 + 0x70) + 0x48))(param_3 + 0x1dc);
      *(undefined4 *)(param_3 + 0x1d8) = uVar2;
      func_0x0c5966c8(param_3 + 0x174);
    }
    param_3 = param_3 + 0xf4;
    iVar1 = func_0x0c596428(param_3);
    iVar1 = iVar1 + 1;
    goto SUB_0c596508;
  case 3:
    iVar1 = (**(code **)(*(int *)(param_3 + 0x70) + 0x20))();
    param_3 = param_3 + 0x94;
SUB_0c596508:
    (*(code *)0x1c065829)(param_3,iVar1);
    return;
  }
  return;
}


