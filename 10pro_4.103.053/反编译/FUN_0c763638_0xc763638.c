// FUN_0c763638 @ 0xc763638  (thumb)

int * FUN_0c763638(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam2010dffc;
  if (((piRam2010dffc != (int *)0x0) && (piVar1 = (int *)*piRam2010dffc, piVar1 != (int *)0x0)) &&
     (piVar1 = piRam2010e014, piRam2010e014 != (int *)0x0)) {
    iVar2 = FUN_0c8fff18();
    if (iVar2 == 1) {
      piVar1 = (int *)(uint)bRam2010dff8;
    }
    else {
      piVar1 = (int *)0x1;
    }
    return piVar1;
  }
  return piVar1;
}


