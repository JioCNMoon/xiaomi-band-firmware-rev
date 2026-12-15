// FUN_0c1e4670 @ 0xc1e4670  (thumb)

int FUN_0c1e4670(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uStack_68;
  int iStack_64;
  int aiStack_58 [5];
  undefined1 auStack_44 [48];
  
  iVar1 = FUN_0c1daf18();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(param_1 + 8) != 1) {
    return 0;
  }
  iVar2 = FUN_0ca61a5c(5,&uStack_68);
  if (iVar2 == 0) {
    if ((int)(uint)(uStack_68 - uRam200fe338 < 0x15) <=
        (int)((iStack_64 - iRam200fe33c) - (uint)(uStack_68 < uRam200fe338))) {
      return 0;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      return 0;
    }
    iVar2 = FUN_0ca532d8(*(int *)(param_1 + 0x20),0x2cbcefac,auStack_44);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0ca532bc(auStack_44);
    iVar4 = FUN_0c1e6b9c();
    iVar3 = iVar3 + iVar4 * -900;
    iVar2 = FUN_0ca61a5c(1,aiStack_58);
    if (iVar2 == 0) {
      iVar2 = iVar3 - aiStack_58[0];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      if (iVar2 < 0xb) {
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2cbcefbc,0x2cbcb8a4,0x2cbcef7c,0x2cd78f68,aiStack_58[0],iVar3,iVar4);
      return iVar1;
    }
  }
  FUN_0ca4ef40(3,0,0x2cbcef84,0x2cbcb8a4,0x2cbcef7c,0x2cd78f68,iVar2);
  return 0;
}


