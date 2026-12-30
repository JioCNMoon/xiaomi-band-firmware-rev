// FUN_0c9b6120 @ 0xc9b6120  (thumb)

undefined4 FUN_0c9b6120(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)func_0x0ca00d88(0x200eb7d4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)func_0x0ca00330(0x200eb7d4);
  }
  puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if ((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f) < 0) break;
    puVar2 = (undefined4 *)func_0x0ca00330(0x200eb7d4);
  }
  return *puVar2;
}


