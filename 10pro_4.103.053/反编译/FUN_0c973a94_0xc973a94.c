// FUN_0c973a94 @ 0xc973a94  (thumb)

int FUN_0c973a94(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (param_3 != 0) {
    uVar6 = (uint)((ulonglong)param_1 * 9000000);
    iVar4 = param_2 * 9000000 + (int)((ulonglong)param_1 * 9000000 >> 0x20);
    if (param_2 < (int)(uint)(param_1 == 0)) {
      if (iVar4 < 0) {
        bVar7 = 0xff800000 < uVar6;
        uVar6 = uVar6 + 0x7fffff;
        iVar4 = iVar4 + (uint)bVar7;
      }
      uVar6 = uVar6 >> 0x17 | iVar4 << 9;
      iVar5 = iVar4 >> 0x17;
      iVar4 = iVar5 + ((((iVar5 << 5 | (uint)(iVar4 << 9) >> 0x1b) - iVar5) -
                       (uint)(uVar6 * 0x20 < uVar6)) * 0x200 | uVar6 * 0x1f >> 0x17) +
                      (uint)CARRY4(uVar6 * 0x3e00,uVar6);
      uVar9 = FUN_0ca9dcb8(uVar6 * 1000000,
                           iVar5 + (((iVar4 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar4) -
                                   (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) +
                                   (uint)CARRY4(uVar6 * 999999,uVar6),param_3,(int)param_3 >> 0x1f,
                           param_4);
      uVar1 = (uint)uVar9 - 5;
      uVar6 = (int)((ulonglong)uVar9 >> 0x20) - (uint)((uint)uVar9 < 5);
      uVar2 = (uVar1 & 0xfffffff) + (uVar1 >> 0x1c | uVar6 * 0x10 & 0xfffffff) + (uVar6 >> 0x18) +
              ((int)uVar6 >> 0x1f & 3U);
      uVar2 = (uVar2 - (((uint)((ulonglong)uVar2 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar2 / 5)) +
              ((int)uVar6 >> 0x1f & 0xfffffffcU);
      lVar8 = (ulonglong)(uVar1 - uVar2) * 0xcccccccd;
      uVar3 = (uint)lVar8;
      iVar4 = (int)((ulonglong)lVar8 >> 0x20) +
              ((uVar6 - ((int)uVar2 >> 0x1f)) - (uint)(uVar1 < uVar2)) * -0x33333333 +
              (uVar1 - uVar2) * -0x33333334;
      uVar6 = -(iVar4 >> 0x1f);
      return param_4 + (uVar6 + uVar3 >> 1 | (iVar4 + (uint)CARRY4(uVar6,uVar3)) * -0x80000000);
    }
    uVar6 = uVar6 >> 0x17 | iVar4 * 0x200;
    iVar5 = iVar4 >> 0x17;
    iVar4 = iVar5 + ((((iVar5 << 5 | (uint)(iVar4 * 0x200) >> 0x1b) - iVar5) -
                     (uint)(uVar6 * 0x20 < uVar6)) * 0x200 | uVar6 * 0x1f >> 0x17) +
                    (uint)CARRY4(uVar6 * 0x3e00,uVar6);
    lVar8 = FUN_0ca9dcb8(uVar6 * 1000000,
                         iVar5 + (((iVar4 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar4) -
                                 (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) +
                                 (uint)CARRY4(uVar6 * 999999,uVar6),param_3,(int)param_3 >> 0x1f,
                         param_4);
    uVar6 = (uint)(lVar8 + 5);
    uVar1 = (uint)((ulonglong)(lVar8 + 5) >> 0x20);
    uVar2 = (uVar6 & 0xfffffff) + (uVar6 >> 0x1c | uVar1 * 0x10 & 0xfffffff) + (uVar1 >> 0x18) +
            ((int)uVar1 >> 0x1f & 3U);
    uVar3 = (uVar2 - (((uint)((ulonglong)uVar2 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar2 / 5)) +
            ((int)uVar1 >> 0x1f & 0xfffffffcU);
    lVar8 = (ulonglong)(uVar6 - uVar3) * 0xcccccccd;
    uVar2 = (uint)lVar8;
    iVar4 = (int)((ulonglong)lVar8 >> 0x20) +
            ((uVar1 - ((int)uVar3 >> 0x1f)) - (uint)(uVar6 < uVar3)) * -0x33333333 +
            (uVar6 - uVar3) * -0x33333334;
    uVar6 = -(iVar4 >> 0x1f);
    param_3 = uVar6 + uVar2 >> 1 | (iVar4 + (uint)CARRY4(uVar6,uVar2)) * -0x80000000;
  }
  return param_4 + param_3;
}


