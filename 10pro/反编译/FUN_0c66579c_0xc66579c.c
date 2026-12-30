// FUN_0c66579c @ 0xc66579c  (thumb)

undefined4 FUN_0c66579c(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  uVar1 = (uint)(byte)*param_1;
  if (bRam20127fd8 < 3) {
    if ((bRam20127fd8 != 0) || (uVar2 - 0x20c < 2)) {
      if (0x19 < uVar1) {
        return 1;
      }
LAB_0c6657de:
      (**(code **)(uVar1 * 4 + 0x2cd50140))();
      return 1;
    }
  }
  else if ((bRam20127fd8 == 3) && (uVar2 == 0x212)) goto LAB_0c6657de;
  if (uVar2 != 0x213) {
    return 1;
  }
  FUN_0c6608d8(*(undefined4 *)(param_1 + 6));
  return 1;
}


