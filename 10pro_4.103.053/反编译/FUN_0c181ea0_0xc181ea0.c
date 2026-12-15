// FUN_0c181ea0 @ 0xc181ea0  (thumb)

bool FUN_0c181ea0(int param_1,uint param_2,uint param_3)

{
  if (*(uint *)(param_1 + 0x40) <= param_2) {
    return false;
  }
  return (param_3 & ~*(uint *)(*(int *)(param_1 + 0x3c) + param_2 * 4)) == 0;
}


