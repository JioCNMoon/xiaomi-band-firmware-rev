// FUN_0c4cda78 @ 0xc4cda78  (thumb)

bool FUN_0c4cda78(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_88 [56];
  uint uStack_50;
  int iStack_4c;
  
  if (param_1 < 0x12) {
    if (param_1 == 0) {
      return false;
    }
    if ((0x28476U >> (param_1 & 0xff) & 1) == 0) {
      return false;
    }
  }
  else if (param_1 != 0xd0) {
    return false;
  }
  func_0x0c4c8980(auStack_88,0,0x68);
  iVar1 = FUN_0c110a98(param_2,0x441);
  if (iVar1 < 0) {
    FUN_0c130d20(6,0x2cbb5590,0x2cb7aa24,0x2cd28264);
  }
  else {
    iVar2 = FUN_0c10ff2c(iVar1,auStack_88);
    if (-1 < iVar2) {
      lVar4 = FUN_0c131664(0);
      iVar2 = 0;
      uVar3 = 0x15180;
      FUN_0c67e758(uStack_50,iStack_4c);
      lVar4 = lVar4 - CONCAT44((iStack_4c - iVar2) - (uint)(uStack_50 < uVar3),uStack_50 - uVar3);
      FUN_0c130d20(6,0x2cbb55c0,0x2cb7aa24,0x2cd28264,uStack_50,iStack_4c);
      FUN_0c0f9e48(iVar1);
      return (int)(uint)((uint)lVar4 < 0x3f480) <= (int)((ulonglong)lVar4 >> 0x20);
    }
    FUN_0c130d20(6,0x2cbb55a8,0x2cb7aa24,0x2cd28264);
    FUN_0c0f9e48(iVar1);
  }
  return true;
}


