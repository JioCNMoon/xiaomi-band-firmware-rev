// FUN_0c1b1c88 @ 0xc1b1c88  (thumb)

undefined4 FUN_0c1b1c88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = piRam200befb0;
  if (piRam200befb0 != (int *)0x0) {
    if (*piRam200befb0 != 0) {
      lv_freetype_cache_context_delete(*piRam200befb0,0,param_3,0x200befb0,param_4);
      FUN_0c467a00(*piVar1);
      FUN_0c467a10(*piVar1);
    }
    FUN_0c17fdac(piVar1);
  }
  return 0;
}


