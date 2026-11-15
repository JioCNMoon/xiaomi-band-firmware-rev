/* Bd_BB @ 0xc12a32c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Bd_BB(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c1241d4(_DAT_0c12a338,0x50);
  piVar2 = (int *)((ulonglong)uVar3 >> 0x20);
  if (((short *)uVar3 == (short *)0x0) || (piVar2 == (int *)0x0)) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *piVar2 = (int)*(short *)uVar3;
  }
  return uVar1;
}

