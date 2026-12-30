// FUN_0c12a480 @ 0xc12a480  (thumb)

undefined4 FUN_0c12a480(int param_1,uint param_2)

{
  if (param_2 < 0x40) {
    *(uint *)(param_1 + ((int)param_2 >> 5) * 4) =
         *(uint *)(param_1 + ((int)param_2 >> 5) * 4) & ~(1 << (param_2 & 0x1f));
    return 0;
  }
  return 0xffffffea;
}


