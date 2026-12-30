// FUN_0c630cac @ 0xc630cac  (thumb)

int FUN_0c630cac(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if (unaff_r4[1] != 0) {
    FUN_0c12a8bc(unaff_r7 + 0xc,0x101,0x2cb5c644);
    unaff_r5 = unaff_r7 + 0xc;
  }
  iVar1 = FUN_0c110a98(unaff_r5,6,0x1ff);
  *unaff_r4 = iVar1;
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0c1245bc();
    iVar1 = -*piVar2;
  }
  else {
    unaff_r4[2] = 0;
    iVar1 = 0;
  }
  return iVar1;
}


