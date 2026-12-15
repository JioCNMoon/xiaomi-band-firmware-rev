// FUN_0ca4643c @ 0xca4643c  (thumb)

undefined4 FUN_0ca4643c(int param_1,uint param_2)

{
  if (param_2 < 0x40) {
    *(uint *)(param_1 + ((int)param_2 >> 5) * 4) =
         *(uint *)(param_1 + ((int)param_2 >> 5) * 4) | 1 << (param_2 & 0x1f);
    return 0;
  }
  return 0xffffffea;
}


