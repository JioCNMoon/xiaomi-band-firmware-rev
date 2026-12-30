// FUN_0c9a5850 @ 0xc9a5850  (thumb)

void FUN_0c9a5850(void)

{
  int *piVar1;
  int iVar2;
  
  if (iRam2013eae0 == 0) {
    iRam2013eae0 = func_0x0ca00ea8(0x2cce56f4,0x10,0x100000,&UNK_0ca657ed,0,&UNK_0ca6581d);
  }
  piVar1 = piRam201032a4;
  if (iRam2013eadc == 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      iVar2 = func_0x0ca00a48(piVar1[3],0x2cb356a0);
      if (iVar2 == 0) {
        iRam2013eadc = (int)piVar1;
        return;
      }
    }
  }
  return;
}


