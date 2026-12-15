// FUN_0c1e7f70 @ 0xc1e7f70  (thumb)

undefined4 FUN_0c1e7f70(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_58 [68];
  char *pcVar4;
  
  func_0x0c596e18(acStack_58,0,0x40);
  if ((param_1 == 0) || (param_2 == (byte *)0x0)) {
    return 5;
  }
  uVar1 = FUN_0c914cbc();
  iVar2 = FUN_0c54c588(uVar1,acStack_58,0);
  if (iVar2 < 1) {
    uVar1 = FUN_0c914cbc();
    FUN_0ca4ef40(3,0,0x2cbcba68,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1f8,uVar1);
    uVar1 = 2;
  }
  else {
    pcVar4 = acStack_58;
    do {
      pcVar3 = pcVar4 + 1;
      if (*pcVar4 < '\0') {
        FUN_0ca4ef40(3,0,0x2cbd01f0,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1f8);
        FUN_0ca42cbc(0x2cbd0214,acStack_58,0x40);
        func_0x0c596e18(acStack_58,0,0x40);
        func_0x0c596378(acStack_58,0x2cbd0218);
        break;
      }
      pcVar4 = pcVar3;
    } while (pcVar3 != acStack_58 + iVar2);
    iVar2 = func_0x0c5975d8(acStack_58);
    if ((int)(uint)*param_2 < iVar2) {
      return 9;
    }
    func_0x0c596378(param_1,acStack_58);
    uVar1 = 0;
    *param_2 = (byte)iVar2;
  }
  return uVar1;
}


