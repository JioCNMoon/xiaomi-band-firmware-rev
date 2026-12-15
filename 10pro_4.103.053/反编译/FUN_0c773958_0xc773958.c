// FUN_0c773958 @ 0xc773958  (thumb)

void FUN_0c773958(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int aiStack_30 [7];
  
  if (uRam200e3570._4_4_ != 0 || uRam200e3570._4_4_ < (5 < (uint)uRam200e3570)) {
    FUN_0c8edbd8((uint)uRam200e3570,uRam200e3570._4_4_,
                 uRam200e3570._4_4_ - (5 >= (uint)uRam200e3570));
    uRam200e3570._0_4_ = 5;
    uRam200e3570._4_4_ = 0;
  }
  iRam2010e550 = 0;
  iRam2010e554 = 0;
  uVar2 = CONCAT44(uRam200e3570._4_4_,(uint)uRam200e3570);
  if (param_1 != 0) {
    uVar3 = FUN_0ca4fa14(0);
    FUN_0ca4ef40(6,0,0x2cc8dd48,0x2cca1904,0x2cddcba0,param_1,uVar3);
    aiStack_30[3] = 0xc773371;
    aiStack_30[4] = 0;
    aiStack_30[1] = 0;
    aiStack_30[2] = 0;
    aiStack_30[5] = 0;
    aiStack_30[0] = param_1;
    uRam200e3570 = FUN_0c8ed49c(aiStack_30);
    FUN_0ca61a5c(1,&uStack_40);
    uVar1 = iStack_38 / 1000000;
    iRam2010e550 = uStack_40 * 1000 + uVar1;
    iRam2010e554 = ((iStack_3c +
                    ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                     (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                    (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                   ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar1);
    uVar2 = uRam200e3570;
  }
  uRam200e3570._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
  uRam200e3570._0_4_ = (uint)uVar2;
  return;
}


