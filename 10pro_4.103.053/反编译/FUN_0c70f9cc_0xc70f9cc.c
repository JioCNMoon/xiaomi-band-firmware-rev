// FUN_0c70f9cc @ 0xc70f9cc  (thumb)

void FUN_0c70f9cc(void)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0ca4ef40(6,0,0x2cc7ad38,0x2cc7b4b4,0x2cdd6078);
  iVar1 = iRam2010a2f8;
  if (iRam2010a2f8 != 0) {
    *(undefined4 *)(iRam2010a2f8 + 0x18) = 5;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_0c70e00c();
    pcVar2 = *(code **)((uint)*(byte *)(iRam2010a2f8 + 0x20) * 0xc + 0x2cdd6194);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0);
    }
    FUN_0c710db4(0);
    FUN_0c710e30();
    *(undefined1 *)(iRam2010a2f8 + 0x20) = 0;
    FUN_0c8a991c(0x230000);
    FUN_0ca4ef40(6,0,0x2cc7ad88,0x2cc7b4b4,0x2cdd6078);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc7ad54,0x2cc7b4b4,0x2cdd6078);
  return;
}


