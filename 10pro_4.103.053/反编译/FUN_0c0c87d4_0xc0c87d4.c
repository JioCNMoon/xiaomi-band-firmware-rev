// FUN_0c0c87d4 @ 0xc0c87d4  (thumb)

undefined4 FUN_0c0c87d4(uint *param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1[1] != 0 || param_1[1] < (uint)(10 < *param_1)) {
    uVar3 = 0;
    uVar2 = param_1[0x3ac];
    puVar1 = (ushort *)(uVar2 + 0x274);
    do {
      puVar1 = puVar1 + 1;
      if (uVar3 < *puVar1) {
        uVar3 = (uint)*puVar1;
      }
    } while (puVar1 != (ushort *)(uVar2 + 0x288));
    if ((0x31 < *(ushort *)(uVar2 + 0x272)) &&
       ((uint)*(ushort *)(uVar2 + 0x280) <= (uint)*(ushort *)(uVar2 + 0x288))) {
      if ((int)(uVar3 - 5) <= (int)(uint)*(ushort *)(uVar2 + 0x288)) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


