// FUN_0c2f6f30 @ 0xc2f6f30  (thumb)

undefined4 FUN_0c2f6f30(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      FUN_0c130d20(7,0x2cb541e8,uVar2,0x2cb30c28);
      return 0;
    }
    FUN_0c130d20(7,0x2cb541e8,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  if ((param_2 & 0xfffffffd) == 1) {
    FUN_0c2ea0d0(param_1,0x2ccfed48);
  }
  else {
    if (param_2 != 0) {
      return 0;
    }
    FUN_0c2ea0d0(param_1,0x2ccfed84);
  }
  return 1;
}


