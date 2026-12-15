// FUN_0c1ecb88 @ 0xc1ecb88  (thumb)

undefined2
FUN_0c1ecb88(undefined4 param_1,undefined4 *param_2,undefined4 param_3,ushort *param_4,
            undefined2 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*param_4;
  FUN_0ca4ef40(6,0,0x2cbd176c,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae48,uVar1);
  iVar2 = FUN_0c54c764(0x2cbd1750,0);
  if (iVar2 == 0) {
    uRam200fe560 = *param_2;
    uRam200fe564 = *(undefined2 *)(param_2 + 1);
    if ((iRam200fe550 != 0) && (iVar2 = FUN_0c1ee910(0x200fe560), iVar2 != 0)) {
      FUN_0c1ec860();
      return param_5;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cbd1790,0x2cbcb8a4,0x2cc4ce94,0x2cd7ae48,uVar1);
    uRam200fe558 = *param_2;
    uRam200fe55c = *(undefined2 *)(param_2 + 1);
  }
  return param_5;
}


