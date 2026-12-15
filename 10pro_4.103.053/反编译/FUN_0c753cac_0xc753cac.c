// FUN_0c753cac @ 0xc753cac  (thumb)

void FUN_0c753cac(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_14;
  
  FUN_0ca4ef40(6,0,0x2cc88ba4,0x2cc87ddc,0x2cdda9e0);
  uRam2010d380 = 0;
  uRam2010d37c = 0;
  uStack_14 = 0;
  iVar1 = FUN_0c54c948(0x2cc88bc4,2);
  if (iVar1 == 0) {
    uStack_14 = 0x2cd1b4a0;
  }
  else {
    uStack_14 = 0x2cd146e4;
    if (iVar1 == 1) {
      uStack_14 = 0x2cc74a0c;
    }
  }
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x3a,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_14,1);
  return;
}


