// FUN_0c3db48a @ 0xc3db48a  (thumb)

bool FUN_0c3db48a(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  
  FUN_0c3da956(param_1,auStack_34,auStack_60);
  FUN_0c28b398(auStack_8c);
  uVar2 = iStack_30 + iStack_2c * 0x3c & 0xffff;
  uVar1 = iStack_5c + iStack_58 * 0x3c & 0xffff;
  uVar3 = iStack_88 + iStack_84 * 0x3c & 0xffff;
  if (uVar1 <= uVar2 && uVar2 != uVar1) {
    if (uVar2 <= uVar3) {
      return true;
    }
  }
  else {
    if (uVar1 <= uVar2) {
      return true;
    }
    if (uVar3 < uVar2) {
      return false;
    }
  }
  return uVar3 < uVar1;
}


