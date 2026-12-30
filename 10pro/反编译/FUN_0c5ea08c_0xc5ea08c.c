// FUN_0c5ea08c @ 0xc5ea08c  (thumb)

void FUN_0c5ea08c(void)

{
  int iVar1;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd438b8);
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 8) {
    FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd438b8);
    return;
  }
  FUN_0c130d20(6,0x2cbfa07c,0x2cbf71b0,0x2cd438b8,*(undefined4 *)(iRam201244fc + 0x4c));
  iVar1 = *(int *)(iRam201244fc + 0x4c);
  if (iVar1 != 1) {
    iVar1 = 0;
  }
  isArray(uRam200de420,iVar1);
  return;
}


