// FUN_0c31ee84 @ 0xc31ee84  (thumb)

undefined4 * FUN_0c31ee84(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = puRam200d52f0; (puVar1 != (undefined4 *)0x0 && (*(int *)*puVar1 != param_1));
      puVar1 = (undefined4 *)puVar1[-1]) {
  }
  return puVar1;
}


