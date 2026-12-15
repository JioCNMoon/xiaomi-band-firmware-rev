// FUN_0c6bea00 @ 0xc6bea00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6bea00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  switch(param_2) {
  case 0:
    if (*(int *)(param_1 + 0x100) == 0) {
      return;
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x100) + 0x58);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    uVar1 = (*pcVar5)();
    param_1 = param_1 + 0x368;
    break;
  case 1:
    if (*(int *)(param_1 + 0x100) == 0) {
      return;
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x100) + 0x68);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    uVar1 = (*pcVar5)();
    param_1 = param_1 + 0x4a8;
    break;
  case 2:
    if (*(int *)(param_1 + 0x100) == 0) {
      return;
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x100) + 0x70);
    if (pcVar5 == (code *)0x0) {
      return;
    }
    uVar1 = (*pcVar5)();
    param_1 = param_1 + 0x4e8;
    break;
  case 3:
    iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc6a6a0,0);
    if (((iVar2 == 0) || (iVar3 = FUN_0c1ff808(iVar2,0x2cc6a6a0), iVar3 == 0)) ||
       (iVar4 = FUN_0c200298(), iVar4 == 0)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(iVar3 + 0x18);
    }
    FUN_0c1feff0(iVar2);
    param_1 = param_1 + 0x548;
    break;
  case 4:
    uVar1 = FUN_0c6be5b8(_FUN_0c6beae4);
    param_1 = param_1 + 0x568;
    break;
  case 5:
    uVar1 = FUN_0c6be5b8(0x2cc6a9e0);
    param_1 = param_1 + 0x588;
    break;
  default:
    return;
  }
  (*(code *)0x1c065829)(param_1,uVar1);
  return;
}


