// STATE_SEND_START @ 0xc12a448  (thumb)

undefined4 STATE_SEND_START(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x40) {
    *(uint *)(param_1 + ((int)param_2 >> 5) * 4) =
         *(uint *)(param_1 + ((int)param_2 >> 5) * 4) | 1 << (param_2 & 0x1f);
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = 0x16;
  return 0xffffffff;
}


