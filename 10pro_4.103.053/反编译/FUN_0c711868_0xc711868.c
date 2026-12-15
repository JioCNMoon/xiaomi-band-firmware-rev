// FUN_0c711868 @ 0xc711868  (thumb)

void FUN_0c711868(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = iRam2010a308;
  if ((iRam2010a308 != 0) && (uVar2 = FUN_0c8fff2c(), *(byte *)(iVar1 + 0x1c) != uVar2)) {
    *(char *)(iVar1 + 0x1c) = (char)uVar2;
    FUN_0ca4ef40(6,0,0x2cc7b634,0x2cc7b604,0x2cdd64cc,uVar2,uVar2 == 2);
                    /* WARNING: Could not recover jumptable at 0x0c7118ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eb244)(0x3d,uVar2 == 2);
    return;
  }
  return;
}


