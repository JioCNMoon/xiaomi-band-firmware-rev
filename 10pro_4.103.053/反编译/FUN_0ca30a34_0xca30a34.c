// FUN_0ca30a34 @ 0xca30a34  (thumb)

void FUN_0ca30a34(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_70 [32];
  undefined4 uStack_50;
  
  iVar2 = *(int *)(param_1 + 0xfc);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0x100) < param_2)) {
    if ((int)(uRam200ee68c << 1) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa4bc,param_2);
    }
    FUN_0ca2d04c(0x2ccfa4f8,0x1e);
    iVar2 = *(int *)(param_1 + 0xfc);
  }
  iVar2 = param_2 - iVar2;
  iVar7 = *(int *)(param_1 + 0x144);
  iVar5 = iVar7 + iVar2 * 8;
  if ((uRam200ee68c & 0x60) != 0) {
    uVar3 = 0x2ccef414;
    if ((*(byte *)(iVar5 + 3) & 1) != 0) {
      uVar3 = 0x2ccfa920;
    }
    FUN_0ca4ef40(6,0,0x2ccfa930,param_2,*(byte *)(iVar5 + 2) >> 4,uVar3);
  }
  FUN_0ca38e18(param_1,iVar5);
  *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x60;
  iVar4 = *(int *)(param_1 + 0xda0);
  bVar8 = iVar4 == param_2;
  if (bVar8) {
    iVar4 = 0;
  }
  if (bVar8) {
    *(int *)(param_1 + 0xda0) = iVar4;
  }
  if (*(int *)(param_1 + 0xd94) == param_2) {
    *(undefined4 *)(param_1 + 0xd94) = 0;
    *(undefined4 *)(param_1 + 0xd98) = 0;
  }
  if (-1 < (int)((uint)*(byte *)(iVar5 + 3) << 0x1f)) {
    FUN_0ca39020(param_1);
    iVar4 = FUN_0ca36110(param_1,param_2);
    if (iVar4 != 0) {
      if (((int)(uRam200ee68c << 0x1a) < 0) || (iVar4 = FUN_0ca37684(param_1), iVar4 == 0)) {
        uVar1 = *(uint *)(param_1 + 0xc);
        uVar6 = 0;
        if (uVar1 != 0) {
          do {
            while ((iVar4 = FUN_0ca2f7ec(param_1,param_2 * uVar1 + uVar6), iVar4 == 0 &&
                   ((int)(uRam200ee68c << 1) < 0))) {
              FUN_0ca4ef40(6,0,0x2ccfa988,param_2,uVar6);
              uVar1 = *(uint *)(param_1 + 0xc);
              uVar6 = uVar6 + 1;
              if (uVar1 <= uVar6) goto LAB_0ca30bf0;
            }
            uVar1 = *(uint *)(param_1 + 0xc);
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar1);
        }
      }
LAB_0ca30bf0:
      *(undefined4 *)(iVar5 + 4) = 0;
      *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) & 0xf | 0x30;
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
      *(uint *)(iVar7 + iVar2 * 8) = *(uint *)(iVar7 + iVar2 * 8) & 0x39f00000 | 0x2000000;
      FUN_0ca2de3c(param_1,param_2);
      if (-1 < (int)(uRam200ee68c << 0x1a)) {
        return;
      }
      uVar3 = 0x2ccfaa60;
      goto code_r0x0ca4ef40;
    }
    uVar1 = uRam200ee68c & 0x40000010;
    *(int *)(param_1 + 0xe5c) = *(int *)(param_1 + 0xe5c) + 1;
    if (uVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2ccfa968,param_2);
    }
  }
  iVar2 = *(int *)(param_1 + 0xfc);
  *(int *)(param_1 + 0xd78) = *(int *)(param_1 + 0xd78) - *(int *)(param_1 + 0xc);
  if ((param_2 < iVar2) || (*(int *)(param_1 + 0x100) < param_2)) {
    if ((int)(uRam200ee68c << 1) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfa4bc,param_2);
    }
    FUN_0ca2d04c(0x2ccfa4f8,0x1e);
    iVar2 = *(int *)(param_1 + 0xfc);
  }
  iVar5 = *(int *)(param_1 + 0x144) + (param_2 - iVar2) * 8;
  FUN_0ca39020(param_1);
  FUN_0ca38e18(param_1,iVar5);
  iVar2 = FUN_0ca360cc(param_1,param_2);
  if (iVar2 != 1) {
    iVar2 = FUN_0ca36110(param_1,param_2);
    if (iVar2 == 1) {
      iVar2 = *(int *)(param_1 + 0xe1c) + 1;
      iVar7 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xe1c) = iVar2;
      if (*(int *)(param_1 + 0xe18) < iVar2) {
        *(int *)(param_1 + 0xe18) = iVar2;
      }
      iVar2 = *(int *)(param_1 + 0xdec);
      if (iVar2 == 0) {
LAB_0ca30dd6:
        iVar4 = param_1 + iVar2 * 8;
        iVar2 = *(int *)(iVar4 + 0xde8);
        *(undefined4 *)(iVar4 + 0xdec) = 1;
      }
      else {
        if (*(int *)(param_1 + 0xdf4) == 0) {
          iVar2 = 1;
          goto LAB_0ca30dd6;
        }
        if (*(int *)(param_1 + 0xdfc) == 0) {
          iVar2 = 2;
          goto LAB_0ca30dd6;
        }
        if (*(int *)(param_1 + 0xe04) == 0) {
          iVar2 = 3;
          goto LAB_0ca30dd6;
        }
        if (*(int *)(param_1 + 0xe0c) == 0) {
          iVar2 = 4;
          goto LAB_0ca30dd6;
        }
        if (*(int *)(param_1 + 0xe14) == 0) {
          iVar2 = 5;
          goto LAB_0ca30dd6;
        }
        if ((int)(uRam200ee68c << 0x15) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa7b4);
        }
        *(int *)(param_1 + 0xe20) = *(int *)(param_1 + 0xe20) + 1;
        iVar2 = FUN_0ca2d01c(*(undefined4 *)(param_1 + 200));
      }
      func_0x0cbbb510(iVar2,0xff,*(undefined4 *)(param_1 + 200));
      func_0x0cbbb510(auStack_70,0,0x48);
      uStack_50 = 0xffff0000;
      iVar7 = (**(code **)(param_1 + 0xa4))
                        (param_1,param_2 * iVar7 - *(int *)(param_1 + 0x108),iVar2,auStack_70);
      if ((iVar7 != 1) && (0xfffffff < uRam200ee68c)) {
        FUN_0ca4ef40(6,0,0x2ccfaa04,param_2);
      }
      *(int *)(param_1 + 0xe1c) = *(int *)(param_1 + 0xe1c) + -1;
      if (iVar2 == *(int *)(param_1 + 0xde8)) {
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
        if (iVar2 != *(int *)(param_1 + 0xdf0)) {
          if (iVar2 == *(int *)(param_1 + 0xdf8)) {
            iVar7 = 2;
          }
          else if (iVar2 == *(int *)(param_1 + 0xe00)) {
            iVar7 = 3;
          }
          else if (iVar2 == *(int *)(param_1 + 0xe08)) {
            iVar7 = 4;
          }
          else {
            if (iVar2 != *(int *)(param_1 + 0xe10)) {
              if ((int)(uRam200ee68c << 0x15) < 0) {
                FUN_0ca4ef40(6,0,0x2ccfa7ec);
              }
              FUN_0ca2d02c(iVar2);
              *(int *)(param_1 + 0xe24) = *(int *)(param_1 + 0xe24) + 1;
              goto LAB_0ca30b30;
            }
            iVar7 = 5;
          }
        }
      }
      *(undefined4 *)(param_1 + (iVar7 + 0x1bd) * 8 + 4) = 0;
    }
    else if (0xfffffff < uRam200ee68c) {
      FUN_0ca4ef40(6,0,0x2ccfa9cc,param_2);
    }
  }
LAB_0ca30b30:
  *(ushort *)(iVar5 + 2) = *(ushort *)(iVar5 + 2) & 0xfa0f | 0x90;
  uVar1 = uRam200ee68c & 0x40000010;
  *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + 1;
  if (uVar1 == 0) {
    return;
  }
  uVar3 = 0x2ccfaa40;
code_r0x0ca4ef40:
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    FUN_0c9fbb04(6,0,uVar3,&stack0xffffffdc);
  }
  return;
}


