// letterSpacing_3 @ 0xc649bc8  (thumb)

void letterSpacing_3(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 2) {
    uVar2 = (**(code **)(*(int *)(param_3 + 0x20) + 0x20))();
    iVar1 = 0x44;
LAB_0c596508:
    (*(code *)0x1c065829)(param_3 + iVar1,uVar2);
    return;
  }
  if (param_1 == 3) {
    if (param_2 != (undefined1 *)0x0) {
      func_0x0c596e18(param_3 + 0x88,0,0x70);
      *(undefined1 *)(param_3 + 0x88) = *param_2;
      uVar2 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(param_3 + 0x90) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_3 + 0x94) = uVar2;
      if (*(int *)(param_2 + 0x10) != 0) {
        FUN_0ca4ecfc(param_3 + 0x98,*(int *)(param_2 + 0x10),0x40);
      }
      if (*(int *)(param_2 + 0x14) != 0) {
        FUN_0ca4ecfc(param_3 + 0xd8,*(int *)(param_2 + 0x14),0x20);
      }
      (*(code *)0x1c0658c5)(param_3 + 100,param_3 + 0x88);
      return;
    }
  }
  else if (param_1 == 1) {
    uVar2 = (**(code **)(*(int *)(param_3 + 0x20) + 0x1c))();
    iVar1 = 0x24;
    goto LAB_0c596508;
  }
  return;
}


