// mm_malloc @ 0xc01a45c  (thumb)

uint mm_malloc(int param_1,uint param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
              short param_7,int param_8,undefined4 param_9,int param_10)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int extraout_s15;
  
  param_10 = param_10 + (-param_10 & 3U);
  iVar11 = param_10 + (param_2 + 3) * 4;
  if ((param_2 == param_3 * 2 || (int)(param_2 + param_3 * -2) < 0 != SBORROW4(param_2,param_3 * 2))
     || (param_4 == 0)) {
    uVar3 = FUN_0c01a220(param_1,param_10,param_3,param_2,param_9,iVar11);
    log_service(param_10,param_2,param_3,param_6);
    if (param_8 != 0) {
      charger_manage(param_10,param_1,param_2,uVar3,(int)param_7);
    }
    goto LAB_0c01a4c0;
  }
  iVar16 = *(int *)((param_4 + -1) * 4 + 0x3c029f38) * param_3 + param_2;
  iVar7 = func_0x0c01c0dc(iVar16);
  lVar2 = (longlong)((short)param_2 * 0x7fff) * (longlong)iVar7;
  uVar1 = (ushort)((ulonglong)lVar2 >> 0x10) >> 0xf | (ushort)((int)((ulonglong)lVar2 >> 0x20) << 1)
  ;
  iVar7 = (int)(short)uVar1 * (int)(short)uVar1 >> 0x10;
  uVar3 = func_0x0c01bfd8(iVar7);
  uVar4 = func_0x0c01bfd8(0x7fff - iVar7);
  if ((int)(param_2 + param_5 * -8) < 0 == SBORROW4(param_2,param_5 * 8)) {
    iVar7 = 1;
    do {
      iVar12 = iVar7;
      iVar7 = iVar12 + 1;
    } while ((int)(param_5 * (iVar12 * iVar12 + iVar12) + ((int)param_5 >> 2)) < (int)param_2);
    if (param_5 < 0x101) goto LAB_0c01a6f2;
    uVar10 = param_2 / param_5;
    if ((int)param_5 < 1) goto LAB_0c01a55a;
LAB_0c01a66c:
    uVar13 = 0;
    iVar7 = param_1;
    do {
      miwear_rtc_checker(iVar7,uVar10,uVar3,(int)(short)-(short)uVar4);
      uVar13 = uVar13 + 1;
      miwear_capture_service(iVar7,uVar10,iVar12,uVar4,(int)(short)-(short)uVar3);
      param_10 = extraout_s15;
      iVar7 = iVar7 + uVar10 * 2;
    } while (param_5 != uVar13);
  }
  else if (param_5 < 0x101) {
    iVar12 = 0;
LAB_0c01a6f2:
    uVar10 = (uint)((ulonglong)(param_2 >> (0x1fU - LZCOUNT(-param_5 & param_5) & 0xff)) *
                    (ulonglong)
                    *(uint *)((param_5 >> (0x20U - LZCOUNT(-param_5 & param_5) & 0xff)) * 4 +
                             0x3c0288f8) >> 0x20);
    if (param_5 <= param_2 - uVar10 * param_5) {
      uVar10 = uVar10 + 1;
    }
    if (param_5 != 0) {
      if (iVar12 != 0) goto LAB_0c01a66c;
      goto LAB_0c01a53a;
    }
  }
  else {
    uVar10 = param_2 / param_5;
    if (0 < (int)param_5) {
LAB_0c01a53a:
      uVar13 = 0;
      iVar7 = param_1;
      do {
        uVar13 = uVar13 + 1;
        miwear_rtc_checker(iVar7,uVar10);
        iVar7 = iVar7 + uVar10 * 2;
      } while (param_5 != uVar13);
    }
  }
LAB_0c01a55a:
  uVar3 = FUN_0c01a220(param_1,param_10,param_3,param_2,param_9,iVar11);
  log_service(param_10,param_2,param_3,param_6);
  if (param_8 == 0) goto LAB_0c01a4c0;
  charger_manage(param_10,param_1,param_2,uVar3,(int)param_7);
  iVar11 = func_0x0c01c0dc(iVar16);
  lVar2 = (longlong)((short)param_2 * 0x7fff) * (longlong)iVar11;
  uVar1 = (ushort)((ulonglong)lVar2 >> 0x10) >> 0xf | (ushort)((int)((ulonglong)lVar2 >> 0x20) << 1)
  ;
  iVar11 = (int)(short)uVar1 * (int)(short)uVar1 >> 0x10;
  uVar3 = func_0x0c01bfd8(iVar11);
  func_0x0c01bfd8(0x7fff - iVar11);
  if ((int)param_2 < (int)(param_5 << 3)) {
    if (param_5 < 0x101) {
      iVar11 = 0;
      goto LAB_0c01a6c8;
    }
    if ((int)param_5 < 1) goto LAB_0c01a4c0;
LAB_0c01a6d2:
    uVar13 = 0;
    do {
      uVar13 = uVar13 + 1;
      miwear_rtc_checker(param_1,uVar10);
      param_1 = param_1 + uVar10 * 2;
    } while (param_5 != uVar13);
  }
  else {
    iVar16 = 1;
    do {
      iVar11 = iVar16;
      iVar16 = iVar11 + 1;
    } while ((int)(param_5 * (iVar11 * iVar11 + iVar11) + ((int)param_5 >> 2)) < (int)param_2);
    if (param_5 < 0x101) {
LAB_0c01a6c8:
      if ((int)param_5 < 1) goto LAB_0c01a4c0;
      if (iVar11 == 0) goto LAB_0c01a6d2;
    }
    else if ((int)param_5 < 1) goto LAB_0c01a4c0;
    uVar13 = 0;
    do {
      miwear_capture_service(param_1,uVar10,iVar11);
      uVar13 = uVar13 + 1;
      miwear_rtc_checker(param_1,uVar10,uVar3);
      param_1 = param_1 + uVar10 * 2;
    } while (param_5 != uVar13);
  }
LAB_0c01a4c0:
  if ((int)param_5 < 2) {
    return 1;
  }
  if ((int)param_5 < 0x101) {
    uVar10 = (uint)((ulonglong)(param_2 >> (0x1fU - LZCOUNT(-param_5 & param_5) & 0xff)) *
                    (ulonglong)
                    *(uint *)((param_5 >> (0x20U - LZCOUNT(-param_5 & param_5) & 0xff)) * 4 +
                             0x3c0288f8) >> 0x20);
    if (param_5 <= param_2 - uVar10 * param_5) {
      uVar10 = uVar10 + 1;
    }
  }
  else {
    uVar10 = param_2 / param_5;
  }
  iVar11 = 0;
  uVar13 = 0;
  uVar15 = 0;
  do {
    uVar17 = uVar10;
    if ((int)uVar10 < 1) {
      uVar17 = 1;
    }
    iVar16 = (param_10 + iVar11 * 4) * 0x20000000 >> 0x1f;
    iVar7 = -iVar16;
    if (uVar10 - 0xd < 0x7ffffff3) {
      if (iVar7 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = *(uint *)(param_10 + iVar11 * 4);
      }
      uVar5 = 0;
      uVar9 = 0;
      uVar6 = 0;
      uVar17 = uVar17 + iVar16;
      puVar8 = (uint *)(param_10 + (iVar7 + iVar11) * 4);
      do {
        uVar5 = uVar5 + 1;
        uVar9 = uVar9 | *puVar8;
        uVar6 = uVar6 | puVar8[1];
        puVar8 = puVar8 + 2;
      } while (uVar5 != uVar17 >> 1);
      uVar14 = uVar6 | uVar9 | uVar14;
      iVar16 = (uint)(iVar7 != 0) + (uVar17 & 0xfffffffe);
      if (uVar17 != (uVar17 & 0xfffffffe)) goto LAB_0c01a0fe;
    }
    else {
      uVar14 = 0;
      iVar16 = 0;
LAB_0c01a0fe:
      uVar14 = uVar14 | *(uint *)(param_10 + (iVar11 + iVar16) * 4);
      if (iVar16 + 1 < (int)uVar10) {
        uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 1 + iVar11) * 4);
        if (iVar16 + 2 < (int)uVar10) {
          uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 2 + iVar11) * 4);
          if (iVar16 + 3 < (int)uVar10) {
            uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 3 + iVar11) * 4);
            if (iVar16 + 4 < (int)uVar10) {
              uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 4 + iVar11) * 4);
              if (iVar16 + 5 < (int)uVar10) {
                uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 5 + iVar11) * 4);
                if (iVar16 + 6 < (int)uVar10) {
                  uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 6 + iVar11) * 4);
                  if (iVar16 + 7 < (int)uVar10) {
                    uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 7 + iVar11) * 4);
                    if (iVar16 + 8 < (int)uVar10) {
                      uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 8 + iVar11) * 4);
                      if (iVar16 + 9 < (int)uVar10) {
                        uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 9 + iVar11) * 4);
                        if (iVar16 + 10 < (int)uVar10) {
                          uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 10 + iVar11) * 4);
                          if (iVar16 + 0xb < (int)uVar10) {
                            uVar14 = uVar14 | *(uint *)(param_10 + (iVar16 + 0xb + iVar11) * 4);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (uVar14 != 0) {
      uVar14 = 1;
    }
    uVar17 = uVar13 & 0xff;
    uVar13 = uVar13 + 1;
    iVar11 = iVar11 + uVar10;
    uVar15 = uVar15 | uVar14 << uVar17;
    if (param_5 == uVar13) {
      return uVar15;
    }
  } while( true );
}


