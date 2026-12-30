// FUN_0c475628 @ 0xc475628  (thumb)

longlong FUN_0c475628(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                     uint param_7,int param_8,int param_9,undefined4 param_10,uint param_11,
                     int param_12,int param_13)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar9 = CONCAT44(param_6,param_5);
  if (param_5 != 0 || param_6 != 0) {
    uVar1 = param_1 - param_3;
    iVar2 = (param_2 - param_4) - (uint)(param_1 < param_3);
    lVar9 = CONCAT44(iVar2,uVar1);
    if (uVar1 != 0 || iVar2 != 0) {
      if ((int)((0x20c49b - iVar2) - (uint)(0xa5e353f6 < uVar1)) < 0 ==
          (SBORROW4(0x20c49b,iVar2) != SBORROW4(0x20c49b - iVar2,(uint)(0xa5e353f6 < uVar1)))) {
        lVar9 = FUN_0c486984((int)((ulonglong)uVar1 * 1000),
                             iVar2 * 1000 + (int)((ulonglong)uVar1 * 1000 >> 0x20));
      }
      else {
        uVar10 = FUN_0c486984();
        iVar2 = (int)(uVar10 >> 0x20);
        uVar1 = (uint)uVar10;
        lVar9 = CONCAT44(uVar1,uVar1);
        bVar8 = SBORROW4(0x20c49b,iVar2) != SBORROW4(0x20c49b - iVar2,(uint)(0xa5e353f6 < uVar1));
        bVar7 = (int)((0x20c49b - iVar2) - (uint)(0xa5e353f6 < uVar1)) < 0;
        if (bVar7 == bVar8) {
          param_6 = 1000;
          lVar9 = (uVar10 & 0xffffffff) * 1000;
        }
        if (bVar7 == bVar8) {
          lVar9 = CONCAT44(param_6 * iVar2 + (int)((ulonglong)lVar9 >> 0x20),(int)lVar9);
        }
        else {
          lVar9 = 0x7fffffffffffffff;
        }
      }
      iVar2 = (int)((ulonglong)lVar9 >> 0x20);
      uVar1 = param_11 - param_7;
      iVar5 = (param_12 - param_8) - (uint)(param_11 < param_7);
      if ((int)((0x20c49b - iVar5) - (uint)(0xa5e353f6 < uVar1)) < 0 ==
          (SBORROW4(0x20c49b,iVar5) != SBORROW4(0x20c49b - iVar5,(uint)(0xa5e353f6 < uVar1)))) {
        if ((int)((iVar5 + 0x20c49c) - (uint)(uVar1 < 0x5a1cac0a)) < 0 ==
            (SBORROW4(iVar5,-0x20c49c) != SBORROW4(iVar5 + 0x20c49c,(uint)(uVar1 < 0x5a1cac0a)))) {
          uVar6 = (param_13 - param_9) / 1000;
          uVar3 = (uint)((ulonglong)uVar1 * 1000);
          uVar4 = uVar6 + uVar3;
          iVar5 = iVar5 * 1000 + (int)((ulonglong)uVar1 * 1000 >> 0x20) +
                  ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar3);
        }
        else {
          uVar4 = 0;
          iVar5 = -0x80000000;
        }
        bVar7 = uVar4 < (uint)lVar9;
        if ((int)((iVar5 - iVar2) - (uint)bVar7) < 0 !=
            (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar7))) {
          return lVar9 - CONCAT44(iVar5,uVar4);
        }
      }
      lVar9 = 0;
    }
  }
  return lVar9;
}


