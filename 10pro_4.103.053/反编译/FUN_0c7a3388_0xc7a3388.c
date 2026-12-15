// FUN_0c7a3388 @ 0xc7a3388  (thumb)

void FUN_0c7a3388(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  uRam20111568 = param_2;
  uRam2011156c = param_1;
  if (cRam201115ab != '\0') {
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - iRam20111578;
    cRam201115ab = 0;
    FUN_0ca4ef40(6,0,0x2cc993f4,0x2cc966e4,0x2cde31d4,uRam20111568,uRam2011156c);
    uVar2 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x3f,2,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),iVar1,0x20111568,2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc993dc,0x2cc966e4,0x2cde31d4);
  return;
}


