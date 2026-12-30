// FUN_0c2fa800 @ 0xc2fa800  (thumb)

undefined4 FUN_0c2fa800(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0x20103dfa;
  do {
    iVar1 = FUN_0c2e8f5c(iVar3);
    if (iVar1 == 0) {
      uVar2 = FUN_0c2fa688(iVar3,0);
      return uVar2;
    }
    iVar3 = iVar3 + 10;
  } while (iVar3 != 0x20103e22);
  return 0x32;
}


