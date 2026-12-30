// FUN_0c316be6 @ 0xc316be6  (thumb)

uint FUN_0c316be6(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_r7;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  
  FUN_0c1a6bd8();
  FUN_0c1a5f00();
  FUN_0c1a5ef0();
  FUN_0c1a68b4();
  FUN_0c195c2c();
  uVar1 = FUN_0c195c40();
  if (uVar1 != 0) {
    FUN_0c130d20(3,0x2cb5d560,0x2cd0115c,0x66);
    return uVar1;
  }
  FUN_0c1a5f10();
  FUN_0c1a6098();
  lVar4 = gatts_miwear_write_request_callback();
  while( true ) {
    uVar1 = FUN_0c1a6344();
    if (uVar1 == 0) {
      return 0;
    }
    lVar5 = gatts_miwear_write_request_callback();
    uVar2 = (uint)((ulonglong)(lVar5 - lVar4) >> 0x20);
    bVar3 = 10000 < (uint)(lVar5 - lVar4);
    if (uVar2 != 0 || uVar2 < bVar3) break;
    if ((uVar1 & 0xffffff7f) != 0xffff9700) {
      FUN_0c19336c(uVar1,unaff_r7 + 8,0x80);
      FUN_0c130d20(3,0x2cb5d5b4,0x2cd01140,0x49);
      if (-1 < (int)uVar1) {
        return uVar1;
      }
      goto LAB_0c316cd2;
    }
    FUN_0c135d0c(1000,uVar2 - !bVar3);
  }
  FUN_0c130d20(3,0x2cb5d588,0x2cd01140,0x3c);
  uVar1 = 0xffffff92;
LAB_0c316cd2:
  FUN_0c130d20(3,0x2cb5d5e0,0x2cd0115c,0x6f);
  return uVar1;
}


