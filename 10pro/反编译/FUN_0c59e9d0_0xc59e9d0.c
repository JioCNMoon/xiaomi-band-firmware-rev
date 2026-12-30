// FUN_0c59e9d0 @ 0xc59e9d0  (thumb)

int FUN_0c59e9d0(void)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uStack_70;
  undefined1 auStack_68 [20];
  int iStack_54;
  int iStack_4c;
  undefined1 auStack_3c [20];
  int iStack_28;
  int iStack_20;
  
  if ((uint)uRam2011f850 == 0 && uRam2011f850._4_4_ == 0) {
    uVar2 = FUN_0c131664(0);
  }
  else {
    uStack_70 = FUN_0c131664(0);
    FUN_0c1349ac(0x2011f850,auStack_68);
    FUN_0c1349ac(&uStack_70,auStack_3c);
    uVar2 = uStack_70;
    if (((iStack_4c == iStack_20) && (iStack_54 == iStack_28)) &&
       (uRam2011f850._4_4_ = uRam2011f850._4_4_ + (uint)(0xfffffffe < (uint)uRam2011f850),
       bVar1 = (uint)uRam2011f850 + 1 < (uint)uStack_70,
       (int)((uRam2011f850._4_4_ - uStack_70._4_4_) - (uint)bVar1) < 0 ==
       (SBORROW4(uRam2011f850._4_4_,uStack_70._4_4_) !=
       SBORROW4(uRam2011f850._4_4_ - uStack_70._4_4_,(uint)bVar1)))) goto LAB_0c59ea34;
  }
  if (iRam2011f85c != 0) {
    uRam2011f850 = uVar2;
    FUN_0c5fcef4();
    iRam2011f85c = 0;
    uRam200dbd94 = 0xffffffff;
    uVar2 = uRam2011f850;
  }
  uRam2011f850 = uVar2;
  uRam200dbd94 = FUN_0c5fc6ac(0x2011f85c);
  uVar2 = uRam2011f850;
LAB_0c59ea34:
  uRam2011f850._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  uRam2011f850._0_4_ = (uint)uVar2;
  return iRam2011f85c;
}


