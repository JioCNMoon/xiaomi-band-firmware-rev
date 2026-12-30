// FUN_0c3ca890 @ 0xc3ca890  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3ca890(undefined4 param_1)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  FUN_0c3c6afc(param_1,unaff_r7 + 4);
  pbVar2 = _FUN_0c3ca8d0;
  sVar1 = *(short *)(unaff_r7 + 10);
  if (sVar1 == 0) {
    FUN_0c06b0e8(3,0x2c74ef6e,0x2c64c861,0x2c750881);
    unaff_r5 = 0;
  }
  else {
    bVar3 = *(byte *)(unaff_r4 + 8);
    if (10 < bVar3 - 1) {
      bVar3 = 10;
    }
    *_FUN_0c3ca8d0 = bVar3;
    (**(code **)(iRam200a1d40 + 0x18))
              (sVar1,*(undefined4 *)(unaff_r4 + 0xc),unaff_r4 + 0x14,unaff_r4 + 0x20);
    *pbVar2 = 10;
  }
  return unaff_r5;
}


