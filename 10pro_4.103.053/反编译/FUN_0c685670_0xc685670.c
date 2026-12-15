// FUN_0c685670 @ 0xc685670  (thumb)

undefined4 FUN_0c685670(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0c685578();
  if ((iVar1 != 0) && (iVar2 = func_0x0c597140(param_1,0x2cc5b3d4), iVar2 == 0)) {
    uVar3 = FUN_0c1ff808(param_2,0x2cc5b3e4);
    iVar2 = FUN_0c200264();
    if (iVar2 == 0) {
      uVar3 = 2;
      pcVar4 = *(code **)(iVar1 + 0x20);
    }
    else {
      iVar2 = FUN_0c200248(uVar3);
      if (iVar2 == 0) {
        uVar3 = 2;
      }
      else {
        uVar3 = 1;
      }
      pcVar4 = *(code **)(iVar1 + 0x20);
    }
    (*pcVar4)(uVar3);
    return 1;
  }
  return 0;
}


