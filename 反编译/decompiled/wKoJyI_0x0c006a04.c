/* f_0C006A04 @ 0xc006a04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 f_0C006A04(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined8 in_d0;
  undefined8 unaff_d9;
  undefined8 unaff_d13;
  
  VectorAdd(unaff_d13,unaff_d9,4,0);
  VectorHalvingAdd(in_d0,unaff_d9,1,0);
  uVar2 = 0;
  puVar3 = (ushort *)(_DAT_0c006c74 + 0x274);
  do {
    puVar3 = puVar3 + 1;
    if (uVar2 < *puVar3) {
      uVar2 = (uint)*puVar3;
    }
  } while (puVar3 != (ushort *)(_DAT_0c006c74 + 0x288));
  if ((*(ushort *)(_DAT_0c006c74 + 0x272) < 0x32) ||
     ((uint)*(ushort *)(_DAT_0c006c74 + 0x288) < (uint)*(ushort *)(_DAT_0c006c74 + 0x280))) {
    uVar1 = 0;
  }
  else if ((int)(uint)*(ushort *)(_DAT_0c006c74 + 0x288) < (int)(uVar2 - 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

