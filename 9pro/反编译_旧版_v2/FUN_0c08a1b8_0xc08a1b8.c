// FUN_0c08a1b8 @ 0xc08a1b8  (thumb)

undefined4 FUN_0c08a1b8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)**(int **)(param_1 + 0x10);
    if ((iVar1 != 0) && (((int *)**(int **)(param_1 + 0x10))[6] != 0)) {
      (**(code **)(iVar1 + 0x10))();
    }
    iVar3 = *(int *)(param_1 + 0x18);
    *(int *)(param_1 + 0x18) = iVar3 + -1;
    iVar1 = *(int *)**(int **)(param_1 + 0x10);
    if ((iVar1 != 0) && (((int *)**(int **)(param_1 + 0x10))[6] != 0)) {
      (**(code **)(iVar1 + 0x18))();
    }
    if (iVar3 == 0) {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar2 = *(uint *)(param_1 + 0x14);
      if ((int)(uVar2 << 0x1e) < 0) {
        if ((uVar2 & 0xc0) == 0) {
          *(undefined4 *)(param_1 + 0x38) = 0;
          if (*(int *)(iVar1 + 0x1d8) == 0) {
            *(int *)(iVar1 + 0x1d4) = param_1;
            *(int *)(iVar1 + 0x1d8) = param_1;
          }
          else {
            iVar3 = *(int *)(iVar1 + 0x1d4);
            *(int *)(param_1 + 0x34) = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 0x38) = param_1;
            }
            *(int *)(iVar1 + 0x1d4) = param_1;
          }
          *(int *)(iVar1 + 0x1dc) = *(int *)(iVar1 + 0x1dc) + 1;
          *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40;
        }
      }
      else {
        func_0x0c477574(iVar1,param_1,uVar2 << 0x1e,uVar2,param_4);
        func_0x0c477824(iVar1,param_1);
      }
    }
  }
  return 0;
}


