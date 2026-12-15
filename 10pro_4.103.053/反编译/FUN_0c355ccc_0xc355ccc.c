// FUN_0c355ccc @ 0xc355ccc  (thumb)

void FUN_0c355ccc(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc4cc,0x2cd9ff68);
  }
  FUN_0c35c1d8();
  FUN_0ca4584c(0x20101dec);
  FUN_0c347eac(uRam20101de8);
  FUN_0ca458a8(0x20101dec);
  if (iRam20101f48 != 0) {
    FUN_0c35c86c();
  }
  if (iRam20101f4c != 0) {
    FUN_0c35c86c();
  }
  puVar1 = uRam20101f50._4_4_;
  *(undefined4 **)((int)uRam20101f50 + 4) = uRam20101f50._4_4_;
  *puVar1 = (int)uRam20101f50;
  uRam20101f50 = 0;
  FUN_0c347e50(uRam20101f80);
  uRam20101f80 = 0;
  if (iRam20101f88 != 0) {
    FUN_0c35cfe4();
    FUN_0c353264(iRam20101f88);
    iRam20101f88 = 0;
  }
  return;
}


