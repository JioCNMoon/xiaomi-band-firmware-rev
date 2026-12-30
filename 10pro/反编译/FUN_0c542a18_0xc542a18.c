// FUN_0c542a18 @ 0xc542a18  (thumb)

undefined4 FUN_0c542a18(undefined4 param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0c543448();
  sVar1 = FUN_0c548d44();
  iVar3 = FUN_0c543ee8(sVar1 * 0x62 + 0x198e + iVar3);
  iVar4 = FUN_0c543c90();
  if (iVar3 == 0) {
    return 0;
  }
  if (iVar4 == 0) {
    return 0;
  }
  uVar2 = FUN_0c12bcd8(param_1);
  *(undefined2 *)(iVar3 + 0xd4) = uVar2;
  uVar2 = FUN_0c12bcd8(param_1);
  *(undefined2 *)(iVar4 + 0x12) = uVar2;
  return 1;
}


