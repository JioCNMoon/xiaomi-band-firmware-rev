// FUN_0c23aeb8 @ 0xc23aeb8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c23aeb8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint auStack_68 [17];
  
  iVar1 = FUN_0c22b8c4(param_1,&uStack_70,param_3,param_4,0);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c)) {
    if ((param_5 & 0x4000) == 0) {
      if ((param_5 & 0x8000) == 0) {
        return 0;
      }
      iVar1 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar1 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar1 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    uVar2 = FUN_0c211018(iVar1,auStack_68,0x32);
    FUN_0c22687c(param_1,0x2cbe1dd4,uVar2);
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1c)) {
    piVar5 = (int *)**(undefined4 **)(param_2 + 0x14);
    if (0xfffffff4 < (uint)(*(undefined4 **)(param_2 + 0x14))[1]) {
      *piVar5 = *piVar5 + 1;
    }
    FUN_0c221c0c(param_1,&uStack_6c);
    uVar6 = uStack_70;
    if (uStack_70 < uStack_6c) {
      iVar1 = *(int *)(param_2 + 0x10);
      uVar10 = *(uint *)(iVar1 + 0x20);
      if (uVar10 < uStack_6c - uStack_70) {
        uStack_6c = uStack_70;
        iVar3 = iVar1 + 0x30;
        if ((int)uVar10 < 1) {
          uStack_74 = uStack_70;
        }
        else {
          iVar9 = 0;
          uStack_74 = uStack_70;
          iVar11 = iVar3;
          do {
            if (*(int *)(iVar11 + 4) != 0) {
              iVar4 = FUN_0c21094c(param_1,auStack_68);
              if (((iVar4 != 0) && (uStack_74 <= auStack_68[0])) &&
                 (-1 < (int)((uint)*(byte *)(iVar11 + 3) << 0x1d))) {
                uStack_74 = auStack_68[0] + 1;
                uStack_6c = uStack_74;
              }
              uVar10 = *(uint *)(iVar1 + 0x20);
            }
            iVar9 = iVar9 + 1;
            iVar11 = iVar11 + 8;
          } while (iVar9 < (int)uVar10);
          uVar6 = uStack_74;
          if (0 < (int)uVar10) {
            iVar11 = 0;
            do {
              if (*(int *)(iVar3 + 4) != 0) {
                iVar9 = FUN_0c21094c(param_1,auStack_68);
                if ((iVar9 == 0) || (auStack_68[0] < uStack_74)) {
                  uVar10 = *(uint *)(iVar1 + 0x20);
                }
                else {
                  FUN_0c23ab4c(param_1,param_2,*(undefined4 *)(iVar3 + 4));
                  iVar1 = *(int *)(param_2 + 0x10);
                  uVar10 = *(uint *)(iVar1 + 0x20);
                  iVar3 = iVar1 + 0x30 + iVar11 * 8;
                }
              }
              iVar11 = iVar11 + 1;
              iVar3 = iVar3 + 8;
              uVar6 = uStack_74;
            } while (iVar11 < (int)uVar10);
          }
        }
      }
      else {
        do {
          uVar6 = uStack_6c;
          uVar7 = uStack_6c - 1;
          uVar10 = uVar7 | 0x80000000;
          if ((int)uVar7 < 0) {
            FUN_0ca46938(auStack_68,0xb,0x2cca9584,uVar7);
            uVar2 = func_0x0c5975d8(auStack_68);
            uVar12 = FUN_0c2310e4(param_1,auStack_68,uVar2);
            if ((int)((ulonglong)uVar12 >> 0x20) == 6) {
              uVar10 = 0;
              goto LAB_0c23b03c;
            }
            iVar3 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar12,1);
            iVar1 = FUN_0c23ab4c(param_1,param_2);
            if (0xd3 < iVar3) {
              FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
            }
          }
          else {
LAB_0c23b03c:
            iVar1 = FUN_0c23ab4c(param_1,param_2,uVar10);
          }
          uStack_74 = uVar6;
        } while ((iVar1 != 0) &&
                (uVar6 = uVar7, uStack_74 = uStack_70, uStack_6c = uVar7, uVar7 != uStack_70));
      }
    }
    else {
      uStack_74 = uStack_70;
      uStack_6c = uStack_70;
    }
    puVar8 = *(uint **)(param_2 + 0x14);
    if ((int)uVar6 < 0) {
      uVar12 = FUN_0ca9d318();
      uVar10 = (uint)((ulonglong)uVar12 >> 0x20);
      uVar6 = 0;
      uVar7 = uVar10 & 0x7fffffff;
      if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((uint)uVar12 == 0)) {
        uVar10 = uVar10 + 0x8007fff4;
        uVar6 = (uint)uVar12;
      }
      else {
        uVar10 = 0xfffffff4;
      }
    }
    else {
      uVar10 = 0;
      uVar6 = uStack_74;
    }
    uVar7 = puVar8[1];
    puVar8[1] = uVar10;
    piVar5 = (int *)*puVar8;
    *puVar8 = uVar6;
    if ((0xfffffff4 < uVar7) && (iVar1 = *piVar5 + -1, *piVar5 = iVar1, iVar1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if (uStack_70 < uStack_74) {
      if (((int)(param_5 << 0x11) < 0) ||
         (((param_5 = param_5 & 0x8000, param_5 != 0 &&
           (param_5 = *(uint *)(*(int *)(param_1 + 0x10) + 0x8c), param_5 != 0)) &&
          (param_5 = *(uint *)(param_5 + 0x28) & 1, param_5 != 0)))) {
        FUN_0c226198(param_1,4,0x2cbe2144);
        param_5 = 0xffffffff;
      }
      return param_5;
    }
    return 1;
  }
  uVar10 = *(uint *)(param_2 + 0x28);
  uVar6 = uStack_70;
  if (uStack_70 < uVar10) {
    do {
      while ((piVar5 = *(int **)(*(int *)(param_2 + 0x24) + uVar6 * 8),
             *(uint *)(*(int *)(param_2 + 0x24) + uVar6 * 8 + 4) < 0xfffffff5 ||
             (iVar1 = *piVar5 + -1, *piVar5 = iVar1, 0 < iVar1))) {
        uVar6 = uVar6 + 1;
        if (uVar10 <= uVar6) goto LAB_0c23af3c;
      }
      uVar6 = uVar6 + 1;
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    } while (uVar6 < uVar10);
LAB_0c23af3c:
    *(uint *)(param_2 + 0x28) = uStack_70;
    puVar8 = *(uint **)(param_2 + 0x14);
  }
  else {
    puVar8 = *(uint **)(param_2 + 0x14);
  }
  if ((int)uStack_70 < 0) {
    uVar12 = FUN_0ca9d318(uStack_70);
    uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
    uStack_70 = (uint)uVar12;
    uVar10 = uVar6 & 0x7fffffff;
    if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)(uStack_70 == 0)) {
      uVar6 = uVar6 + 0x8007fff4;
    }
    else {
      uStack_70 = 0;
      uVar6 = 0xfffffff4;
    }
  }
  else {
    uVar6 = 0;
  }
  *puVar8 = uStack_70;
  puVar8[1] = uVar6;
  return 1;
}


