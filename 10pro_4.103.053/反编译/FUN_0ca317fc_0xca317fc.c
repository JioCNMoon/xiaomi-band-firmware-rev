// FUN_0ca317fc @ 0xca317fc  (thumb)

int FUN_0ca317fc(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar7 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = 0;
    iStack_34 = param_2;
    iStack_30 = param_4;
    uStack_2c = param_3;
    do {
      uVar3 = *(uint *)(iVar7 + 0xe0);
      uVar4 = uStack_2c >> (uVar3 & 0xff) | iStack_30 << (0x20 - uVar3 & 0xff);
      if (-1 < (int)(uVar3 - 0x20)) {
        uVar4 = uVar4 | iStack_30 >> (uVar3 - 0x20 & 0xff);
      }
      uVar3 = *(uint *)(iVar7 + 200);
      if (*(uint *)(iVar7 + 0xe4) == 1) {
        uVar8 = uStack_2c & *(uint *)(iVar7 + 0xe8);
      }
      else {
        uVar4 = uVar4 / *(uint *)(iVar7 + 0xe4);
        uVar8 = uStack_2c - uVar4 * uVar3;
      }
      iVar5 = uVar4 + 1;
      if (param_5 + uVar8 < uVar3) {
        piVar1 = (int *)FUN_0ca2e4ec(param_1,iVar5);
        uVar4 = 0;
        uVar9 = 0;
        uVar3 = param_5;
        if (piVar1 != (int *)0x0) goto LAB_0ca31838;
LAB_0ca318e2:
        if ((*(uint *)(iVar7 + 200) != uVar3) || (*(int *)(iVar7 + 4) != 0)) {
          uVar4 = uVar9;
          if (*(int *)(iVar7 + 0x28) == 0) goto LAB_0ca31942;
          piVar1 = (int *)FUN_0ca2e438(*(undefined4 *)(param_1 + 8));
          piVar1[1] = iVar5;
          *piVar1 = param_1;
          piVar1[3] = 0;
          piVar1[5] = 0;
          iVar6 = piVar1[6];
          iVar5 = FUN_0ca3028c(param_1,iVar5);
          if (iVar5 < 0) {
            if (iRam200ee68c << 0x14 < 0) {
              FUN_0ca4ef40(6,0,0x2ccfacb4,iVar5);
            }
            func_0x0cbbb510(iVar6,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
          }
          else {
            FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar5,iVar6,0);
          }
          piVar1[4] = 0;
          goto LAB_0ca31840;
        }
        iVar5 = FUN_0ca3028c(param_1,iVar5,0);
        if (iVar5 < 0) {
          if (iRam200ee68c << 0x14 < 0) {
            FUN_0ca4ef40(6,0,0x2ccfacb4,iVar5);
          }
          func_0x0cbbb510(iStack_34,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
        }
        else {
          FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar5,iStack_34,0);
        }
      }
      else {
        uVar3 = uVar3 - uVar8;
        piVar1 = (int *)FUN_0ca2e4ec(param_1,iVar5);
        uVar4 = param_5 - uVar3;
        uVar9 = uVar4;
        if (piVar1 == (int *)0x0) goto LAB_0ca318e2;
LAB_0ca31838:
        if (*(int *)(iVar7 + 0x28) == 0) {
LAB_0ca31942:
          iVar6 = *(int *)(iVar7 + 0xe1c) + 1;
          *(int *)(iVar7 + 0xe1c) = iVar6;
          if (*(int *)(iVar7 + 0xe18) < iVar6) {
            *(int *)(iVar7 + 0xe18) = iVar6;
          }
          iVar6 = *(int *)(iVar7 + 0xdec);
          if (iVar6 == 0) {
LAB_0ca31ab6:
            iVar2 = iVar7 + iVar6 * 8;
            iVar6 = *(int *)(iVar2 + 0xde8);
            *(undefined4 *)(iVar2 + 0xdec) = 1;
          }
          else {
            if (*(int *)(iVar7 + 0xdf4) == 0) {
              iVar6 = 1;
              goto LAB_0ca31ab6;
            }
            if (*(int *)(iVar7 + 0xdfc) == 0) {
              iVar6 = *(int *)(iVar7 + 0xdf8);
              *(undefined4 *)(iVar7 + 0xdfc) = 1;
            }
            else if (*(int *)(iVar7 + 0xe04) == 0) {
              iVar6 = *(int *)(iVar7 + 0xe00);
              *(undefined4 *)(iVar7 + 0xe04) = 1;
            }
            else if (*(int *)(iVar7 + 0xe0c) == 0) {
              iVar6 = *(int *)(iVar7 + 0xe08);
              *(undefined4 *)(iVar7 + 0xe0c) = 1;
            }
            else if (*(int *)(iVar7 + 0xe14) == 0) {
              iVar6 = *(int *)(iVar7 + 0xe10);
              *(undefined4 *)(iVar7 + 0xe14) = 1;
            }
            else {
              if (iRam200ee68c << 0x15 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7b4);
              }
              *(int *)(iVar7 + 0xe20) = *(int *)(iVar7 + 0xe20) + 1;
              iVar6 = FUN_0ca2d01c(*(undefined4 *)(iVar7 + 200));
            }
          }
          iVar5 = FUN_0ca3028c(param_1,iVar5,0);
          if (iVar5 < 0) {
            if (iRam200ee68c << 0x14 < 0) {
              FUN_0ca4ef40(6,0,0x2ccfacb4,iVar5);
            }
            func_0x0cbbb510(iVar6,0,*(undefined4 *)(*(int *)(param_1 + 8) + 200));
          }
          else {
            FUN_0ca35f84(*(undefined4 *)(param_1 + 8),iVar5,iVar6,0);
          }
          func_0x0cbbb388(iStack_34,iVar6 + uVar8,uVar3);
          *(int *)(iVar7 + 0xe1c) = *(int *)(iVar7 + 0xe1c) + -1;
          uVar9 = uVar4;
          if (iVar6 == *(int *)(iVar7 + 0xde8)) {
            iVar5 = 0;
LAB_0ca31aa6:
            *(undefined4 *)(iVar7 + (iVar5 + 0x1bd) * 8 + 4) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xdf0)) {
            *(undefined4 *)(iVar7 + 0xdf4) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xdf8)) {
            *(undefined4 *)(iVar7 + 0xdfc) = 0;
          }
          else if (iVar6 == *(int *)(iVar7 + 0xe00)) {
            *(undefined4 *)(iVar7 + 0xe04) = 0;
          }
          else if (*(int *)(iVar7 + 0xe08) == iVar6) {
            *(undefined4 *)(iVar7 + 0xe0c) = 0;
          }
          else {
            if (*(int *)(iVar7 + 0xe10) == iVar6) {
              iVar5 = 5;
              goto LAB_0ca31aa6;
            }
            if (iVar6 != 0) {
              if (iRam200ee68c << 0x15 < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7ec);
              }
              FUN_0ca2d02c(iVar6);
              *(int *)(iVar7 + 0xe24) = *(int *)(iVar7 + 0xe24) + 1;
            }
          }
        }
        else {
LAB_0ca31840:
          FUN_0ca2e534(iVar7,piVar1,0);
          piVar1[5] = 1;
          func_0x0cbbb388(iStack_34,piVar1[6] + uVar8,uVar3);
          piVar1[5] = 0;
          uVar9 = uVar4;
        }
      }
      bVar10 = CARRY4(uVar3,uStack_2c);
      uStack_2c = uVar3 + uStack_2c;
      iStack_30 = iStack_30 + ((int)uVar3 >> 0x1f) + (uint)bVar10;
      iStack_34 = iStack_34 + uVar3;
      iStack_38 = iStack_38 + uVar3;
      param_5 = uVar9;
    } while (0 < (int)uVar9);
  }
  return iStack_38;
}


