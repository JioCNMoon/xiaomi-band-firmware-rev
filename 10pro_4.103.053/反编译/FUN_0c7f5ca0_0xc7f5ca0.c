// FUN_0c7f5ca0 @ 0xc7f5ca0  (thumb)

undefined4 FUN_0c7f5ca0(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c7f49d4();
  if (param_3 != (undefined1 *)0x0) {
    iVar2 = FUN_0c8fa044();
    if ((iVar2 != 1) && (iVar2 = FUN_0c8fa044(), iVar2 != 2)) {
      if (param_2 == 0) {
        iVar2 = (**(code **)(iVar1 + 0x24))(iVar1);
        if (iVar2 != 0) {
          return 0;
        }
      }
      else {
        iVar2 = FUN_0c8f3078();
        if (iVar2 != 0) {
          FUN_0ca4ef40(6,0,0x2cca7880,0x2cc85440,0x2cde98d0);
          return 1;
        }
      }
      iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1);
      *(int *)(param_3 + 4) = iVar1;
      if (iVar1 - 0xbU < 10) {
        *param_3 = 1;
      }
      else if (iVar1 - 6U < 5) {
        *param_3 = 2;
      }
      else {
        if (4 < iVar1 - 1U) {
          *param_3 = 0;
          return 1;
        }
        *param_3 = 3;
      }
      return 2;
    }
    uVar3 = 0x2cbbdd88;
    if (param_2 == 0) {
      uVar3 = 0x2cbe7f20;
    }
    FUN_0ca4ef40(6,0,0x2cca783c,0x2cc85440,0x2cde98d0,uVar3);
  }
  return 1;
}


