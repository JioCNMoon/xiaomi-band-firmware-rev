// remove_toast_notification @ 0xc0594d0  (FUN_0c3a2658)

int remove_toast_notification(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  
  if (param_3 == 0) {
    if (param_4 < 1) {
      iVar5 = 1;
      iVar7 = iVar5;
    }
    else {
      psVar8 = (short *)(param_1 + -2);
      iVar5 = 0;
      do {
        psVar8 = psVar8 + 1;
        iVar5 = (int)*psVar8 * (int)*psVar8 + iVar5;
      } while ((short *)(param_1 + param_4 * 2 + -2) != psVar8);
      psVar8 = (short *)(param_2 + -2);
      iVar5 = iVar5 + 1;
      psVar9 = psVar8 + param_4;
      iVar7 = 0;
      do {
        psVar8 = psVar8 + 1;
        iVar7 = (int)*psVar8 * (int)*psVar8 + iVar7;
      } while (psVar9 != psVar8);
      iVar7 = iVar7 + 1;
    }
  }
  else {
    iVar7 = 1;
    if (param_4 < 1) {
      iVar5 = 1;
    }
    else {
      psVar8 = (short *)(param_1 + -2);
      iVar5 = 1;
      psVar9 = (short *)(param_2 + -2);
      iVar7 = 1;
      do {
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
        sVar1 = (short)((uint)((int)*psVar8 << 0xf) >> 0x10);
        sVar3 = (short)((uint)((int)*psVar9 << 0xf) >> 0x10);
        sVar4 = sVar1 + sVar3;
        sVar1 = sVar1 - sVar3;
        iVar5 = (int)sVar4 * (int)sVar4 + iVar5;
        iVar7 = (int)sVar1 * (int)sVar1 + iVar7;
      } while ((short *)(param_1 + param_4 * 2 + -2) != psVar8);
    }
  }
  sVar4 = func_0x0c05aae0(iVar5);
  iVar5 = (int)sVar4;
  sVar4 = func_0x0c05aae0(iVar7);
  iVar7 = (int)sVar4;
  if (iVar7 < iVar5) {
    iVar5 = func_0x0c05ac78(iVar5);
    lVar2 = (longlong)(iVar7 << 0xf) * (longlong)iVar5;
    uVar6 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1;
    if (0x7ffe < (int)uVar6) {
      uVar6 = 0x7fff;
    }
    sVar4 = (short)uVar6;
    sVar4 = (short)(((int)sVar4 *
                     (int)(short)((short)((int)sVar4 *
                                          (int)(short)((short)((int)sVar4 *
                                                               (int)(short)((short)(sVar4 * 0x1348 +
                                                                                    0x4000 >> 0xf) +
                                                                           -0x2ea7) + 0x4000 >> 0xf)
                                                      + -0x15) + 0x4000 >> 0xf) + 0x7fff) + 0x4000)
                    * 2 >> 0x11);
  }
  else {
    iVar7 = func_0x0c05ac78(iVar7);
    lVar2 = (longlong)(iVar5 << 0xf) * (longlong)iVar7;
    uVar6 = (uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1;
    if (0x7ffe < (int)uVar6) {
      uVar6 = 0x7fff;
    }
    sVar4 = (short)uVar6;
    sVar4 = 0x6488 - (short)(((int)sVar4 *
                              (int)(short)((short)((int)sVar4 *
                                                   (int)(short)((short)((int)sVar4 *
                                                                        (int)(short)((short)(sVar4 *
                                                                                             0x1348 
                                                  + 0x4000 >> 0xf) + -0x2ea7) + 0x4000 >> 0xf) +
                                                  -0x15) + 0x4000 >> 0xf) + 0x7fff) + 0x4000) * 2 >>
                            0x11);
  }
  return sVar4 * 0x517d >> 0xf;
}


