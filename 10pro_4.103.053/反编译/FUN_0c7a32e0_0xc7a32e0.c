// FUN_0c7a32e0 @ 0xc7a32e0  (thumb)

void FUN_0c7a32e0(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if (cRam201115aa != '\0') {
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - iRam20111578;
    FUN_0ca4ef40(6,0,0x2cc99384,0x2cc966e4,0x2cde320c,cRam201115aa,uRam201115ac,uRam201115ad,
                 uRam201115ab);
    cRam201115aa = '\0';
    FUN_0ca4ef40(6,0,0x2cc993b8,0x2cc966e4,0x2cde320c,uRam20111558,uRam2011155c,uRam20111560,
                 uRam20111564);
    uVar2 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x3e,4,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1,0x20111558,4);
  }
  return;
}


