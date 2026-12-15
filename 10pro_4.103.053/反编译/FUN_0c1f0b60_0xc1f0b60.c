// FUN_0c1f0b60 @ 0xc1f0b60  (thumb)

undefined4 FUN_0c1f0b60(void)

{
  undefined4 uVar1;
  
  if (cRam200fe7a0 == '\0') {
    if (cRam200fe828 == '\0') goto joined_r0x0c1f0bde;
  }
  else {
    uVar1 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar1,uRam200fe798,uRam200fe7a2);
    if (cRam200fe828 == '\0') goto joined_r0x0c1f0bde;
  }
  uVar1 = FUN_0c1d9c60();
  FUN_0c34d95c(uVar1,uRam200fe798,uRam200fe82a);
joined_r0x0c1f0bde:
  if (cRam200fe8b0 != '\0') {
    uVar1 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar1,uRam200fe798,uRam200fe8b2);
  }
  if (cRam200fe938 != '\0') {
    uVar1 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar1,uRam200fe798,uRam200fe93a);
  }
  if (cRam200fe9c0 != '\0') {
    uVar1 = FUN_0c1d9c60();
    FUN_0c34d95c(uVar1,uRam200fe798,uRam200fe9c2);
  }
  uVar1 = FUN_0c1d9c60();
  FUN_0c34d8b8(uVar1,uRam200fe798);
  if (iRam200fea4c != 0) {
    FUN_0c280a18();
    FUN_0c278508(iRam200fea4c,0xc1efded);
  }
  func_0x0c596e18(0x200fe798,0,0x2d8);
  return 0;
}


