// FUN_0c01a744 @ 0xc01a744  (thumb)

uint FUN_0c01a744(int param_1,uint param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
                 short param_7,int param_8)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  
  param_8 = param_8 + (-param_8 & 3U);
  uVar3 = miwear_activity_service(param_8,param_2,param_3,param_6);
  charger_manage(param_8,param_1,param_2,uVar3,(int)param_7);
  if ((param_2 == param_3 * 2 || (int)(param_2 + param_3 * -2) < 0 != SBORROW4(param_2,param_3 * 2))
     || (param_4 == 0)) goto nfc_stack_bridge;
  iVar15 = up_progmem_write(*(int *)((param_4 + -1) * 4 + 0x3c029f38) * param_3 + param_2);
  lVar2 = (longlong)((short)param_2 * 0x7fff) * (longlong)iVar15;
  uVar1 = (ushort)((ulonglong)lVar2 >> 0x10) >> 0xf | (ushort)((int)((ulonglong)lVar2 >> 0x20) << 1)
  ;
  iVar15 = (int)(short)uVar1 * (int)(short)uVar1 >> 0x10;
  uVar3 = FUN_0c01bfd8(iVar15);
  FUN_0c01bfd8(0x7fff - iVar15);
  if ((int)(param_2 + param_5 * -8) < 0 == SBORROW4(param_2,param_5 * 8)) {
    iVar15 = 1;
    do {
      iVar13 = iVar15;
      iVar15 = iVar13 + 1;
    } while ((int)(param_5 * (iVar13 * iVar13 + iVar13) + ((int)param_5 >> 2)) < (int)param_2);
    if (param_5 < 0x101) goto LAB_0c01a85e;
    uVar9 = param_2 / param_5;
    if ((int)param_5 < 1) goto nfc_stack_bridge;
LAB_0c01a82a:
    uVar10 = 0;
    do {
      miwear_capture_service(param_1,uVar9,iVar13);
      uVar10 = uVar10 + 1;
      miwear_rtc_checker(param_1,uVar9,uVar3);
      param_1 = param_1 + uVar9 * 2;
    } while (param_5 != uVar10);
  }
  else {
    if (param_5 < 0x101) {
      iVar13 = 0;
LAB_0c01a85e:
      uVar9 = (uint)((ulonglong)(param_2 >> (0x1fU - LZCOUNT(-param_5 & param_5) & 0xff)) *
                     (ulonglong)
                     *(uint *)((param_5 >> (0x20U - LZCOUNT(-param_5 & param_5) & 0xff)) * 4 +
                              0x3c0288f8) >> 0x20);
      if (param_5 <= param_2 - uVar9 * param_5) {
        uVar9 = uVar9 + 1;
      }
      if (param_5 == 0) goto nfc_stack_bridge;
      if (iVar13 != 0) goto LAB_0c01a82a;
    }
    else {
      uVar9 = param_2 / param_5;
      if ((int)param_5 < 1) goto nfc_stack_bridge;
    }
    uVar10 = 0;
    do {
      uVar10 = uVar10 + 1;
      miwear_rtc_checker(param_1,uVar9);
      param_1 = param_1 + uVar9 * 2;
    } while (param_5 != uVar10);
  }
nfc_stack_bridge:
  if ((int)param_5 < 2) {
    return 1;
  }
  if ((int)param_5 < 0x101) {
    uVar9 = (uint)((ulonglong)(param_2 >> (0x1fU - LZCOUNT(-param_5 & param_5) & 0xff)) *
                   (ulonglong)
                   *(uint *)((param_5 >> (0x20U - LZCOUNT(-param_5 & param_5) & 0xff)) * 4 +
                            0x3c0288f8) >> 0x20);
    if (param_5 <= param_2 - uVar9 * param_5) {
      uVar9 = uVar9 + 1;
    }
  }
  else {
    uVar9 = param_2 / param_5;
  }
  iVar15 = 0;
  uVar10 = 0;
  uVar12 = 0;
  do {
    uVar14 = uVar9;
    if ((int)uVar9 < 1) {
      uVar14 = 1;
    }
    iVar13 = (param_8 + iVar15 * 4) * 0x20000000 >> 0x1f;
    iVar6 = -iVar13;
    if (uVar9 - 0xd < 0x7ffffff3) {
      if (iVar6 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(uint *)(param_8 + iVar15 * 4);
      }
      uVar4 = 0;
      uVar8 = 0;
      uVar5 = 0;
      uVar14 = uVar14 + iVar13;
      puVar7 = (uint *)(param_8 + (iVar6 + iVar15) * 4);
      do {
        uVar4 = uVar4 + 1;
        uVar8 = uVar8 | *puVar7;
        uVar5 = uVar5 | puVar7[1];
        puVar7 = puVar7 + 2;
      } while (uVar4 != uVar14 >> 1);
      uVar11 = uVar5 | uVar8 | uVar11;
      iVar13 = (uint)(iVar6 != 0) + (uVar14 & 0xfffffffe);
      if (uVar14 != (uVar14 & 0xfffffffe)) goto LAB_0c01a0fe;
    }
    else {
      uVar11 = 0;
      iVar13 = 0;
LAB_0c01a0fe:
      uVar11 = uVar11 | *(uint *)(param_8 + (iVar15 + iVar13) * 4);
      if (iVar13 + 1 < (int)uVar9) {
        uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 1 + iVar15) * 4);
        if (iVar13 + 2 < (int)uVar9) {
          uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 2 + iVar15) * 4);
          if (iVar13 + 3 < (int)uVar9) {
            uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 3 + iVar15) * 4);
            if (iVar13 + 4 < (int)uVar9) {
              uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 4 + iVar15) * 4);
              if (iVar13 + 5 < (int)uVar9) {
                uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 5 + iVar15) * 4);
                if (iVar13 + 6 < (int)uVar9) {
                  uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 6 + iVar15) * 4);
                  if (iVar13 + 7 < (int)uVar9) {
                    uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 7 + iVar15) * 4);
                    if (iVar13 + 8 < (int)uVar9) {
                      uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 8 + iVar15) * 4);
                      if (iVar13 + 9 < (int)uVar9) {
                        uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 9 + iVar15) * 4);
                        if (iVar13 + 10 < (int)uVar9) {
                          uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 10 + iVar15) * 4);
                          if (iVar13 + 0xb < (int)uVar9) {
                            uVar11 = uVar11 | *(uint *)(param_8 + (iVar13 + 0xb + iVar15) * 4);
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
    if (uVar11 != 0) {
      uVar11 = 1;
    }
    uVar14 = uVar10 & 0xff;
    uVar10 = uVar10 + 1;
    iVar15 = iVar15 + uVar9;
    uVar12 = uVar12 | uVar11 << uVar14;
    if (param_5 == uVar10) {
      return uVar12;
    }
  } while( true );
}


