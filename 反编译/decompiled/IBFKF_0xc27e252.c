/* IBFKF @ 0xc27e252 */

undefined4 IBFKF(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r9;
  char in_NG;
  
  if ((in_NG == '\0') || (*(int *)(unaff_r5 + 0x10) == 0)) {
    uVar2 = 6;
    (**(code **)(unaff_r9 + 8))();
    iVar1 = 0;
  }
  else {
    (**(code **)(unaff_r9 + 8))();
    iVar1 = *(int *)(unaff_r5 + 0x10);
    uVar2 = 0;
    *(int *)(iVar1 + 0x1c) = unaff_r9;
  }
  *unaff_r6 = iVar1;
  return uVar2;
}

