// FUN_0c73e6c0 @ 0xc73e6c0  (thumb)

void FUN_0c73e6c0(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cc86438,0x2cc87ddc,0x2cdd91a0);
  uVar2 = FUN_0ca4fa14(0);
  uStack_1c = 0x2cbcbd50;
  if (cRam200e0240 != '\0') {
    uStack_1c = 0x2cd0731c;
  }
  uStack_20 = 0;
  uStack_24 = 0x2cd0731c;
  iVar1 = FUN_0c8fadf4();
  FUN_0c8fa818(0x33,&uStack_24,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1 - iRam2010cc20,
               &uStack_24,3);
  if (iRam2010cc28 != 0) {
    FUN_0c738514();
    iRam2010cc28 = 0;
  }
  uRam2010cc2c = 0;
  return;
}


