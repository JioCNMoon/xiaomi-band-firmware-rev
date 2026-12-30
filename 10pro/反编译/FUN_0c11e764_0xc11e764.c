// FUN_0c11e764 @ 0xc11e764  (thumb)

void FUN_0c11e764(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0c114418(0x2cb28cb8,0x1da,param_3,param_4,param_4);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      FUN_0c114418(0x2cb28cb8,0x1e1,param_3,0,param_4);
    }
    else if ((((*(int *)(iVar1 + 0xda4) != param_1) && (*(int *)(iVar1 + 0xda8) != param_1)) &&
             (*(int *)(iVar1 + 0xdc4) != param_1)) &&
            ((*(int *)(iVar1 + 0xdc8) != param_1 && ((int)(uRam200c8568 << 0xd) < 0)))) {
      if (*(int *)(param_1 + 0x78) != 3) {
        if (0xfffffff < uRam200c8568) {
          FUN_0c130d20(6,0x2cb28ce4);
        }
        FUN_0c114418(0x2cb28cb8,0x1f2);
      }
      for (piVar2 = *(int **)(param_1 + 0x80); piVar2 != (int *)(param_1 + 0x80);
          piVar2 = (int *)*piVar2) {
        if (param_1 != piVar2[-1]) {
          if (0xfffffff < uRam200c8568) {
            FUN_0c130d20(6,0x2cb28d0c);
          }
          FUN_0c114418(0x2cb28cb8,0x1fd);
        }
        FUN_0c11ea30(piVar2 + -8);
      }
    }
  }
  return;
}


