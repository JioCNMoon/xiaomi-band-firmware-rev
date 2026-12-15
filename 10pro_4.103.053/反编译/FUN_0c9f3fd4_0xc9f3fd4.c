// FUN_0c9f3fd4 @ 0xc9f3fd4  (thumb)

undefined1 FUN_0c9f3fd4(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      uVar2 = (undefined1)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    return uVar2;
  }
  uVar2 = FUN_0ca42594(param_1 * 0x100 + 0x200ee3b4);
  return uVar2;
}


