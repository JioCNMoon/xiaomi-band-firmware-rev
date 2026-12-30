// FUN_0c81d000 @ 0xc81d000  (thumb)

undefined4 FUN_0c81d000(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0xb2;
  uVar2 = 0x5a;
  iVar4 = 0;
  iVar3 = 0xb2;
  do {
    iVar3 = iVar3 / 2;
    if (param_1 == uVar2) {
      return *(undefined4 *)(iVar3 * 8 + 0x2cda84fc);
    }
    if (param_1 < uVar2 || param_1 == uVar2) {
      iVar1 = iVar3 + -1;
      if (iVar1 < iVar4) {
        return 0x2cb31d9c;
      }
    }
    else {
      iVar4 = iVar3 + 1;
      if (iVar1 < iVar4) {
        return 0x2cb31d9c;
      }
    }
    iVar3 = iVar4 + iVar1;
    uVar2 = *(uint *)((iVar3 / 2) * 8 + 0x2cda84f8);
  } while( true );
}


