// FUN_0c1df174 @ 0xc1df174  (thumb)

undefined4 FUN_0c1df174(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  uint uStack_70;
  uint uStack_6c;
  uint auStack_68 [17];
  
  iVar1 = FUN_0c1cf2b0(param_1,&uStack_70,param_3,param_4,0);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c)) {
    if ((int)(param_5 << 0x11) < 0) {
      iVar1 = *(int *)(param_1 + 0x10);
    }
    else {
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
    uVar2 = FUN_0c1b4970(iVar1,auStack_68,0x32);
    ActResBP(param_1,0x2cb3aa38,uVar2);
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(byte *)(param_2 + 5) << 0x1c)) {
    piVar6 = (int *)**(undefined4 **)(param_2 + 0x14);
    if (0xfffffff4 < (uint)(*(undefined4 **)(param_2 + 0x14))[1]) {
      *piVar6 = *piVar6 + 1;
    }
    FUN_0c1c5414(param_1,&uStack_6c);
    uVar8 = uStack_70;
    uVar11 = uStack_70;
    if (uStack_70 < uStack_6c) {
      iVar1 = *(int *)(param_2 + 0x10);
      uVar7 = *(uint *)(iVar1 + 0x20);
      if (uVar7 < uStack_6c - uStack_70) {
        uStack_6c = uStack_70;
        iVar3 = iVar1 + 0x30;
        if (0 < (int)uVar7) {
          uVar11 = 0;
          iVar12 = iVar3;
          do {
            if ((((*(int *)(iVar12 + 4) != 0) &&
                 (iVar4 = FUN_0c1b4208(param_1,auStack_68), iVar4 != 0)) && (uVar8 <= auStack_68[0])
                ) && (-1 < (int)((uint)*(byte *)(iVar12 + 3) << 0x1d))) {
              uVar8 = auStack_68[0] + 1;
              uStack_6c = uVar8;
            }
            uVar11 = uVar11 + 1;
            iVar12 = iVar12 + 8;
          } while (uVar7 != uVar11);
          iVar12 = 0;
          do {
            iVar4 = *(int *)(iVar3 + 4);
            if (iVar4 != 0) {
              iVar5 = FUN_0c1b4208(param_1,auStack_68,iVar4);
              if ((iVar5 == 0) || (auStack_68[0] < uVar8)) {
                uVar7 = *(uint *)(iVar1 + 0x20);
              }
              else {
                FUN_0c1dee08(param_1,param_2,iVar4);
                iVar1 = *(int *)(param_2 + 0x10);
                uVar7 = *(uint *)(iVar1 + 0x20);
                iVar3 = iVar1 + 0x30 + iVar12 * 8;
              }
            }
            iVar12 = iVar12 + 1;
            iVar3 = iVar3 + 8;
            uVar11 = uVar8;
          } while (iVar12 < (int)uVar7);
        }
      }
      else {
        do {
          uVar8 = uStack_6c;
          uVar7 = uStack_6c - 1;
          uVar11 = uVar7 | 0x80000000;
          if ((int)uVar7 < 0) {
            FUN_0c12a8bc(auStack_68,0xb,0x2cb76660,uVar7);
            uVar2 = func_0x0c4c85b0(auStack_68);
            uVar13 = FUN_0c1d4b50(param_1,auStack_68,uVar2);
            if ((int)((ulonglong)uVar13 >> 0x20) == 6) {
              uVar11 = 0;
              goto LAB_0c1df2ea;
            }
            iVar3 = FUN_0c1b5b34(*(undefined4 *)(param_1 + 0x10),(int)uVar13,1);
            iVar1 = FUN_0c1dee08(param_1,param_2);
            if (0xd3 < iVar3) {
              FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar3);
            }
          }
          else {
LAB_0c1df2ea:
            iVar1 = FUN_0c1dee08(param_1,param_2,uVar11);
          }
          uVar11 = uVar8;
        } while ((iVar1 != 0) &&
                (uVar8 = uStack_70, uVar11 = uVar7, uStack_6c = uVar7, uVar7 != uStack_70));
      }
    }
    else {
      uStack_6c = uStack_70;
    }
    puVar10 = *(uint **)(param_2 + 0x14);
    if ((int)uVar11 < 0) {
      uVar13 = FUN_0c67ddb8();
      uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar11 = 0;
      uVar9 = uVar7 & 0x7fffffff;
      if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)((uint)uVar13 == 0)) {
        uVar7 = uVar7 + 0x8007fff4;
        uVar11 = (uint)uVar13;
      }
      else {
        uVar7 = 0xfffffff4;
      }
    }
    else {
      uVar7 = 0;
      uVar11 = uVar8;
    }
    uVar9 = puVar10[1];
    puVar10[1] = uVar7;
    piVar6 = (int *)*puVar10;
    *puVar10 = uVar11;
    if ((0xfffffff4 < uVar9) && (iVar1 = *piVar6 + -1, *piVar6 = iVar1, iVar1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    if (uStack_70 < uVar8) {
      uVar2 = FUN_0c1c9d70(param_1,param_5,0x2cb3ada8);
      return uVar2;
    }
    return 1;
  }
  uVar11 = *(uint *)(param_2 + 0x28);
  uVar8 = uStack_70;
  if (uStack_70 < uVar11) {
    do {
      while ((piVar6 = *(int **)(*(int *)(param_2 + 0x24) + uVar8 * 8),
             *(uint *)(*(int *)(param_2 + 0x24) + uVar8 * 8 + 4) < 0xfffffff5 ||
             (iVar1 = *piVar6 + -1, *piVar6 = iVar1, 0 < iVar1))) {
        uVar8 = uVar8 + 1;
        if (uVar11 <= uVar8) goto LAB_0c1df1f4;
      }
      uVar8 = uVar8 + 1;
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    } while (uVar8 < uVar11);
LAB_0c1df1f4:
    puVar10 = *(uint **)(param_2 + 0x14);
    *(uint *)(param_2 + 0x28) = uStack_70;
  }
  else {
    puVar10 = *(uint **)(param_2 + 0x14);
  }
  if ((int)uStack_70 < 0) {
    uVar13 = FUN_0c67ddb8(uStack_70);
    uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
    uStack_70 = (uint)uVar13;
    uVar11 = uVar8 & 0x7fffffff;
    if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(uStack_70 == 0)) {
      uVar8 = uVar8 + 0x8007fff4;
    }
    else {
      uStack_70 = 0;
      uVar8 = 0xfffffff4;
    }
  }
  else {
    uVar8 = 0;
  }
  *puVar10 = uStack_70;
  puVar10[1] = uVar8;
  return 1;
}


