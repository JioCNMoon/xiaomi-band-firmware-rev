// FUN_0c002054 @ 0xc002054  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c002054(int param_1)

{
  uint *puVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    puVar1 = (uint *)0x7ffa000;
  }
  else {
    puVar1 = _FUN_0c002078;
    if (param_1 != 1) {
      return 0;
    }
  }
  bVar2 = (*puVar1 & 1) == 0;
  if (bVar2) {
    puVar1[1] = 1;
  }
  if (bVar2) {
    *puVar1 = 1;
  }
  else {
    puVar1[0xe] = 1;
  }
  return 0;
}


