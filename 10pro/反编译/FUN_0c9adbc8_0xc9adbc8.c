// FUN_0c9adbc8 @ 0xc9adbc8  (thumb)

void FUN_0c9adbc8(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if ((int)uRam2013efc0 < 2) {
    FUN_0c2239dc(0x2013f098);
    return;
  }
  lVar8 = FUN_0c9e4aec();
  lVar8 = lVar8 - CONCAT44(uRam2013f124,uRam2013f120);
  uVar2 = (uint)lVar8;
  iVar3 = (int)((ulonglong)lVar8 >> 0x20);
  uVar4 = (((iVar3 * 0x20 | uVar2 >> 0x1b) - iVar3) - (uint)(uVar2 * 0x20 < uVar2)) * 4 |
          uVar2 * 0x1f >> 0x1e;
  iVar3 = iVar3 + uVar4 + CARRY4(uVar2 * 0x7c,uVar2);
  uVar7 = uVar2 * 1000;
  uVar6 = iVar3 * 8 | uVar2 * 0x7d >> 0x1d;
  iVar5 = -(uint)(uVar7 >= 86400000) - uVar6;
  if (-uVar6 < (uint)(uVar7 < 86400000)) {
    FUN_0c2239dc(0x2013f098,iVar3,uVar4,iVar5);
    FUN_0c21bd0c(uRam2013ef10);
    FUN_0c223b84(0x2013f098,&UNK_0ca6dbc9,uVar2 * -1000 + 86400000,-uVar6 - (uint)(86400000 < uVar7)
                 ,0);
  }
  else {
    uVar1 = (undefined1)uRam2013efc0;
    uVar2 = uRam2013efc0 & 0xff;
    FUN_0c2239dc(0x2013f098,iVar3,uVar4,iVar5);
    FUN_0c21bd0c(uRam2013ef10);
    FUN_0c223b84(0x2013f098,&UNK_0ca6dbc9,86400000,0,0);
    iVar3 = FUN_0c9ad864(uVar2);
    if (iVar3 != 0) {
      FUN_0c9ad910(uVar2);
      FUN_0c9e4354();
      uRam2013f139 = 1;
      uRam2013f128 = FUN_0c131664(0);
      uRam2013f130 = FUN_0c9e4aec();
      uRam2013f138 = uVar1;
      return;
    }
  }
  return;
}


