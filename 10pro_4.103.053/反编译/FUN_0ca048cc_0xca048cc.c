// FUN_0ca048cc @ 0xca048cc  (thumb)

uint FUN_0ca048cc(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  bool bVar13;
  int iStack_30;
  uint uStack_2c;
  
  uVar6 = *(uint *)(param_2 + 0x18);
  iStack_30 = *(int *)(param_2 + 0x1c);
  if (*(int *)(param_2 + 0x28) == 0 && *(int *)(param_2 + 0x2c) == 0) {
    if (*(int *)(param_2 + 0x20) == 0 && *(int *)(param_2 + 0x24) == 0) {
      iVar8 = FUN_0ca046fc(param_1,0);
      iVar4 = *(int *)(param_2 + 0x1c);
      *(int *)(param_2 + 0x20) = iVar8;
      bVar13 = *(uint *)(param_2 + 0x18) < uVar6;
      *(int *)(param_2 + 0x24) = iVar8 >> 0x1f;
      *(int *)(param_2 + 0xc) = iVar8;
      *(undefined1 *)(param_2 + 6) = *(undefined1 *)((int)param_1 + 0x6d);
      if ((int)((iVar4 - iStack_30) - (uint)bVar13) < 0 !=
          (SBORROW4(iVar4,iStack_30) != SBORROW4(iVar4 - iStack_30,(uint)bVar13))) {
        return 0xffffffe4;
      }
    }
    else {
      iVar8 = *(int *)(param_2 + 0xc);
    }
    bVar1 = *(byte *)((int)param_1 + 0x6d);
    iVar4 = param_1[6];
    if ((uint)param_1[0x14] <= iVar8 - 2U) {
      return 0xffffffea;
    }
    uVar9 = (iVar8 - 2U) * (uint)bVar1;
    uVar10 = uVar9 + param_1[0xe];
    iVar8 = param_1[0xf] + (uint)CARRY4(uVar9,param_1[0xe]);
    if (iVar8 < 0) {
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      goto LAB_0ca04944;
    }
    uVar9 = FUN_0ca9dcb8(uVar6,iStack_30,iVar4,param_1[7]);
    uVar9 = bVar1 - 1 & uVar9;
    *(uint *)(param_2 + 0x28) = uVar9 + uVar10;
    *(uint *)(param_2 + 0x2c) = iVar8 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
    *(char *)(param_2 + 6) = *(char *)((int)param_1 + 0x6d) - (char)uVar9;
  }
  iVar4 = param_1[6];
LAB_0ca04944:
  uVar9 = param_3 - uVar6;
  uStack_2c = iVar4 - 1U & uVar6;
  iVar8 = (param_4 - iStack_30) - (uint)(param_3 < uVar6);
  if ((int)(uint)(uVar9 == 0) <= iVar8) {
    do {
      if (*(char *)(param_2 + 6) == '\0') {
        uVar10 = FUN_0ca046fc(param_1,*(undefined4 *)(param_2 + 0xc));
        if ((int)uVar10 < 0) {
          return uVar10;
        }
        if ((int)uVar10 < 2) {
          return 0xffffffe4;
        }
        if (param_1[0x14] + 2U <= uVar10) {
          return 0xffffffe4;
        }
        *(uint *)(param_2 + 0xc) = uVar10;
        bVar1 = *(byte *)((int)param_1 + 0x6d);
        *(byte *)(param_2 + 6) = bVar1;
        if (uVar10 - 2 < (uint)param_1[0x14]) {
          uVar10 = (uVar10 - 2) * (uint)bVar1;
          iVar7 = uVar10 + param_1[0xe];
          iVar4 = param_1[0xf] + (uint)CARRY4(uVar10,param_1[0xe]);
        }
        else {
          iVar7 = -0x16;
          iVar4 = -1;
        }
        *(int *)(param_2 + 0x28) = iVar7;
        *(int *)(param_2 + 0x2c) = iVar4;
      }
      if (uStack_2c == 0) {
        iVar4 = param_1[7];
        if ((int)((iVar8 - iVar4) - (uint)(uVar9 < (uint)param_1[6])) < 0 !=
            (SBORROW4(iVar8,iVar4) != SBORROW4(iVar8 - iVar4,(uint)(uVar9 < (uint)param_1[6])))) {
          iVar4 = *(int *)(param_2 + 0x1c);
          iVar7 = iStack_30 + iVar8 + (uint)CARRY4(uVar6,uVar9);
          bVar13 = uVar6 + uVar9 < *(uint *)(param_2 + 0x18);
          if ((int)((iVar7 - iVar4) - (uint)bVar13) < 0 !=
              (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar13))) goto LAB_0ca04a34;
        }
        iVar4 = *(int *)(param_2 + 0x40);
        if ((*(int *)(param_2 + 0x30) != 0 || *(int *)(param_2 + 0x34) != 0) &&
           ((*(byte *)(param_2 + 4) & 3) == 3)) {
          if (*param_1 == 0) {
            return 0xffffffed;
          }
          iVar4 = *(int *)(*param_1 + 0x14);
          if (iVar4 == 0) {
            return 0xffffffed;
          }
          pcVar12 = *(code **)(iVar4 + 0xc);
          if (pcVar12 == (code *)0x0) {
            return 0xffffffed;
          }
          uVar10 = (*pcVar12)();
          if (uVar10 != 1) {
LAB_0ca04a8a:
            if ((int)uVar10 < 0) {
              return uVar10;
            }
            return 0xffffffed;
          }
          iVar4 = *(int *)(param_2 + 0x40);
          *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfd;
        }
        *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_2 + 0x28);
        *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_2 + 0x2c);
      }
      else {
LAB_0ca04a34:
        iVar7 = *(int *)(param_2 + 0x28);
        iVar11 = *(int *)(param_2 + 0x2c);
        iVar4 = *(int *)(param_2 + 0x30);
        iVar5 = *(int *)(param_2 + 0x34);
        if ((iVar11 != iVar5 || iVar7 != iVar4) ||
           (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1f))) {
          iVar2 = *param_1;
          uVar3 = *(undefined4 *)(param_2 + 0x40);
          if ((iVar4 != 0 || iVar5 != 0) && ((*(byte *)(param_2 + 4) & 3) == 3)) {
            if (iVar2 == 0) {
              return 0xffffffed;
            }
            if (*(int *)(iVar2 + 0x14) == 0) {
              return 0xffffffed;
            }
            pcVar12 = *(code **)(*(int *)(iVar2 + 0x14) + 0xc);
            if (pcVar12 == (code *)0x0) {
              return 0xffffffed;
            }
            uVar10 = (*pcVar12)(iVar2,uVar3,iVar4,iVar5,1);
            if (uVar10 != 1) goto LAB_0ca04a8a;
            uVar3 = *(undefined4 *)(param_2 + 0x40);
            *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfd;
            iVar2 = *param_1;
          }
          if (iVar2 == 0) {
            return 0xffffffed;
          }
          if (*(int *)(iVar2 + 0x14) == 0) {
            return 0xffffffed;
          }
          pcVar12 = *(code **)(*(int *)(iVar2 + 0x14) + 8);
          if (pcVar12 == (code *)0x0) {
            return 0xffffffed;
          }
          uVar10 = (*pcVar12)(iVar2,uVar3,iVar7,iVar11,1);
          if (uVar10 != 1) goto LAB_0ca04a8a;
          *(int *)(param_2 + 0x30) = iVar7;
          *(int *)(param_2 + 0x34) = iVar11;
          *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 1;
        }
        iVar4 = *(int *)(param_2 + 0x40);
      }
      iVar5 = param_1[6];
      uVar10 = uVar9;
      iVar7 = iVar8;
      if ((int)(uint)(uVar9 < iVar5 - uStack_2c) <= iVar8) {
        uVar10 = *(uint *)(param_2 + 0x28);
        *(uint *)(param_2 + 0x28) = uVar10 + 1;
        *(char *)(param_2 + 6) = *(char *)(param_2 + 6) + -1;
        *(uint *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + (uint)(0xfffffffe < uVar10);
        uVar10 = iVar5 - uStack_2c;
        iVar7 = 0;
      }
      func_0x0cbbb510(uStack_2c + iVar4,0,uVar10);
      bVar13 = CARRY4(uVar6,uVar10);
      uVar6 = uVar6 + uVar10;
      iStack_30 = iVar7 + iStack_30 + (uint)bVar13;
      bVar13 = uVar9 < uVar10;
      uVar9 = uVar9 - uVar10;
      iVar8 = (iVar8 - iVar7) - (uint)bVar13;
      *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 7;
      uStack_2c = param_1[6] - 1U & uVar6;
    } while ((int)(uint)(uVar9 == 0) <= iVar8);
  }
  *(uint *)(param_2 + 0x18) = param_3;
  *(int *)(param_2 + 0x1c) = param_4;
  return 0;
}


