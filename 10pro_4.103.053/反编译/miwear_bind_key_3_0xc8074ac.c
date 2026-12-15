// miwear_bind_key_3 @ 0xc8074ac  (thumb)

void miwear_bind_key_3(void)

{
  int iVar1;
  
  FUN_0c8da010(0xc807509);
  FUN_0c8a9c7c(0x260000);
  FUN_0c8a9bc0(0x260000);
  FUN_0c8daab8(0x2ccaadec);
  if (iRam20114160 == 0) {
LAB_0c8074f6:
    iVar1 = 0;
  }
  else {
    if (*(char *)(iRam20114160 + 0x10) == '\0') {
      FUN_0c806680();
      if (iRam20114160 == 0) goto LAB_0c8074f6;
    }
    iVar1 = iRam20114160;
    if (*(int *)(iRam20114160 + 0x14) != 0) {
      FUN_0c8056e4(*(int *)(iRam20114160 + 0x14));
      iVar1 = iRam20114160;
    }
  }
  func_0x0c596b38(iVar1);
  iRam20114160 = 0;
  return;
}


