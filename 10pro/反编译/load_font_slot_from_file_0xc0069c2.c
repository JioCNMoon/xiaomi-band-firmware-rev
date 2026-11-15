// load_font_slot_from_file @ 0xc0069c2  (FUN_0c3a2658)

undefined4 load_font_slot_from_file(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)(param_1 + 0x274);
  do {
    puVar2 = puVar2 + 1;
    if (param_3 < *puVar2) {
      param_3 = (uint)*puVar2;
    }
  } while (puVar2 != (ushort *)(param_1 + 0x288));
  if ((*(ushort *)(param_1 + 0x272) < 0x32) ||
     ((uint)*(ushort *)(param_1 + 0x288) < (uint)*(ushort *)(param_1 + 0x280))) {
    uVar1 = 0;
  }
  else if ((int)(uint)*(ushort *)(param_1 + 0x288) < (int)(param_3 - 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


