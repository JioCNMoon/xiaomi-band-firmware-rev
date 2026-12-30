// FUN_0c79f1ac @ 0xc79f1ac  (thumb)

int * FUN_0c79f1ac(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c79fbfc();
  if (iVar1 == 0) {
    func_0x0c4c88b8(2,0x2cc878e4,0x3c,0x2cda29a4,0x2cc87968);
  }
  else {
    piVar2 = (int *)func_0x0c4c7a40(4);
    if (piVar2 != (int *)0x0) {
      func_0x0c4c9520(piVar2,0,4);
      *piVar2 = iVar1;
      return piVar2;
    }
    FUN_0c7a0270(iVar1);
    func_0x0c4c88b8(3,0x2cc878e4,0x44,0x2cda29a4,0x2cc87984);
  }
  return (int *)0x0;
}


