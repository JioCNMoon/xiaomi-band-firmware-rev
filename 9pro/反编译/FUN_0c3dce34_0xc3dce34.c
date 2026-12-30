// FUN_0c3dce34 @ 0xc3dce34  (thumb)

void FUN_0c3dce34(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c1c098c(0x2c69c200);
  if (iVar1 == 1) {
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0x23) {
      FUN_0c471de8(*param_2);
    }
    else if ((*(byte *)(param_2 + 2) & 0x7f) == 4) {
      if (param_2[1] == 0) {
        FUN_0c06b0e8(3,0x2c755388,0x2c6eb22e,0x2c75874a);
      }
      else {
        for (piVar2 = piRam200d165c; piVar2 != (int *)0x0;
            piVar2 = *(int **)((int)piVar2 + iRam200d1658 + 4)) {
          if (*piVar2 == param_2[1]) {
            iVar1 = piVar2[1];
            if (iVar1 == 0) {
              return;
            }
            if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
              return;
            }
            (**(code **)(iVar1 + 0x24))(iVar1,param_2,piVar2[2]);
            return;
          }
        }
      }
    }
  }
  return;
}


