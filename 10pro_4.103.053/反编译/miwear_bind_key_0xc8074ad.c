// miwear_bind_key @ 0xc8074ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_bind_key(void)

{
  int *piVar1;
  int iVar2;
  
  func_0x0c8da010(_DAT_0c8074fc);
  func_0x0c8a9c7c(0x260000);
  piVar1 = _DAT_0c807500;
  func_0x0c8a9bc0(0x260000);
  func_0x0c8daab8(_DAT_0c807504);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
LAB_0c8074f6:
    iVar2 = 0;
  }
  else {
    if (*(char *)(iVar2 + 0x10) == '\0') {
      func_0x0c806680();
      iVar2 = *piVar1;
      if (iVar2 == 0) goto LAB_0c8074f6;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      func_0x0c8056e4(*(int *)(iVar2 + 0x14));
      iVar2 = *piVar1;
    }
  }
  func_0x0c596b38(iVar2);
  *piVar1 = 0;
  return;
}


