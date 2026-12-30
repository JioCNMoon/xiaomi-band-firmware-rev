// FUN_0c9b0638 @ 0xc9b0638  (thumb)

void FUN_0c9b0638(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = bRam2013fbd1;
  uVar2 = (uint)bRam2013fbd2;
  uVar3 = (uint)bRam2013fbd1;
  FUN_0c130d20(6,0x2ccad4e0,0x2ccad3b4,0x2cdbba80,*(undefined4 *)(uVar3 * 4 + 0x2cdbbf70),
               *(undefined4 *)(uVar2 * 4 + 0x2cdbbf70));
  FUN_0c9e4b10(0x2ccad6e0,0);
  if ((((uVar2 == 1) && (uVar3 == 0)) && (SeApi_TmsSetCityConfig(1,0), iRam2013f524 < 1)) &&
     (cRam2013f52c != '\0')) {
    bRam2013f600 = bVar1;
    FUN_0c21bd0c(uRam2013f368);
    FUN_0c223b84(0x2013f578,&UNK_0ca70709,0,0,8);
  }
  uRam2013fbd0 = 0;
  if (cRam2013fbd4 != '\0') {
    cRam2013fbd4 = '\0';
    FUN_0c9b02b4(uVar2,uRam2013fbd5,uRam2013fbd6);
  }
  FUN_0c9e4b1c(0x2ccad6e0,0);
  return;
}


