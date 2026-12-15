// FUN_0c347980 @ 0xc347980  (thumb)

undefined4 * FUN_0c347980(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0ca57fd4(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c347e34(0xca57f89);
    *puVar1 = uVar2;
    puVar1[1] = 0;
  }
  return puVar1;
}


