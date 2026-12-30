// FUN_0c652108 @ 0xc652108  (thumb)

undefined4 FUN_0c652108(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cb9da58,0x2cd4b8c0);
  iVar1 = FUN_0c64b194();
  if (iVar1 != 0) {
    if ((param_1 == 0) || (param_1 != iRam20126d3c)) {
      uVar2 = FUN_0c64b180();
      FUN_0c2f125c(uVar2,param_1);
    }
    else {
      FUN_0c130d20(6,0x2cc166e4,0x2cb9da58,0x2cd4b8c0,param_1);
    }
    return 0;
  }
  return 7;
}


