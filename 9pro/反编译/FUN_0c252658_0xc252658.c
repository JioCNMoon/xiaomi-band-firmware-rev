// FUN_0c252658 @ 0xc252658  (thumb)

void FUN_0c252658(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (((*(int *)(iVar3 + 8) != 0) && (iRam200cd118 != 0)) && (iRam200ccc30 != 0)) {
    FUN_0c06b0e8(6,0x2c6ae7c8,0x2c6ba2a4,0x2c6af85c);
    if (iRam200ccfbc == 0) {
      FUN_0c06b0e8(6,0x2c6ae7e2,0x2c6ba2a4,0x2c6af85c);
    }
    else {
      check_support_language(iRam200ccfbc,0x2c7af0ac,*(undefined4 *)(iVar3 + 8));
    }
    iVar1 = iRam200ccfc0;
    if (iRam200ccfc0 == 0) {
      FUN_0c06b0e8(6,0x2c6ae81b,0x2c6ba2a4,0x2c6af85c);
    }
    else {
      uVar2 = FUN_0c0645fa(0x2c6ae80b,0x2c6ae7fa,*(undefined4 *)(iVar3 + 8));
      check_support_language(iVar1,0x2c64bb12,uVar2);
    }
  }
  return;
}


