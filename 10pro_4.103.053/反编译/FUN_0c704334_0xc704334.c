// FUN_0c704334 @ 0xc704334  (thumb)

undefined4
FUN_0c704334(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))
                    (0x2cc4d45c,0x2cc4db78,0,*(code **)(iRam200eb21c + 0xb4),param_4);
  if (iVar1 == 0) {
    *param_1 = 0;
    *param_2 = 0;
  }
  else {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc4db90);
    iVar3 = FUN_0c1ff808(iVar1,0x2cc4db98);
    if ((iVar2 != 0) && (iVar3 != 0)) {
      uVar4 = FUN_0ca9d9bc(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
      *param_1 = uVar4;
      uVar4 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
      *param_2 = uVar4;
      FUN_0c1feff0(iVar1);
      return 1;
    }
    FUN_0c1feff0(iVar1);
    *param_1 = 0;
    *param_2 = 0;
  }
  return 0;
}


