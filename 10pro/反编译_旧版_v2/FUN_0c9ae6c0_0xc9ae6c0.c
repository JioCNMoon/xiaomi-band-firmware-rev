// FUN_0c9ae6c0 @ 0xc9ae6c0  (FUN_0c3a2658)

void FUN_0c9ae6c0(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  
  uVar2 = uRam2013efc0;
  if (cRam2013ef1c != '\0') {
    func_0x0c130d20(6,0x2ccac8a8,0x2cb88b28,0x2cdbb654);
    return;
  }
  uVar4 = (uint)bRam2013f138;
  if (uVar4 == 0) {
    func_0x0c130d20(6,0x2ccac8c8,0x2cb88b28,0x2cdbb654);
    return;
  }
  uVar3 = uRam2013efc0 & 0xff;
  if (uVar4 <= uVar3) {
    func_0x0c130d20(6,0x2ccac8e8,0x2cb88b28,0x2cdbb654,uVar4,uVar3);
    return;
  }
  if (cRam2013f139 == '\0') {
    func_0x0c130d20(6,0x2ccac90c,0x2cb88b28,0x2cdbb654);
    return;
  }
  if (iRam2013f120 != 0 || iRam2013f124 != 0) {
    lVar6 = func_0x0c9e4aec();
    uVar5 = CONCAT44(uRam2013f134,uRam2013f130);
    uVar1 = CONCAT44(uRam2013f128._4_4_,(undefined4)uRam2013f128);
    lVar6 = lVar6 - CONCAT44(iRam2013f124,iRam2013f120);
    if ((int)((ulonglong)lVar6 >> 0x20) < (int)(uint)((uint)lVar6 < 3)) goto LAB_0c9ae730;
  }
  func_0x0c2239dc(0x2013f098);
  func_0x0c21bd0c(uRam2013ef10);
  func_0x0c223b84(0x2013f098,0xca6dbc9,86400000,0,0);
  func_0x0c9ad910(uVar3);
  cRam2013f139 = '\x01';
  uRam2013f128 = func_0x0c131664(0);
  uVar5 = func_0x0c9e4aec();
  bRam2013f138 = (byte)uVar2;
  uVar1 = uRam2013f128;
LAB_0c9ae730:
  uRam2013f134 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uRam2013f130 = (undefined4)uVar5;
  uRam2013f128._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2013f128._0_4_ = (undefined4)uVar1;
  return;
}


