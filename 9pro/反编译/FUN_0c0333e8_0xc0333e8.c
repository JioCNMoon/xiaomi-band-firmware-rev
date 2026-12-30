// FUN_0c0333e8 @ 0xc0333e8  (thumb)

void FUN_0c0333e8(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  longlong lVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  if (*(char *)(param_1 + 0x1299) == '\x02') {
    sVar4 = FUN_0c026f78((param_2[99] + -0x600 >> 3) + 1 >> 1);
    if (0 < *(int *)(param_1 + 0x11e0)) {
      iVar5 = 0;
      piVar9 = param_2 + -1;
      do {
        piVar9 = piVar9 + 1;
        *piVar9 = (int)((uint6)((int6)*piVar9 * (int6)-sVar4 + (int6)*piVar9 * 0x10000) >> 0x10);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x11e0));
    }
  }
  iVar5 = brainpoolP256r1((int)((ulonglong)
                                ((longlong)(0x22be - *(int *)(param_1 + 0x1268)) * 0x547b) >> 0x10))
  ;
  iVar6 = *(int *)(param_1 + 0x11e0);
  iVar10 = *(int *)(param_1 + 0x11e8);
  if (0 < iVar6) {
    iVar12 = 0;
    piVar9 = param_2;
    do {
      while( true ) {
        iVar6 = piVar9[0x68];
        lVar2 = (longlong)piVar9[100] * (longlong)(iVar5 / iVar10);
        uVar11 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        if (iVar6 < 1) {
          if ((int)uVar11 < 0x7fffffff >> (-iVar6 & 0xffU)) {
            iVar6 = uVar11 << (-iVar6 & 0xffU);
          }
          else {
            iVar6 = 0x7fffffff;
          }
        }
        else if (iVar6 == 1) {
          iVar6 = (uVar11 & 1) + ((int)uVar11 >> 1);
        }
        else {
          iVar6 = ((int)uVar11 >> (iVar6 - 1U & 0xff)) + 1 >> 1;
        }
        iVar7 = *piVar9;
        uVar11 = SignedSaturate(iVar6 + (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20
                                             ),0x20);
        SignedDoesSaturate(uVar11,0x20);
        if (0x7ffe < (int)uVar11) break;
        uVar11 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) * 0x10000 +
                 iVar6 * 0x10000 + ((uint)((longlong)iVar7 * (longlong)iVar7) >> 0x10);
        if ((int)uVar11 < 1) {
          iVar6 = 0;
        }
        else {
          uVar13 = LZCOUNT(uVar11);
          uVar8 = 0x18 - uVar13;
          if (uVar8 == 0) {
            iVar6 = 0xb486;
            uVar3 = (ushort)uVar11;
          }
          else {
            if ((int)uVar8 < 0) {
              uVar8 = 0x38 - uVar13;
            }
            uVar3 = (ushort)(uVar11 >> (uVar8 & 0x1f)) | (ushort)(uVar11 << 0x20 - (uVar8 & 0x1f));
            if ((uVar13 & 1) == 0) {
              iVar6 = 0xb486;
            }
            else {
              iVar6 = 0x8000;
            }
          }
          iVar6 = iVar6 >> ((int)uVar13 >> 1);
          iVar6 = (int)((uint6)((int6)iVar6 * (int6)(short)((uVar3 & 0x7f) * 0xd5) +
                               (int6)iVar6 * 0x10000) >> 0x10);
          if (iVar6 + 0x800000 < 0 == SCARRY4(iVar6,0x800000)) {
            if (0x7ffffe < iVar6) {
              iVar6 = 0x7fffff;
            }
            iVar6 = iVar6 << 8;
          }
          else {
            iVar6 = -0x80000000;
          }
        }
        *piVar9 = iVar6;
        iVar6 = *(int *)(param_1 + 0x11e0);
        iVar12 = iVar12 + 1;
        piVar9 = piVar9 + 1;
        if (iVar6 <= iVar12) goto LAB_0c03353a;
      }
      uVar13 = LZCOUNT(uVar11);
      uVar8 = 0x18 - uVar13;
      if (uVar8 == 0) {
        iVar6 = 0xb486;
        uVar3 = (ushort)uVar11;
      }
      else {
        if ((int)uVar8 < 0) {
          uVar8 = 0x38 - uVar13;
        }
        if ((uVar13 & 1) == 0) {
          iVar6 = 0xb486;
        }
        else {
          iVar6 = 0x8000;
        }
        uVar3 = (ushort)(uVar11 >> (uVar8 & 0x1f)) | (ushort)(uVar11 << 0x20 - (uVar8 & 0x1f));
      }
      iVar6 = iVar6 >> ((int)uVar13 >> 1);
      iVar6 = (int)((uint6)((int6)iVar6 * (int6)(short)((uVar3 & 0x7f) * 0xd5) +
                           (int6)iVar6 * 0x10000) >> 0x10);
      if (iVar6 + 0x8000 < 0 == SCARRY4(iVar6,0x8000)) {
        if (0x7ffe < iVar6) {
          iVar6 = 0x7fff;
        }
        iVar6 = iVar6 << 0x10;
      }
      else {
        iVar6 = -0x80000000;
      }
      *piVar9 = iVar6;
      iVar6 = *(int *)(param_1 + 0x11e0);
      iVar12 = iVar12 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar12 < iVar6);
  }
LAB_0c03353a:
  func_0x0c034bec(param_2 + 0x6c,param_2,iVar6 << 2);
  *(undefined1 *)(param_2 + 0x70) = *(undefined1 *)(param_1 + 0x1bfc);
  sensor_hbeat(param_1 + 0x127c,param_2,param_1 + 0x1bfc,param_3 == 2,
               *(undefined4 *)(param_1 + 0x11e0));
  if ((int)*(char *)(param_1 + 0x1299) == 2) {
    bVar1 = param_2[99] + (*(int *)(param_1 + 0x1264) >> 8) < 0x81;
    uVar11 = (uint)bVar1;
    *(bool *)(param_1 + 0x129a) = bVar1;
  }
  else {
    uVar11 = (uint)*(char *)(param_1 + 0x129a);
  }
  param_2[0x5f] =
       (short)*(undefined4 *)(param_1 + 0x1210) * -0x32 + 0x4cd +
       (int)((ulonglong)((longlong)(short)*(undefined4 *)(param_1 + 0x11b0) * -0xcccc) >> 0x10) +
       (int)((ulonglong)((longlong)(short)param_2[0x60] * -0x199) >> 0x10) +
       (int)((ulonglong)((longlong)(short)param_2[0x61] * -0x332) >> 0x10) +
       (int)((ulonglong)
             ((longlong)
              *(short *)((((int)*(char *)(param_1 + 0x1299) & 0xfffffffeU) + uVar11) * 2 +
                        0x3c02a210) * 0xcccd) >> 0x10);
  return;
}


