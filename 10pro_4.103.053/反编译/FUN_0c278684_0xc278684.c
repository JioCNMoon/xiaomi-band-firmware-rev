// FUN_0c278684 @ 0xc278684  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c278684(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int ******ppppppiVar3;
  int iVar4;
  int iVar5;
  int *******pppppppiVar6;
  uint uVar7;
  uint uVar8;
  int *******pppppppiVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  int *******pppppppiStack_30;
  undefined4 *puStack_2c;
  
  if ((((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) == 0)) &&
      (*(int *)(param_1 + 0x28) == param_1 + 0x28)) && (*(int *)(param_1 + 0xec) == 0)) {
    uVar12 = FUN_0c279c84(1);
    uVar12 = FUN_0ca9dd58((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
    *(undefined8 *)(param_1 + 0x158) = uVar12;
    iVar5 = *(int *)(param_1 + 0x18);
    iVar10 = 0;
  }
  else {
    if (param_2 == 0) {
      iVar5 = *(int *)(param_1 + 0x18);
      if (iVar5 == 0) {
        uVar12 = FUN_0c279c84(1);
        uVar12 = FUN_0ca9dd58((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
        *(undefined8 *)(param_1 + 0x158) = uVar12;
        FUN_0c280e34(param_1);
        iVar5 = *(int *)(param_1 + 0x18);
      }
    }
    else {
      iVar5 = *(int *)(param_1 + 0x18);
    }
    iVar10 = 1;
LAB_0c2786ae:
    if (iVar10 != 0) {
      pppppppiVar9 = (int *******)(param_1 + 0x28);
LAB_0c2786be:
      if (iVar5 == 0) {
        pppppppiVar6 = *(int ********)(param_1 + 0x28);
        if (pppppppiVar9 == pppppppiVar6) goto LAB_0c278934;
        puStack_2c = *(undefined4 **)(param_1 + 0x2c);
        *puStack_2c = &pppppppiStack_30;
        ppppppiVar3 = pppppppiVar6[1];
        *(int *******)(param_1 + 0x2c) = ppppppiVar3;
        *ppppppiVar3 = (int *****)pppppppiVar9;
        pppppppiVar6[1] = (int ******)&pppppppiStack_30;
        pppppppiStack_30 = pppppppiVar6;
        while ((int ********)pppppppiStack_30 != &pppppppiStack_30) {
          ppppppiVar3 = *pppppppiStack_30;
          *pppppppiStack_30[1] = (int *****)ppppppiVar3;
          ppppppiVar3[1] = (int *****)pppppppiStack_30[1];
          *pppppppiStack_30 = (int ******)pppppppiStack_30;
          pppppppiStack_30[1] = (int ******)pppppppiStack_30;
          (*(code *)pppppppiStack_30[-1])(param_1,pppppppiStack_30 + -1,4);
        }
        FUN_0c27bf6c(param_1);
        FUN_0c27bca4(param_1);
        if (param_2 == 1) goto LAB_0c278728;
LAB_0c27871a:
        if (param_2 != 0) goto LAB_0c278728;
        do {
          if ((((*(int *)(param_1 + 0x18) == 0) &&
               ((*(int *)(param_1 + 4) != 0 || (*(int *)(param_1 + 0x10) != 0)))) &&
              (pppppppiVar9 == *(int ********)(param_1 + 0x28))) &&
             (((*(int *)(param_1 + 0x108) == param_1 + 0x108 &&
               (-1 < *(int *)(param_1 + 0x20) << 0x1e)) && (*(int *)(param_1 + 0xec) == 0)))) {
            uVar1 = FUN_0c280de8(param_1);
            iVar5 = param_1;
            goto LAB_0c27872a;
          }
LAB_0c278728:
          do {
            uVar1 = 0;
            iVar5 = param_1;
LAB_0c27872a:
            iVar11 = *(int *)(iVar5 + 0x14);
            uVar7 = *(uint *)(iVar11 + 8);
            *(uint *)(iVar11 + 8) = uVar7 + 1;
            *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + (uint)(0xfffffffe < uVar7);
            FUN_0c27a548(iVar5,uVar1);
            iVar11 = 8;
            do {
              pppppppiVar6 = *(int ********)(iVar5 + 0x28);
              if (pppppppiVar9 == pppppppiVar6) break;
              puStack_2c = *(undefined4 **)(iVar5 + 0x2c);
              *puStack_2c = &pppppppiStack_30;
              ppppppiVar3 = pppppppiVar6[1];
              *(int *******)(iVar5 + 0x2c) = ppppppiVar3;
              *ppppppiVar3 = (int *****)pppppppiVar9;
              pppppppiVar6[1] = (int ******)&pppppppiStack_30;
              pppppppiStack_30 = pppppppiVar6;
              while ((int ********)pppppppiStack_30 != &pppppppiStack_30) {
                ppppppiVar3 = *pppppppiStack_30;
                *pppppppiStack_30[1] = (int *****)ppppppiVar3;
                ppppppiVar3[1] = (int *****)pppppppiStack_30[1];
                *pppppppiStack_30 = (int ******)pppppppiStack_30;
                pppppppiStack_30[1] = (int ******)pppppppiStack_30;
                (*(code *)pppppppiStack_30[-1])(iVar5,pppppppiStack_30 + -1,4);
              }
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
            FUN_0c27b9e0(iVar5);
            FUN_0c27be08(iVar5);
            param_1 = *(int *)(iVar5 + 0xec);
            *(undefined4 *)(iVar5 + 0xec) = 0;
joined_r0x0c2787ae:
            iVar11 = param_1;
            if (iVar11 == 0) {
              uVar12 = FUN_0c279c84(1);
              uVar12 = FUN_0ca9dd58((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0);
              *(undefined8 *)(iVar5 + 0x158) = uVar12;
              FUN_0c280e34(iVar5);
              param_1 = iVar5;
              if ((*(int *)(iVar5 + 4) == 0) && (*(int *)(iVar5 + 0x10) == 0)) goto LAB_0c2789a2;
LAB_0c278864:
              iVar5 = *(int *)(param_1 + 0x18);
              if (1 < param_2 - 1U) goto LAB_0c2786be;
              goto LAB_0c278874;
            }
            uVar7 = *(uint *)(iVar11 + 0x30);
            param_1 = *(int *)(iVar11 + 0x2c);
            if ((~uVar7 & 1) == 0) {
              if ((uVar7 & 2) != 0) {
                FUN_0ca3dfe4(0x2cbe4fbc,0x130,0);
LAB_0c2789a2:
                if (pppppppiVar9 != *(int ********)(param_1 + 0x28)) goto LAB_0c278864;
                iVar10 = *(int *)(param_1 + 0xec);
                if (iVar10 != 0) {
                  iVar10 = 1;
                }
                iVar5 = *(int *)(param_1 + 0x18);
                if (1 < param_2 - 1U) goto LAB_0c2786ae;
                goto LAB_0c278874;
              }
              uVar8 = (uint)*(byte *)(iVar11 + 8);
              uVar2 = uVar7 | 2;
              *(uint *)(iVar11 + 0x30) = uVar2;
              if (uVar8 == 0xf) {
                FUN_0c27bb08(iVar11);
                uVar2 = *(uint *)(iVar11 + 0x30);
              }
              else if (uVar8 < 0x10) {
                if (uVar8 != 0xe) {
                  if (uVar8 == 0) goto LAB_0c2789dc;
                  uVar8 = 1 << (uVar8 - 1 & 0xff);
                  if ((uVar8 & 0x13af) != 0) goto LAB_0c278802;
                  if ((uVar8 & 0x840) == 0) goto LAB_0c2789dc;
                }
                FUN_0c27d814(iVar11);
                uVar2 = *(uint *)(iVar11 + 0x30);
              }
              else {
                if (uVar8 != 0x10) {
LAB_0c2789dc:
                  uVar1 = 0xc2789e9;
                  iVar5 = FUN_0ca3dfe4(0x2cbe4fbc,0x158,0);
                  uVar13 = 0x46282102;
                  uVar12 = FUN_0c279c84(1);
                  uVar12 = FUN_0ca9dd58((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000000,0,uVar8
                                        ,param_1,uVar13,uVar1);
                  *(undefined8 *)(0x158 - iVar5) = uVar12;
                  return (int)uVar12;
                }
                if (*(uint *)(iVar11 + 0x50) < *(uint *)(iVar11 + 0x4c)) {
                  uVar8 = (uVar7 & 0xfffffffd) << 0x1f;
                  *(uint *)(iVar11 + 0x30) = uVar7 & 0xfffffffd;
                  if (-1 < (int)uVar8) {
                    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
                    goto LAB_0c2789dc;
                  }
                  *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)(*(int *)(iVar11 + 4) + 0xec);
                  *(int *)(*(int *)(iVar11 + 4) + 0xec) = iVar11;
                  goto joined_r0x0c2787ae;
                }
              }
LAB_0c278802:
              *(undefined4 *)(iVar11 + 0x28) = 0;
              if ((((int)(uVar2 << 0x1c) < 0) &&
                  (*(uint *)(iVar11 + 0x30) = uVar2 & 0xfffffff7, -1 < (int)(uVar2 << 0x1f))) &&
                 ((int)(uVar2 << 0x1d) < 0)) {
                *(int *)(*(int *)(iVar11 + 4) + 4) = *(int *)(*(int *)(iVar11 + 4) + 4) + -1;
              }
              iVar4 = *(int *)(iVar11 + 0x10);
              **(int **)(iVar11 + 0x14) = iVar4;
              *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar11 + 0x14);
              if (*(code **)(iVar11 + 0xc) != (code *)0x0) {
                (**(code **)(iVar11 + 0xc))(iVar11);
              }
              goto joined_r0x0c2787ae;
            }
            FUN_0ca3dfe4(0x2cbe4fbc,0x12f,0);
LAB_0c278934:
            iVar5 = *(int *)(param_1 + 0x108);
            FUN_0c27bf6c(param_1);
            FUN_0c27bca4(param_1);
            if (param_2 != 1) goto LAB_0c27871a;
          } while (iVar5 != param_1 + 0x108);
        } while( true );
      }
      goto LAB_0c2789ca;
    }
  }
LAB_0c278874:
  if (iVar5 != 0) {
LAB_0c2789ca:
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar10;
}


