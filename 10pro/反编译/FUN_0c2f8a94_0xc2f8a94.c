// FUN_0c2f8a94 @ 0xc2f8a94  (thumb)

void FUN_0c2f8a94(void)

{
  int iVar1;
  
  iVar1 = iRam20103c90;
  if (cRam20103ca0 != '\0') {
    cRam20103ca0 = '\0';
    uRam20103da4 = 0;
    *piRam20103c94 = iRam20103c90;
    iRam20103c90 = 0;
    *(int **)(iVar1 + 4) = piRam20103c94;
    piRam20103c94 = (int *)0x0;
    *piRam20103c9c = iRam20103c98;
    *(int **)(iRam20103c98 + 4) = piRam20103c9c;
    iRam20103c98 = 0;
    piRam20103c9c = (int *)0x0;
  }
  return;
}


