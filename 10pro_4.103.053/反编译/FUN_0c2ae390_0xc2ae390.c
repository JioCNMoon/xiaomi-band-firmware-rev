// FUN_0c2ae390 @ 0xc2ae390  (thumb)

int FUN_0c2ae390(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  
  if (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100)) {
    iVar4 = 0;
    uVar6 = *(uint *)(param_4 + 0x5c);
    do {
      puVar8 = param_1;
      if (0x48 < uVar6) {
        if (param_2 < 2) goto LAB_0c2ae444;
        iVar4 = iVar4 + 2;
        puVar8 = (undefined4 *)((int)param_1 + 2);
        *(undefined2 *)param_1 = 0xa0d;
        param_2 = param_2 - 2;
        *(undefined4 *)(param_4 + 0x5c) = 0;
      }
      uVar5 = param_2 - 4;
      if (param_2 < 4) {
LAB_0c2ae444:
        if (iVar4 == 0) {
          return -2;
        }
        return iVar4;
      }
      iVar7 = *(int *)(param_4 + 0x60);
      iVar9 = param_4 + iVar7;
      if ((uint)(*(int *)(param_4 + 100) - iVar7) < 3) {
        param_1 = puVar8;
        if (param_3 == 0) {
          return iVar4;
        }
        goto LAB_0c2ae456;
      }
      uVar1 = *(undefined1 *)(iVar9 + 0x68);
      uVar2 = *(undefined1 *)(iVar9 + 0x69);
      *(int *)(param_4 + 0x60) = iVar7 + 3;
      uVar3 = CONCAT11(uVar1,uVar2);
      uVar6 = (uint)CONCAT21(uVar3,*(undefined1 *)(iVar9 + 0x6a));
      param_1 = puVar8 + 1;
      *puVar8 = CONCAT13(*(undefined1 *)((uVar6 & 0x3f) + 0x2cd97000),
                         CONCAT12(*(undefined1 *)(((uVar6 << 0x14) >> 0x1a) + 0x2cd97000),
                                  CONCAT11(*(undefined1 *)
                                            ((((uint)uVar3 << 0x16) >> 0x1a) + 0x2cd97000),
                                           *(undefined1 *)
                                            ((((uint)uVar3 << 8) >> 0x12) + 0x2cd97000))));
      uVar6 = *(int *)(param_4 + 0x5c) + 4;
      iVar4 = iVar4 + 4;
      *(uint *)(param_4 + 0x5c) = uVar6;
      param_2 = uVar5;
    } while (*(uint *)(param_4 + 0x60) < *(uint *)(param_4 + 100));
    if (param_3 == 0) {
      return iVar4;
    }
    if (uVar5 < 4) {
      if (iVar4 != 0) {
        return iVar4;
      }
      return -2;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 < 4) {
      return -2;
    }
    iVar4 = 0;
  }
LAB_0c2ae456:
  *(undefined2 *)((int)param_1 + 2) = 0x3d3d;
  iVar7 = *(int *)(param_4 + 0x60);
  if (*(int *)(param_4 + 100) == iVar7) {
    return iVar4;
  }
  if (*(int *)(param_4 + 100) - iVar7 == 2) {
    uVar6 = (uint)*(byte *)(iVar7 + param_4 + 0x69) << 8;
  }
  else {
    uVar6 = 0;
  }
  uVar5 = (uint)*(byte *)(iVar7 + param_4 + 0x68);
  uVar6 = uVar6 | uVar5 << 0x10;
  *(undefined1 *)param_1 = *(undefined1 *)(((uVar5 << 0x10) >> 0x12) + 0x2cd97000);
  *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)(((uVar6 << 0xe) >> 0x1a) + 0x2cd97000);
  iVar7 = *(int *)(param_4 + 0x60) + 1;
  *(int *)(param_4 + 0x60) = iVar7;
  if (iVar7 != *(int *)(param_4 + 100)) {
    *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)(((int)uVar6 >> 6 & 0x3fU) + 0x2cd97000);
    *(int *)(param_4 + 0x60) = *(int *)(param_4 + 0x60) + 1;
  }
  *(int *)(param_4 + 0x5c) = *(int *)(param_4 + 0x5c) + 4;
  return iVar4 + 4;
}


