// FUN_0c7a59b0 @ 0xc7a59b0  (thumb)

void FUN_0c7a59b0(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc42c98,0x2cc99688,0,*(code **)(iRam200eb21c + 0xb4),param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cbeab10);
    if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_0c200248(iVar2);
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      uVar4 = (undefined1)iVar2;
    }
    FUN_0c1feff0(iVar1);
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = uVar4;
  }
  return;
}


