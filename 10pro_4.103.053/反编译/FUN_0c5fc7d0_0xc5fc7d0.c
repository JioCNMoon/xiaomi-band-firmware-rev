// FUN_0c5fc7d0 @ 0xc5fc7d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c5fc824: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5fc8b6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5fc828) */
/* WARNING: Removing unreachable block (ram,0x0c5fc8ba) */

void FUN_0c5fc7d0(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 1) {
    iVar5 = 0;
    iVar4 = param_3;
    do {
      iVar2 = (**(code **)(*(int *)(param_3 + 0x34) + 0x1c))(iVar5);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar4 + 0xd8,iVar2,0x68);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x68;
    } while (iVar5 != 4);
    uVar3 = FUN_0c5f484c();
    *(undefined4 *)(param_3 + 0x278) = uVar3;
    uVar3 = FUN_0c5f48a0();
    *(undefined4 *)(param_3 + 0x27c) = uVar3;
    uVar1 = FUN_0c5f4984();
    *(undefined1 *)(param_3 + 0x280) = uVar1;
    uVar3 = FUN_0c5f4934();
    *(undefined4 *)(param_3 + 0x284) = uVar3;
  }
  else {
    if (param_1 == 5) {
      iVar4 = func_0x0c596428(param_3 + 0xb8);
      (*(code *)0x1c065829)(param_3 + 0xb8,iVar4 + 1);
      return;
    }
    if (param_1 != 0) {
      return;
    }
    iVar4 = 0;
    iVar5 = param_3;
    do {
      iVar2 = (**(code **)(*(int *)(param_3 + 0x34) + 0x1c))(iVar4);
      if (iVar2 != 0) {
        func_0x0c595e30(iVar5 + 0xd8,iVar2,0x68);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x68;
    } while (iVar4 != 4);
    (**(code **)(*(int *)(param_3 + 0x34) + 0x20))(&uStack_20);
    *(undefined4 *)(param_3 + 0x288) = uStack_20;
    *(undefined4 *)(param_3 + 0x28c) = uStack_1c;
  }
  (*(code *)0x1c0658c5)(param_3 + 0x38,param_3 + 0xd8);
  return;
}


