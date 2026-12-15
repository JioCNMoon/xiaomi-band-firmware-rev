// FUN_0c767a5c @ 0xc767a5c  (thumb)

void FUN_0c767a5c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam2010e020 != 0) {
    return;
  }
  uStack_1c = uRam2cddbf50;
  uStack_18 = uRam2cddbf54;
  uStack_14 = uRam2cddbf58;
  iRam2010e020 = FUN_0c5f5674(&uStack_1c,0);
  if ((iRam2010e020 == 0) && (FUN_0ca4ef40(3,0,0x2cc8bd58,0x2cc8b690,0x2cddbf38), iRam2010e020 == 0)
     ) {
    FUN_0ca4ef40(3,0,0x2cc8bd7c,0x2cc8b690,0x2cddbf28);
    return;
  }
  iVar2 = iRam2010e020;
  *(undefined4 *)(iRam2010e020 + 0x84) = 0xc766581;
  *(undefined4 *)(iVar2 + 0x88) = 0xc7666b9;
  puVar1 = (undefined4 *)(iVar2 + 0x80);
  *puVar1 = 0xc7678d1;
  FUN_0c8f9304(puVar1);
  return;
}


