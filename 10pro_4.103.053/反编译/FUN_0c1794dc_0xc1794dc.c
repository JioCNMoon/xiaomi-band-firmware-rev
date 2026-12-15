// FUN_0c1794dc @ 0xc1794dc  (thumb)

void FUN_0c1794dc(void)

{
  int *piVar1;
  
  piVar1 = (int *)func_0x0c195b84();
  *(byte *)(*piVar1 + 0x18) = *(byte *)(*piVar1 + 0x18) | 1;
  FUN_0c175a30(*piVar1,piVar1);
  if ((int)((uint)*(byte *)(piVar1 + 4) << 0x1f) < 0) {
    FUN_0c17a334(piVar1[3]);
  }
  if ((piVar1 != (int *)0x20101378) && (piVar1 != (int *)0x0)) {
    FUN_0ca57f88();
    return;
  }
  return;
}


