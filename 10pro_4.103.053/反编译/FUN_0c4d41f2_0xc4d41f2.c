// FUN_0c4d41f2 @ 0xc4d41f2  (thumb)

undefined4 * FUN_0c4d41f2(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0ca47fd4();
  piVar2 = (int *)puVar1[1];
  *puVar1 = 0x2cdb44e8;
  puVar1[1] = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  FUN_0c9c1eac(puVar1,8);
  return puVar1;
}


