// FUN_0c8aada4 @ 0xc8aada4  (thumb)

undefined4 FUN_0c8aada4(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)func_0x0c5961e0(0x200eb28c);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = (int *)func_0x0c596278(0x200eb28c);
  }
  puVar2 = (undefined4 *)func_0x0c596278(0x200eb28c);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if ((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f) < 0) break;
    puVar2 = (undefined4 *)func_0x0c596278(0x200eb28c);
  }
  return *puVar2;
}


