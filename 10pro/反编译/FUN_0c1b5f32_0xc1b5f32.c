// FUN_0c1b5f32 @ 0xc1b5f32  (thumb)

uint FUN_0c1b5f32(int param_1,int *param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  param_3 = param_3 & 0x7fffffff;
  if (9 < (param_3 + 0x7fffffff & 0x7fffffff)) goto LAB_0c1b6100;
  if (*(char *)((int)param_2 + 7) < '\0') {
    uVar4 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 4);
  }
  uVar7 = uVar4 - 0x30;
  if (9 < uVar7) goto LAB_0c1b6100;
  if (uVar4 == 0x30) {
    if (param_3 == 1) {
      uVar7 = 0x80000000;
      goto LAB_0c1b6114;
    }
    goto LAB_0c1b6100;
  }
  if (param_3 == 1) {
    uVar7 = uVar7 | 0x80000000;
    goto LAB_0c1b6114;
  }
  if (*(char *)((int)param_2 + 7) < '\0') {
    uVar4 = *(ushort *)((int)param_2 + 0x12) - 0x30;
    if (9 < uVar4) goto LAB_0c1b6100;
    lVar1 = (ulonglong)uVar7 * 10 + (longlong)(int)uVar4;
    uVar7 = (uint)lVar1;
    if (param_3 != 2) {
      uVar4 = *(ushort *)(param_2 + 5) - 0x30;
      if (9 < uVar4) goto LAB_0c1b6100;
      lVar1 = lVar1 * 5;
      uVar6 = (uint)lVar1;
      uVar7 = uVar4 + uVar6 * 2;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar6,uVar6) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar6 * 2);
      if (param_3 != 3) {
        uVar4 = *(ushort *)((int)param_2 + 0x16) - 0x30;
        if (9 < uVar4) goto LAB_0c1b6100;
        bVar8 = CARRY4(uVar7 * 4,uVar7);
        uVar3 = uVar7 * 5;
        uVar6 = uVar7 >> 0x1e;
        uVar2 = uVar7 * 10;
        uVar7 = uVar4 + uVar2;
        iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
        if (param_3 != 4) {
          uVar4 = *(ushort *)(param_2 + 6) - 0x30;
          if (9 < uVar4) goto LAB_0c1b6100;
          uVar6 = uVar7 >> 0x1e;
          bVar8 = CARRY4(uVar7 * 4,uVar7);
          uVar3 = uVar7 * 5;
          uVar2 = uVar7 * 10;
          uVar7 = uVar4 + uVar2;
          iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
          if (param_3 != 5) {
            uVar4 = *(ushort *)((int)param_2 + 0x1a) - 0x30;
            if (9 < uVar4) goto LAB_0c1b6100;
            bVar8 = CARRY4(uVar7 * 4,uVar7);
            uVar3 = uVar7 * 5;
            uVar6 = uVar7 >> 0x1e;
            uVar2 = uVar7 * 10;
            uVar7 = uVar4 + uVar2;
            iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
            if (param_3 != 6) {
              uVar4 = *(ushort *)(param_2 + 7) - 0x30;
              if (9 < uVar4) goto LAB_0c1b6100;
              bVar8 = CARRY4(uVar7 * 4,uVar7);
              uVar2 = uVar7 * 5;
              uVar6 = uVar7 >> 0x1e;
              uVar3 = uVar7 * 10;
              uVar7 = uVar4 + uVar3;
              iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
              if (param_3 != 7) {
                uVar4 = *(ushort *)((int)param_2 + 0x1e) - 0x30;
                if (9 < uVar4) goto LAB_0c1b6100;
                uVar6 = uVar7 >> 0x1e;
                bVar8 = CARRY4(uVar7 * 4,uVar7);
                uVar2 = uVar7 * 5;
                uVar3 = uVar7 * 10;
                uVar7 = uVar4 + uVar3;
                iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2)
                        + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                if (param_3 != 8) {
                  uVar4 = *(ushort *)(param_2 + 8) - 0x30;
                  if (9 < uVar4) goto LAB_0c1b6100;
                  bVar8 = CARRY4(uVar7 * 4,uVar7);
                  uVar2 = uVar7 * 5;
                  uVar6 = uVar7 >> 0x1e;
                  uVar3 = uVar7 * 10;
                  uVar7 = uVar4 + uVar3;
                  iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                  if (param_3 == 10) {
                    uVar4 = (uint)*(ushort *)((int)param_2 + 0x22);
                    goto joined_r0x0c1b628e;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    uVar4 = *(byte *)((int)param_2 + 0x11) - 0x30;
    if (9 < uVar4) goto LAB_0c1b6100;
    lVar1 = (ulonglong)uVar7 * 10 + (longlong)(int)uVar4;
    uVar7 = (uint)lVar1;
    if (param_3 != 2) {
      uVar4 = *(byte *)((int)param_2 + 0x12) - 0x30;
      if (9 < uVar4) goto LAB_0c1b6100;
      lVar1 = lVar1 * 5;
      uVar6 = (uint)lVar1;
      uVar7 = uVar4 + uVar6 * 2;
      iVar5 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar6,uVar6) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar6 * 2);
      if (param_3 != 3) {
        uVar4 = *(byte *)((int)param_2 + 0x13) - 0x30;
        if (9 < uVar4) goto LAB_0c1b6100;
        bVar8 = CARRY4(uVar7 * 4,uVar7);
        uVar3 = uVar7 * 5;
        uVar6 = uVar7 >> 0x1e;
        uVar2 = uVar7 * 10;
        uVar7 = uVar4 + uVar2;
        iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
        if (param_3 != 4) {
          uVar4 = *(byte *)(param_2 + 5) - 0x30;
          if (9 < uVar4) goto LAB_0c1b6100;
          uVar6 = uVar7 >> 0x1e;
          bVar8 = CARRY4(uVar7 * 4,uVar7);
          uVar3 = uVar7 * 5;
          uVar2 = uVar7 * 10;
          uVar7 = uVar4 + uVar2;
          iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                  ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
          if (param_3 != 5) {
            uVar4 = *(byte *)((int)param_2 + 0x15) - 0x30;
            if (9 < uVar4) goto LAB_0c1b6100;
            bVar8 = CARRY4(uVar7 * 4,uVar7);
            uVar3 = uVar7 * 5;
            uVar6 = uVar7 >> 0x1e;
            uVar2 = uVar7 * 10;
            uVar7 = uVar4 + uVar2;
            iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
            if (param_3 != 6) {
              uVar4 = *(byte *)((int)param_2 + 0x16) - 0x30;
              if (9 < uVar4) goto LAB_0c1b6100;
              uVar6 = uVar7 >> 0x1e;
              bVar8 = CARRY4(uVar7 * 4,uVar7);
              uVar3 = uVar7 * 5;
              uVar2 = uVar7 * 10;
              uVar7 = uVar4 + uVar2;
              iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                      ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
              if (param_3 != 7) {
                uVar4 = *(byte *)((int)param_2 + 0x17) - 0x30;
                if (9 < uVar4) goto LAB_0c1b6100;
                bVar8 = CARRY4(uVar7 * 4,uVar7);
                uVar3 = uVar7 * 5;
                uVar6 = uVar7 >> 0x1e;
                uVar2 = uVar7 * 10;
                uVar7 = uVar4 + uVar2;
                iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
                if (param_3 != 8) {
                  uVar4 = *(byte *)(param_2 + 6) - 0x30;
                  if (9 < uVar4) goto LAB_0c1b6100;
                  bVar8 = CARRY4(uVar7 * 4,uVar7);
                  uVar2 = uVar7 * 5;
                  uVar6 = uVar7 >> 0x1e;
                  uVar3 = uVar7 * 10;
                  uVar7 = uVar4 + uVar3;
                  iVar5 = (iVar5 + (iVar5 * 4 | uVar6) + (uint)bVar8) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3);
                  if (param_3 == 10) {
                    uVar4 = (uint)*(byte *)((int)param_2 + 0x19);
joined_r0x0c1b628e:
                    uVar4 = uVar4 - 0x30;
                    if (((9 < uVar4) ||
                        (bVar8 = CARRY4(uVar7 * 4,uVar7), uVar2 = uVar7 * 5, uVar6 = uVar7 >> 0x1e,
                        uVar3 = uVar7 * 10, uVar7 = uVar4 + uVar3,
                        (iVar5 + (iVar5 << 2 | uVar6) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2)
                        + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar3) != 0)) ||
                       ((int)uVar7 < 0)) {
LAB_0c1b6100:
                      uVar4 = FUN_0c1b5b34(param_1,param_2,1);
                      return uVar4;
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
  uVar7 = uVar7 | 0x80000000;
LAB_0c1b6114:
  iVar5 = *param_2;
  *param_2 = iVar5 + -1;
  if (0 < iVar5 + -1) {
    return uVar7;
  }
  if (*(byte *)((int)param_2 + 0xb) < 0x40) {
    (**(code **)(param_1 + 4))(param_1 + 0x10);
    return uVar7;
  }
  FUN_0c1b3ab0();
  return uVar7;
}


