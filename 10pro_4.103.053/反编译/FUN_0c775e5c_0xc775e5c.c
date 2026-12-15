// FUN_0c775e5c @ 0xc775e5c  (thumb)

void FUN_0c775e5c(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  uint auStack_30 [8];
  
  bVar1 = FUN_0c76ba24(2);
  if ((9 < bVar1 - 1) && (bVar1 != 0x14)) {
    return;
  }
  uVar2 = FUN_0c76ba24(7);
  uVar3 = FUN_0c77cca0(0x20,0);
  if (uVar3 < uVar2) {
    uVar5 = (uint)(ushort)(uVar2 - uVar3);
  }
  else {
    if (uVar3 != 0) {
      uVar7 = FUN_0c76ba24(0xb);
      uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
      uVar8 = FUN_0c76ba24(0xc);
      uVar6 = (uint)((ulonglong)uVar8 >> 0x20);
      if (uVar5 < uVar6 || uVar6 - uVar5 < (uint)((uint)uVar7 <= (uint)uVar8)) {
        auStack_30[4] = 0x2cddcdfc;
        FUN_0ca4ef40(4,0,0x2cc8e760,0x2cca1904);
        FUN_0c76ee00(0);
      }
    }
    uVar5 = 0;
  }
  if (uRam200e3570._4_4_ != 0 || uRam200e3570._4_4_ < (5 < (uint)uRam200e3570)) {
    FUN_0c8edbd8((uint)uRam200e3570,uRam200e3570._4_4_,
                 uRam200e3570._4_4_ - (5 >= (uint)uRam200e3570));
    uRam200e3570._0_4_ = 5;
    uRam200e3570._4_4_ = 0;
  }
  iRam2010e550 = 0;
  iRam2010e554 = 0;
  uVar7 = CONCAT44(uRam200e3570._4_4_,(uint)uRam200e3570);
  if (uVar5 != 0) {
    uVar4 = FUN_0ca4fa14(0);
    FUN_0ca4ef40(6,0,0x2cc8dd48,0x2cca1904,0x2cddcba0,uVar5,uVar4);
    auStack_30[3] = 0xc773371;
    auStack_30[4] = 0;
    auStack_30[1] = 0;
    auStack_30[2] = 0;
    auStack_30[5] = 0;
    auStack_30[0] = uVar5;
    uRam200e3570 = FUN_0c8ed49c(auStack_30);
    FUN_0ca61a5c(1,&uStack_40);
    uVar5 = iStack_38 / 1000000;
    iRam2010e550 = uStack_40 * 1000 + uVar5;
    iRam2010e554 = ((iStack_3c +
                    ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                     (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                   ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar5);
    uVar7 = uRam200e3570;
  }
  uRam200e3570._4_4_ = (uint)((ulonglong)uVar7 >> 0x20);
  uRam200e3570._0_4_ = (uint)uVar7;
  return;
}


