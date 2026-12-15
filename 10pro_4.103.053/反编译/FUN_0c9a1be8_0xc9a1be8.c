// FUN_0c9a1be8 @ 0xc9a1be8  (thumb)

undefined4 FUN_0c9a1be8(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  uVar1 = (uint)(byte)*param_1;
  if (bRam2011eb44 < 3) {
    if ((bRam2011eb44 != 0) || (uVar2 - 0x20c < 2)) {
      if (0x19 < uVar1) {
        return 1;
      }
LAB_0c9a1c2a:
      (**(code **)(uVar1 * 4 + 0x2ce1225c))();
      return 1;
    }
  }
  else if ((bRam2011eb44 == 3) && (uVar2 == 0x212)) goto LAB_0c9a1c2a;
  if (uVar2 != 0x213) {
    return 1;
  }
  FUN_0c99cc54(*(undefined4 *)(param_1 + 6));
  return 1;
}


