// FUN_0c12a780 @ 0xc12a780  (thumb)

undefined4 FUN_0c12a780(undefined1 *param_1,ushort param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((param_1 != (undefined1 *)0x0) && (param_2 < 0x100)) {
    *param_1 = (char)param_2;
    return 0;
  }
  uVar3 = FUN_0c124180(0x2cb29f80,0x37,0);
  puVar1 = (uint *)((ulonglong)uVar3 >> 0x20);
  if (((int)uVar3 != 0) && ((puVar1 != (uint *)0x0 && (uVar2 = *puVar1, uVar2 < 0x100)))) {
    *(char *)((int)uVar3 + 1) = (char)uVar2;
    return 0;
  }
  uVar3 = FUN_0c124180(0x2cb29fb0,0x3a,0);
  if ((int)uVar3 != 0) {
    *(int *)((int)uVar3 + 0xc) = (int)((ulonglong)uVar3 >> 0x20);
    return 0;
  }
  FUN_0c124180(0x2cb29fe4,0x3a,0);
  return 0;
}


