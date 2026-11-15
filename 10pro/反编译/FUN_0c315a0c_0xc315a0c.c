// FUN_0c315a0c @ 0xc315a0c  (FUN_0c3a2658)

uint FUN_0c315a0c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x19) == '\0')) {
    uVar2 = 0xffea0000;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    iVar1 = func_0x0c317d60(uVar3);
    if (iVar1 == 0) {
      return 0xffe40000;
    }
    iVar1 = func_0x0c3186cc(uVar3);
    if (iVar1 < 0) {
      uVar2 = iVar1 << 0x10;
    }
    else {
      iVar1 = func_0x0c144eb0(uVar3);
      if (iVar1 == 0) {
        uVar2 = FUN_0c31596c(uVar3);
        if ((int)uVar2 < 0) {
          uVar2 = uVar2 << 0x10;
        }
        else {
          uVar2 = uVar2 & 0xffff;
        }
        func_0x0c144f08(uVar3);
      }
      else {
        uVar2 = 0xfff00000;
      }
    }
  }
  return uVar2;
}


