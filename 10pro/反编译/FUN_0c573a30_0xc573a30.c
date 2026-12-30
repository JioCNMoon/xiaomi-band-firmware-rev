// FUN_0c573a30 @ 0xc573a30  (thumb)

void FUN_0c573a30(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbdc234,0x2cbdc210,0x2cd38324);
  iVar1 = iRam2011d2f0;
  iRam2011d2f0 = iRam2011d2f8;
  if (iRam2011d2fc == 0) {
    iRam2011d2f0 = iRam2011d2fc;
    iRam2011d2fc = FUN_0c9e5048(0x2cd11344,&UNK_0c633add);
    iVar1 = iRam2011d2f0;
    iRam2011d2f0 = iRam2011d2f8;
  }
  iRam2011d2f8 = iRam2011d2f0;
  iVar2 = iRam2011d2f4;
  if (iRam2011d2f0 == 0) {
    iRam2011d2f8 = FUN_0c9e5048(0x2cd464bc,&UNK_0c633b7d);
    iVar1 = iRam2011d2f0;
    iVar2 = iRam2011d2f4;
  }
  iRam2011d2f0 = iVar2;
  if (iRam2011d2f0 == 0) {
    iRam2011d2f4 = iRam2011d2f0;
    iRam2011d2f4 = FUN_0c9e5048(0x2cdc30a8,&UNK_0c633acd);
    iRam2011d2f0 = iRam2011d2f0 + 1;
    return;
  }
  iRam2011d2f4 = iRam2011d2f0;
  iRam2011d2f0 = iVar1 + 1;
  return;
}


