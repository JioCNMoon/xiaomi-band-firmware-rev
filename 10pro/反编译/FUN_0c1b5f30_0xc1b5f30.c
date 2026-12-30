// FUN_0c1b5f30 @ 0xc1b5f30  (thumb)

uint FUN_0c1b5f30(int param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = param_2[1] & 0x7fffffff;
  if (9 < (uVar4 + 0x7fffffff & 0x7fffffff)) goto LAB_0c1b6100;
  if (*(char *)((int)param_2 + 7) < '\0') {
    uVar5 = (uint)*(ushort *)(param_2 + 4);
  }
  else {
    uVar5 = (uint)*(byte *)(param_2 + 4);
  }
  uVar8 = uVar5 - 0x30;
  if (9 < uVar8) goto LAB_0c1b6100;
  if (uVar5 == 0x30) {
    if (uVar4 == 1) {
      uVar8 = 0x80000000;
      goto LAB_0c1b6114;
    }
    goto LAB_0c1b6100;
  }
  if (uVar4 == 1) {
    uVar8 = uVar8 | 0x80000000;
    goto LAB_0c1b6114;
  }
  if (*(char *)((int)param_2 + 7) < '\0') {
    uVar5 = *(ushort *)((int)param_2 + 0x12) - 0x30;
    if (9 < uVar5) goto LAB_0c1b6100;
    lVar1 = (ulonglong)uVar8 * 10 + (longlong)(int)uVar5;
    uVar8 = (uint)lVar1;
    if (uVar4 != 2) {
      uVar5 = *(ushort *)(param_2 + 5) - 0x30;
      if (9 < uVar5) goto LAB_0c1b6100;
      lVar1 = lVar1 * 5;
      uVar7 = (uint)lVar1;
      uVar8 = uVar5 + uVar7 * 2;
      iVar6 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar7 * 2);
      if (uVar4 != 3) {
        uVar5 = *(ushort *)((int)param_2 + 0x16) - 0x30;
        if (9 < uVar5) goto LAB_0c1b6100;
        bVar9 = CARRY4(uVar8 * 4,uVar8);
        uVar3 = uVar8 * 5;
        uVar7 = uVar8 >> 0x1e;
        uVar2 = uVar8 * 10;
        uVar8 = uVar5 + uVar2;
        iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
        if (uVar4 != 4) {
          uVar5 = *(ushort *)(param_2 + 6) - 0x30;
          if (9 < uVar5) goto LAB_0c1b6100;
          uVar7 = uVar8 >> 0x1e;
          bVar9 = CARRY4(uVar8 * 4,uVar8);
          uVar3 = uVar8 * 5;
          uVar2 = uVar8 * 10;
          uVar8 = uVar5 + uVar2;
          iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
          if (uVar4 != 5) {
            uVar5 = *(ushort *)((int)param_2 + 0x1a) - 0x30;
            if (9 < uVar5) goto LAB_0c1b6100;
            bVar9 = CARRY4(uVar8 * 4,uVar8);
            uVar3 = uVar8 * 5;
            uVar7 = uVar8 >> 0x1e;
            uVar2 = uVar8 * 10;
            uVar8 = uVar5 + uVar2;
            iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
            if (uVar4 != 6) {
              uVar5 = *(ushort *)(param_2 + 7) - 0x30;
              if (9 < uVar5) goto LAB_0c1b6100;
              bVar9 = CARRY4(uVar8 * 4,uVar8);
              uVar2 = uVar8 * 5;
              uVar7 = uVar8 >> 0x1e;
              uVar3 = uVar8 * 10;
              uVar8 = uVar5 + uVar3;
              iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar2,uVar2) +
                      ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
              if (uVar4 != 7) {
                uVar5 = *(ushort *)((int)param_2 + 0x1e) - 0x30;
                if (9 < uVar5) goto LAB_0c1b6100;
                uVar7 = uVar8 >> 0x1e;
                bVar9 = CARRY4(uVar8 * 4,uVar8);
                uVar2 = uVar8 * 5;
                uVar3 = uVar8 * 10;
                uVar8 = uVar5 + uVar3;
                iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar2,uVar2)
                        + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                if (uVar4 != 8) {
                  uVar5 = *(ushort *)(param_2 + 8) - 0x30;
                  if (9 < uVar5) goto LAB_0c1b6100;
                  bVar9 = CARRY4(uVar8 * 4,uVar8);
                  uVar2 = uVar8 * 5;
                  uVar7 = uVar8 >> 0x1e;
                  uVar3 = uVar8 * 10;
                  uVar8 = uVar5 + uVar3;
                  iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                  if (uVar4 == 10) {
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
    uVar5 = *(byte *)((int)param_2 + 0x11) - 0x30;
    if (9 < uVar5) goto LAB_0c1b6100;
    lVar1 = (ulonglong)uVar8 * 10 + (longlong)(int)uVar5;
    uVar8 = (uint)lVar1;
    if (uVar4 != 2) {
      uVar5 = *(byte *)((int)param_2 + 0x12) - 0x30;
      if (9 < uVar5) goto LAB_0c1b6100;
      lVar1 = lVar1 * 5;
      uVar7 = (uint)lVar1;
      uVar8 = uVar5 + uVar7 * 2;
      iVar6 = (int)((ulonglong)lVar1 >> 0x20) * 2 + (uint)CARRY4(uVar7,uVar7) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar7 * 2);
      if (uVar4 != 3) {
        uVar5 = *(byte *)((int)param_2 + 0x13) - 0x30;
        if (9 < uVar5) goto LAB_0c1b6100;
        bVar9 = CARRY4(uVar8 * 4,uVar8);
        uVar3 = uVar8 * 5;
        uVar7 = uVar8 >> 0x1e;
        uVar2 = uVar8 * 10;
        uVar8 = uVar5 + uVar2;
        iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
        if (uVar4 != 4) {
          uVar5 = *(byte *)(param_2 + 5) - 0x30;
          if (9 < uVar5) goto LAB_0c1b6100;
          uVar7 = uVar8 >> 0x1e;
          bVar9 = CARRY4(uVar8 * 4,uVar8);
          uVar3 = uVar8 * 5;
          uVar2 = uVar8 * 10;
          uVar8 = uVar5 + uVar2;
          iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                  ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
          if (uVar4 != 5) {
            uVar5 = *(byte *)((int)param_2 + 0x15) - 0x30;
            if (9 < uVar5) goto LAB_0c1b6100;
            bVar9 = CARRY4(uVar8 * 4,uVar8);
            uVar3 = uVar8 * 5;
            uVar7 = uVar8 >> 0x1e;
            uVar2 = uVar8 * 10;
            uVar8 = uVar5 + uVar2;
            iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                    ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
            if (uVar4 != 6) {
              uVar5 = *(byte *)((int)param_2 + 0x16) - 0x30;
              if (9 < uVar5) goto LAB_0c1b6100;
              uVar7 = uVar8 >> 0x1e;
              bVar9 = CARRY4(uVar8 * 4,uVar8);
              uVar3 = uVar8 * 5;
              uVar2 = uVar8 * 10;
              uVar8 = uVar5 + uVar2;
              iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3) +
                      ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
              if (uVar4 != 7) {
                uVar5 = *(byte *)((int)param_2 + 0x17) - 0x30;
                if (9 < uVar5) goto LAB_0c1b6100;
                bVar9 = CARRY4(uVar8 * 4,uVar8);
                uVar3 = uVar8 * 5;
                uVar7 = uVar8 >> 0x1e;
                uVar2 = uVar8 * 10;
                uVar8 = uVar5 + uVar2;
                iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 + (uint)CARRY4(uVar3,uVar3)
                        + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar2);
                if (uVar4 != 8) {
                  uVar5 = *(byte *)(param_2 + 6) - 0x30;
                  if (9 < uVar5) goto LAB_0c1b6100;
                  bVar9 = CARRY4(uVar8 * 4,uVar8);
                  uVar2 = uVar8 * 5;
                  uVar7 = uVar8 >> 0x1e;
                  uVar3 = uVar8 * 10;
                  uVar8 = uVar5 + uVar3;
                  iVar6 = (iVar6 + (iVar6 * 4 | uVar7) + (uint)bVar9) * 2 +
                          (uint)CARRY4(uVar2,uVar2) +
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
                  if (uVar4 == 10) {
                    uVar4 = (uint)*(byte *)((int)param_2 + 0x19);
joined_r0x0c1b628e:
                    uVar4 = uVar4 - 0x30;
                    if (((9 < uVar4) ||
                        (bVar9 = CARRY4(uVar8 * 4,uVar8), uVar7 = uVar8 * 5, uVar5 = uVar8 >> 0x1e,
                        uVar2 = uVar8 * 10, uVar8 = uVar4 + uVar2,
                        (iVar6 + (iVar6 << 2 | uVar5) + (uint)bVar9) * 2 + (uint)CARRY4(uVar7,uVar7)
                        + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2) != 0)) ||
                       ((int)uVar8 < 0)) {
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
  uVar8 = uVar8 | 0x80000000;
LAB_0c1b6114:
  iVar6 = *param_2;
  *param_2 = iVar6 + -1;
  if (0 < iVar6 + -1) {
    return uVar8;
  }
  if (*(byte *)((int)param_2 + 0xb) < 0x40) {
    (**(code **)(param_1 + 4))(param_1 + 0x10);
    return uVar8;
  }
  FUN_0c1b3ab0();
  return uVar8;
}


