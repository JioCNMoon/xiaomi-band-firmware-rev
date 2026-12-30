// FUN_0c4b47f0 @ 0xc4b47f0  (thumb)

void FUN_0c4b47f0(void)

{
  undefined4 uVar1;
  
  if (iRam201137b4 != 0) {
    uVar1 = FUN_0c980f68();
    set_map_gnss_type(uVar1,iRam201137b4);
    iRam201137b4 = 0;
  }
  if (iRam201137b0 != 0) {
    FUN_0c9e528c();
    iRam201137b0 = 0;
  }
  if (iRam201137ac != 0) {
    FUN_0c98151c();
    iRam201137ac = 0;
  }
  return;
}


