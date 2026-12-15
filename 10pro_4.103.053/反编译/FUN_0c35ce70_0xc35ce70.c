// FUN_0c35ce70 @ 0xc35ce70  (thumb)

void FUN_0c35ce70(void)

{
  undefined4 *puVar1;
  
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


