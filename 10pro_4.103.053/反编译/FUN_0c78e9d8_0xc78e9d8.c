// FUN_0c78e9d8 @ 0xc78e9d8  (thumb)

undefined4 FUN_0c78e9d8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc9154c);
  uVar2 = FUN_0ca9d318(param_2);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc91560);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc8ca38,0x2cc9153c,uVar1);
  if (iVar3 != 0) {
    iVar3 = FUN_0c1ff808(uVar1,0x2cc91574);
    if ((iVar3 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) {
      FUN_0c1feff0(uVar1);
    }
    else {
      iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
      if (0x40 < iVar4 + 1) goto LAB_0c78ea56;
      func_0x0c595e30(0x2010f980,*(undefined4 *)(iVar3 + 0x10));
      FUN_0c1feff0(uVar1);
    }
    return 0x2010f980;
  }
LAB_0c78ea56:
  FUN_0c1feff0(uVar1);
  return 0;
}


