// FUN_0c984578 @ 0xc984578  (thumb)

void FUN_0c984578(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_0c404db0();
  iVar2 = 0;
  uRam2013e938 = param_1;
  uVar1 = coroutine(1);
  uRam2013e93c = (ushort)uVar1 & 0xff | (ushort)((uVar1 & 0xff) << 8);
  uRam2013e93e = 0;
  uRam2013e940 = 0;
  uRam2013e948 = 0x10;
  uRam2013e944 = report_screen_on_count_power_event(0x40);
  uRam2013e94c = 0;
  uRam2013e950 = 0;
  uRam2013e958 = 0x10;
  uRam2013e954 = report_screen_on_count_power_event(0x100);
  uRam2013e95c = 0;
  iRam2013e960 = FUN_0c31afe0(0x2ccaa65c,0);
  iRam2013e968 = FUN_0c31afe0(0x2ccaa684,0);
  iRam2013e964 = -iRam2013e968;
  FUN_0c223994(param_1,0x2013e970);
  if (4 < iRam2013e960) {
    if (iRam2013e960 < 10) {
      iVar2 = 0x3c;
    }
    else if (iRam2013e960 == 10) {
      iVar2 = 300;
    }
    else {
      iVar2 = 600;
    }
  }
  if (iRam2013e968 < iVar2) {
    FUN_0c984364();
  }
  FUN_0c981450(0xe,&UNK_0ca44491,0);
  backIn(&UNK_0ca44501);
  if (uRam2013e93c._1_1_ == '\0') {
    FUN_0c130d20(6,0x2ccaa6d0,0x2ccaa634,0x2cdb9b2c,0x2cc0f070);
    return;
  }
  FUN_0c130d20(6,0x2ccaa6ac,0x2ccaa634,0x2cdb9b2c,0x2cc0f070);
  return;
}


