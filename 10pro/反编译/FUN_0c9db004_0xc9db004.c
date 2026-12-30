// FUN_0c9db004 @ 0xc9db004  (thumb)

undefined4 FUN_0c9db004(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = func_0x0ca00448(0x200eb90c);
  if ((param_1 < uVar1) && (iVar2 = func_0x0ca00c98(0x200eb90c), iVar2 != 0)) {
    iVar4 = param_1 - 1;
    if (param_1 != 0) {
      do {
        iVar2 = func_0x0ca00fb8(0x200eb90c);
        iVar4 = iVar4 + -1;
        if (iVar2 == 0) {
          return 0;
        }
      } while (iVar4 != -1);
    }
    uVar3 = func_0x0ca00c98(iVar2);
    return uVar3;
  }
  return 0;
}


