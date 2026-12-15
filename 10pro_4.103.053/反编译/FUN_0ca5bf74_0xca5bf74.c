// FUN_0ca5bf74 @ 0xca5bf74  (thumb)

int FUN_0ca5bf74(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    FUN_0ca5b9a8();
    for (piVar2 = (int *)iRam2013416c; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = func_0x0cbbb310(param_1,piVar2 + 1);
      if (iVar1 == 0) {
        FUN_0ca5b9bc();
        return (int)piVar2;
      }
    }
    FUN_0ca5b9bc();
  }
  return 0;
}


