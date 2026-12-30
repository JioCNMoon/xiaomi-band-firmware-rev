// FUN_0c0ed7a8 @ 0xc0ed7a8  (thumb)

void FUN_0c0ed7a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  char *unaff_r6;
  undefined4 *unaff_r8;
  
  iVar1 = FUN_0c0930c0();
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6436dc,0x2c7439c5,0x2c64642b);
    FUN_0c070790();
    *(undefined4 *)(unaff_r4 + 0x14) = 0;
    FUN_0c06b0e8(3,0x2c6436ff,0x2c7439c5,0x2c646843);
    if (*unaff_r6 != '\0') {
      FUN_0c06b0e8(6,0x2c643719,0x2c7439c5,0x2c646843);
      refresh_chart_data();
    }
  }
  else {
    uVar2 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x14) = unaff_r5;
    weatherTomorrowTemperatureMinFahrenheit(uVar2,0x2c624ff2,&UNK_0c16b341);
  }
  return;
}


