// FUN_0c2f70ec @ 0xc2f70ec  (thumb)

undefined4 FUN_0c2f70ec(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3042a4(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c2ea110(param_1);
    if (0x13 < (param_2 & 0xffff)) {
      FUN_0c130d20(7,0x2cb542b8,uVar2,0x2cb30c28);
      return 0;
    }
    FUN_0c130d20(7,0x2cb542b8,uVar2,*(undefined4 *)((param_2 & 0xffff) * 4 + 0x2ccfecf8));
  }
  switch(param_2) {
  case 0xd:
    FUN_0c2ea0d0(param_1,0x2ccfedc0);
  case 0x11:
  case 0x13:
    break;
  default:
    return 0;
  case 0xf:
    FUN_0c2fbdf8();
  }
  return 1;
}


