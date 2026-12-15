// FUN_0c1fc778 @ 0xc1fc778  (thumb)

int * FUN_0c1fc778(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c957e70(0x2cbd7d1c);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0x19) {
      uRam200d297c = FUN_0c94b914(3);
      uRam200d2984 = 100000;
      uRam200d2980 = 7;
      piVar1 = (int *)FUN_0c9602dc();
      bRam20100bd1 = (byte)~(byte)((uint)piVar1 >> 0x18) >> 7;
      return piVar1;
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


