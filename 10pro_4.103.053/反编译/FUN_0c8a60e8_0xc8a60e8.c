// FUN_0c8a60e8 @ 0xc8a60e8  (thumb)

void FUN_0c8a60e8(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar2 = uRam20116d88;
  if (cRam20116d0c != '\0') {
    FUN_0ca4ef40(6,0,0x2ccc3714,0x2ccc3704,0x2cdfb628);
    return;
  }
  uVar4 = (uint)bRam20116eb8;
  if (uVar4 == 0) {
    FUN_0ca4ef40(6,0,0x2ccc3734,0x2ccc3704,0x2cdfb628);
    return;
  }
  uVar3 = uRam20116d88 & 0xff;
  if (uVar4 <= uVar3) {
    FUN_0ca4ef40(6,0,0x2ccc3754,0x2ccc3704,0x2cdfb628,uVar4,uVar3);
    return;
  }
  if (cRam20116eb9 == '\0') {
    FUN_0ca4ef40(6,0,0x2ccc3778,0x2ccc3704,0x2cdfb628);
    return;
  }
  if (iRam20116e98 != 0 || iRam20116e9c != 0) {
    lVar6 = FUN_0c8fadf4();
    uVar5 = CONCAT44(uRam20116eac,uRam20116ea8);
    uVar1 = CONCAT44(uRam20116ea0._4_4_,(undefined4)uRam20116ea0);
    lVar6 = lVar6 - CONCAT44(iRam20116e9c,iRam20116e98);
    if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < 3)) goto LAB_0c8a6158;
  }
  FUN_0c280a18(0x20116e38);
  FUN_0c2789f0(uRam20116d00);
  FUN_0c280bc0(0x20116e38,0xc8a58d1,86400000,0,0);
  FUN_0c8a522c(uVar3);
  cRam20116eb9 = '\x01';
  uRam20116ea0 = FUN_0ca4fa14(0);
  uVar5 = FUN_0c8fadf4();
  bRam20116eb8 = (byte)uVar2;
  uVar1 = uRam20116ea0;
LAB_0c8a6158:
  uRam20116eac = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam20116ea8 = (undefined4)uVar5;
  uRam20116ea0._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20116ea0._0_4_ = (undefined4)uVar1;
  return;
}


