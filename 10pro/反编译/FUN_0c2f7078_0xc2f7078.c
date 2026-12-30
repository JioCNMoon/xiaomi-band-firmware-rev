// FUN_0c2f7078 @ 0xc2f7078  (thumb)

undefined4 FUN_0c2f7078(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      FUN_0c130d20(7,0x2cb54284,uVar2,0x2cb30c28);
      return 0;
    }
    FUN_0c130d20(7,0x2cb54284,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  switch(param_2) {
  case 4:
    FUN_0c2fdc24(1);
    break;
  default:
    return 0;
  case 6:
    FUN_0c2ea0d0(param_1,0x2ccfed70);
  case 8:
  case 10:
  }
  return 1;
}


