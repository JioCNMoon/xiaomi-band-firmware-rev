// reset_new_font_slot_config @ 0xc006698  (FUN_0c3a2658)

void reset_new_font_slot_config(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_2 + param_3 + 0xcfa);
  uVar2 = (uint)bVar1;
  if (uVar2 < 0xe) {
    if ((uVar2 == 0) ||
       (4 < (int)((uint)*(byte *)(param_2 + 0xd00) -
                 (uint)*(byte *)(param_3 * 0xf + param_2 + uVar2 + 0xc9f)))) {
      *(byte *)(param_2 + param_3 * 0xf + uVar2 + 0xca0) = *(byte *)(param_2 + 0xd00);
      *(undefined4 *)(param_2 + (param_3 * 0xf + uVar2 + 0x2ce) * 4) = param_1;
      *(byte *)(param_2 + param_3 + 0xcfa) = bVar1 + 1;
    }
  }
  return;
}


