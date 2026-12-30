// FUN_0c31ae94 @ 0xc31ae94  (thumb)

uint FUN_0c31ae94(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char acStack_118 [256];
  
  iVar1 = NMkh();
  if (iVar1 == 0) {
    iVar1 = FUN_0c31a854(param_1,acStack_118,0xff);
    if (iVar1 < 1) {
      return param_2;
    }
    acStack_118[iVar1] = '\0';
    uVar2 = func_0x0c4c85b0(acStack_118);
  }
  else {
    uVar2 = func_0x0c4c85b0();
    if (0xfe < uVar2) {
      return param_2;
    }
    func_0x0c4c8db0(acStack_118,iVar1,uVar2 + 1);
  }
  uVar3 = param_2;
  if (uVar2 == 1) {
    if ((acStack_118[0] == '0') || (acStack_118[0] == 'n')) {
      return 0;
    }
    if (acStack_118[0] == '1') {
      return 1;
    }
    if (acStack_118[0] == 'y') {
      return 1;
    }
  }
  else if (((1 < (int)uVar2) &&
           ((((acStack_118[0] != 'n' || (acStack_118[1] != 'o')) ||
             (uVar3 = (uint)(byte)acStack_118[2], (byte)acStack_118[2] != 0)) &&
            ((uVar3 = func_0x0c4c9518(acStack_118,0x2cb96a90), uVar3 != 0 &&
             (uVar3 = func_0x0c4c9518(acStack_118,0x2cbab2ec), uVar3 != 0)))))) &&
          (((iVar1 = func_0x0c4c9518(acStack_118,0x2cb29994), iVar1 == 0 ||
            (iVar1 = func_0x0c4c9518(acStack_118,0x2cbab0a0), iVar1 == 0)) ||
           (((uVar3 = param_2, acStack_118[0] == 'o' && (acStack_118[1] == 'n')) &&
            (acStack_118[2] == 0)))))) {
    return 1;
  }
  return uVar3;
}


