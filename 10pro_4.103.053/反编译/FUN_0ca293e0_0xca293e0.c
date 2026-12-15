// FUN_0ca293e0 @ 0xca293e0  (thumb)

int FUN_0ca293e0(uint param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  
  if ((int)param_1 < 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 0x16;
    return -1;
  }
  if (param_1 == 0) {
    func_0x0cbbb510(0,0,0);
    puVar10 = (uint *)0x0;
    iVar9 = 0;
LAB_0ca294e4:
    if (param_5 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *param_5 * 1000 + (param_5[2] + 999) / 1000;
    }
    iVar1 = FUN_0ca28754(puVar10,iVar9,iVar1);
    if (param_2 != 0) {
      func_0x0cbbb510(param_2,0,0x20);
    }
    if (param_3 != 0) {
      func_0x0cbbb510(param_3,0,0x20);
    }
    if (param_4 != 0) {
      func_0x0cbbb510(param_4,0,0x20);
    }
    if (iVar1 < 1) goto LAB_0ca295e4;
    if (0 < iVar9) {
      if (param_2 != 0) {
        iVar1 = 0;
        puVar4 = puVar10 + 2;
        puVar6 = puVar10;
        do {
          if ((puVar6[2] & 0x11) != 0) {
            iVar1 = iVar1 + 1;
            iVar8 = (int)puVar4[-2] >> 5;
            *(uint *)(param_2 + iVar8 * 4) =
                 *(uint *)(param_2 + iVar8 * 4) | 1 << (puVar4[-2] & 0x1f);
          }
          if ((param_3 != 0) && ((puVar6[2] & 0x14) != 0)) {
            iVar1 = iVar1 + 1;
            iVar8 = (int)puVar4[-2] >> 5;
            *(uint *)(param_3 + iVar8 * 4) =
                 *(uint *)(param_3 + iVar8 * 4) | 1 << (puVar4[-2] & 0x1f);
          }
          if ((param_4 != 0) && ((int)(puVar6[2] << 0x1c) < 0)) {
            iVar1 = iVar1 + 1;
            iVar8 = (int)puVar4[-2] >> 5;
            *(uint *)(param_4 + iVar8 * 4) =
                 *(uint *)(param_4 + iVar8 * 4) | 1 << (puVar4[-2] & 0x1f);
          }
          puVar6 = puVar6 + 6;
          puVar4 = puVar4 + 6;
        } while (puVar10 + iVar9 * 6 != puVar6);
        goto LAB_0ca295e4;
      }
      if (param_3 != 0) {
        if (param_4 == 0) {
          iVar1 = 0;
          puVar6 = puVar10;
          do {
            if ((puVar6[2] & 0x14) != 0) {
              iVar1 = iVar1 + 1;
              iVar8 = (int)*puVar6 >> 5;
              *(uint *)(param_3 + iVar8 * 4) =
                   *(uint *)(param_3 + iVar8 * 4) | 1 << (*puVar6 & 0x1f);
            }
            puVar6 = puVar6 + 6;
          } while (puVar6 != puVar10 + iVar9 * 6);
        }
        else {
          puVar4 = puVar10 + 2;
          iVar1 = 0;
          puVar6 = puVar10;
          do {
            uVar7 = puVar6[2];
            if ((uVar7 & 0x14) != 0) {
              iVar1 = iVar1 + 1;
              iVar8 = (int)puVar4[-2] >> 5;
              *(uint *)(param_3 + iVar8 * 4) =
                   *(uint *)(param_3 + iVar8 * 4) | 1 << (puVar4[-2] & 0x1f);
              uVar7 = puVar6[2];
            }
            if ((int)(uVar7 << 0x1c) < 0) {
              iVar1 = iVar1 + 1;
              iVar8 = (int)puVar4[-2] >> 5;
              *(uint *)(param_4 + iVar8 * 4) =
                   *(uint *)(param_4 + iVar8 * 4) | 1 << (puVar4[-2] & 0x1f);
            }
            puVar6 = puVar6 + 6;
            puVar4 = puVar4 + 6;
          } while (puVar6 != puVar10 + iVar9 * 6);
        }
        goto LAB_0ca295e4;
      }
      if (param_4 != 0) {
        iVar1 = 0;
        puVar6 = puVar10;
        do {
          if ((int)(puVar6[2] << 0x1c) < 0) {
            iVar1 = iVar1 + 1;
            iVar8 = (int)*puVar6 >> 5;
            *(uint *)(param_4 + iVar8 * 4) = *(uint *)(param_4 + iVar8 * 4) | 1 << (*puVar6 & 0x1f);
          }
          puVar6 = puVar6 + 6;
        } while (puVar10 + iVar9 * 6 != puVar6);
        goto LAB_0ca295e4;
      }
    }
  }
  else {
    if (param_2 == 0) {
      iVar9 = param_4;
      if (param_3 == 0) {
        if (param_4 == 0) {
          iVar1 = 0;
          puVar10 = (uint *)0x0;
LAB_0ca29658:
          func_0x0cbbb510(puVar10,0,iVar1);
          if (param_2 != 0) goto LAB_0ca29450;
          if (param_3 != 0) {
            if (param_4 == 0) goto LAB_0ca297f2;
            goto LAB_0ca29674;
          }
          if (param_4 == 0) {
            iVar1 = 0;
            goto LAB_0ca294de;
          }
        }
        else {
          uVar7 = 0;
          iVar9 = 0;
          do {
            iVar1 = (int)uVar7 >> 5;
            uVar3 = uVar7 & 0x1f;
            uVar7 = uVar7 + 1;
            if ((int)((*(uint *)(param_4 + iVar1 * 4) >> uVar3) << 0x1f) < 0) {
              iVar9 = iVar9 + 1;
            }
          } while (param_1 != uVar7);
          iVar1 = iVar9 * 0x18;
          if (0 < iVar9) goto LAB_0ca29646;
          func_0x0cbbb510(0,0,iVar1);
          puVar10 = (uint *)0x0;
        }
        iVar1 = 0;
        uVar7 = 0;
        do {
          while (-1 < (int)((*(uint *)(param_4 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f))
          {
            uVar7 = uVar7 + 1;
            if (param_1 == uVar7) goto LAB_0ca294de;
          }
          puVar10[iVar1 * 6] = uVar7;
          uVar7 = uVar7 + 1;
          iVar1 = iVar1 + 1;
        } while (param_1 != uVar7);
      }
      else if (param_4 == 0) {
        uVar7 = 0;
        do {
          iVar1 = (int)uVar7 >> 5;
          uVar3 = uVar7 & 0x1f;
          uVar7 = uVar7 + 1;
          if ((int)((*(uint *)(param_3 + iVar1 * 4) >> uVar3) << 0x1f) < 0) {
            iVar9 = iVar9 + 1;
          }
        } while (param_1 != uVar7);
        iVar1 = iVar9 * 0x18;
        if (0 < iVar9) goto LAB_0ca29646;
        func_0x0cbbb510(0,0,iVar1);
        puVar10 = (uint *)0x0;
LAB_0ca297f2:
        uVar7 = 0;
        iVar1 = 0;
        do {
          while (-1 < (int)((*(uint *)(param_3 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f))
          {
            uVar7 = uVar7 + 1;
            if (param_1 == uVar7) goto LAB_0ca294de;
          }
          puVar10[iVar1 * 6] = uVar7;
          uVar7 = uVar7 + 1;
          iVar8 = iVar1 + 1;
          puVar10[iVar1 * 6 + 1] = puVar10[iVar1 * 6 + 1] | 4;
          iVar1 = iVar8;
        } while (param_1 != uVar7);
      }
      else {
        uVar7 = 0;
        iVar9 = 0;
        do {
          if (((int)((*(uint *)(param_3 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f) < 0) ||
             ((int)((*(uint *)(param_4 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f) < 0)) {
            iVar9 = iVar9 + 1;
          }
          uVar7 = uVar7 + 1;
        } while (param_1 != uVar7);
        iVar1 = iVar9 * 0x18;
        if (0 < iVar9) {
LAB_0ca29646:
          uVar11 = FUN_0ca42be8(iVar1);
          puVar10 = (uint *)uVar11;
          if (puVar10 == (uint *)0x0) {
            puVar2 = (undefined4 *)FUN_0ca40254(0,(int)((ulonglong)uVar11 >> 0x20),iVar1);
            *puVar2 = 0xc;
            return -1;
          }
          goto LAB_0ca29658;
        }
        func_0x0cbbb510(0,0,iVar1);
        puVar10 = (uint *)0x0;
LAB_0ca29674:
        iVar1 = 0;
        uVar7 = 0;
        do {
          while( true ) {
            uVar3 = *(uint *)(param_3 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f) & 1;
            if (uVar3 != 0) {
              puVar10[iVar1 * 6] = uVar7;
              puVar10[iVar1 * 6 + 1] = puVar10[iVar1 * 6 + 1] | 4;
              uVar3 = 1;
            }
            if (-1 < (int)((*(uint *)(param_4 + ((int)uVar7 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f))
            break;
            puVar10[iVar1 * 6] = uVar7;
            uVar7 = uVar7 + 1;
            iVar1 = iVar1 + 1;
            if (param_1 == uVar7) goto LAB_0ca294de;
          }
          uVar7 = uVar7 + 1;
          iVar1 = iVar1 + uVar3;
        } while (param_1 != uVar7);
      }
    }
    else {
      iVar9 = 0;
      uVar7 = 0;
      do {
        iVar1 = (int)uVar7 >> 5;
        uVar3 = uVar7 & 0x1f;
        if ((((int)((*(uint *)(param_2 + iVar1 * 4) >> uVar3) << 0x1f) < 0) ||
            ((param_3 != 0 && ((int)((*(uint *)(param_3 + iVar1 * 4) >> uVar3) << 0x1f) < 0)))) ||
           ((param_4 != 0 && ((int)((*(uint *)(param_4 + iVar1 * 4) >> uVar3) << 0x1f) < 0)))) {
          iVar9 = iVar9 + 1;
        }
        uVar7 = uVar7 + 1;
      } while (param_1 != uVar7);
      iVar1 = iVar9 * 0x18;
      if (0 < iVar9) goto LAB_0ca29646;
      func_0x0cbbb510(0,0,iVar1);
      puVar10 = (uint *)0x0;
LAB_0ca29450:
      iVar1 = 0;
      uVar7 = 0;
      do {
        iVar8 = (int)uVar7 >> 5;
        uVar3 = uVar7 & 0x1f;
        uVar5 = *(uint *)(param_2 + iVar8 * 4) >> uVar3 & 1;
        if (uVar5 != 0) {
          puVar10[iVar1 * 6] = uVar7;
          puVar10[iVar1 * 6 + 1] = puVar10[iVar1 * 6 + 1] | 1;
          uVar5 = 1;
        }
        if ((param_3 != 0) && ((*(uint *)(param_3 + iVar8 * 4) >> uVar3 & 1) != 0)) {
          uVar5 = 1;
          puVar10[iVar1 * 6] = uVar7;
          puVar10[iVar1 * 6 + 1] = puVar10[iVar1 * 6 + 1] | 4;
        }
        if ((param_4 != 0) && ((int)((*(uint *)(param_4 + iVar8 * 4) >> uVar3) << 0x1f) < 0)) {
          uVar5 = 1;
          puVar10[iVar1 * 6] = uVar7;
        }
        uVar7 = uVar7 + 1;
        iVar1 = iVar1 + uVar5;
      } while (param_1 != uVar7);
    }
LAB_0ca294de:
    if (iVar1 == iVar9) goto LAB_0ca294e4;
    FUN_0ca3dfe4(0x2ccfa008,200,0);
  }
  iVar1 = 0;
LAB_0ca295e4:
  FUN_0ca42c48(puVar10);
  return iVar1;
}


