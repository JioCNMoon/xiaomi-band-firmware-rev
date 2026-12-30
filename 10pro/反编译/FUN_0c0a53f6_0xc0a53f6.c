// FUN_0c0a53f6 @ 0xc0a53f6  (thumb)

undefined4
FUN_0c0a53f6(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  undefined4 auStack_2e8 [33];
  undefined1 auStack_264 [108];
  undefined4 auStack_1f8 [76];
  int iStack_c8;
  int iStack_40;
  
  auStack_1f8[0] = func_0x0c0c7a20(auStack_2e8);
  auStack_2e8[0] = 0x1c057ec5;
  iVar2 = func_0x0c0c7d60(auStack_264);
  if (iVar2 != 0) {
    FUN_0c0a9fa0(2,0x2cb38a40,0x1ed,0x2cce5330,0x2cb38af8);
LAB_0c0a5432:
    func_0x0c0c7f98(auStack_1f8);
    return 0;
  }
  func_0x0c0c7fc0(auStack_1f8,0x3e,0x1d0);
  func_0x0c0c7750(auStack_1f8,param_4,param_2);
  func_0x0c0c7968(auStack_1f8,0xe1,0xffff);
  (**(code **)(iStack_40 + 4))(auStack_1f8);
  for (; iStack_c8 != 0; iStack_c8 = *(int *)iStack_c8) {
    if (*(char *)(iStack_c8 + 4) == -0x1f) {
      piVar11 = *(int **)(iStack_c8 + 0x10);
      if (*piVar11 != 0) {
        if (*(short *)((int)piVar11 + 6) == 0x4949) {
          iVar2 = *(int *)((int)piVar11 + 10);
          goto LAB_0c0a5560;
        }
        if (*(short *)((int)piVar11 + 6) != 0x4d4d) goto LAB_0c0a5432;
        uVar5 = *(uint *)((int)piVar11 + 10);
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        goto LAB_0c0a54c2;
      }
      break;
    }
  }
LAB_0c0a5528:
  func_0x0c0c7f98(auStack_1f8);
  return 1;
LAB_0c0a5560:
  do {
    uVar5 = iVar2 + 8;
    if (*(uint *)(iStack_c8 + 0xc) <= uVar5) goto LAB_0c0a5432;
    piVar9 = (int *)((int)piVar11 + uVar5);
    uVar12 = (uint)*(ushort *)((int)piVar9 + -2);
    if (*(uint *)(iStack_c8 + 0xc) <= uVar5 + uVar12 * 0xc) goto LAB_0c0a5432;
    if (uVar12 != 0) {
      piVar4 = piVar9 + uVar12 * 3;
      piVar10 = piVar9;
      do {
        while (piVar9 = piVar4, (short)*piVar10 != 0x112) {
LAB_0c0a5596:
          piVar10 = piVar10 + 3;
          if (piVar4 == piVar10) goto LAB_0c0a55c0;
        }
        sVar1 = (short)piVar10[2];
        if (sVar1 == 6) {
          *param_3 = 0x5a;
          goto LAB_0c0a5596;
        }
        if (sVar1 == 8) {
          *param_3 = 0x10e;
          goto LAB_0c0a5596;
        }
        if (sVar1 == 3) {
          uVar6 = 0xb4;
        }
        else {
          uVar6 = 0;
        }
        piVar10 = piVar10 + 3;
        *param_3 = uVar6;
      } while (piVar4 != piVar10);
    }
LAB_0c0a55c0:
    iVar2 = *piVar9;
  } while (iVar2 != 0);
  goto LAB_0c0a5528;
LAB_0c0a54c2:
  do {
    uVar5 = uVar5 + 8;
    if (*(uint *)(iStack_c8 + 0xc) <= uVar5) goto LAB_0c0a5432;
    puVar7 = (uint *)((int)piVar11 + uVar5);
    uVar12 = (uint)CONCAT11(*(undefined1 *)((int)puVar7 + -2),*(undefined1 *)((int)puVar7 + -1));
    if (*(uint *)(iStack_c8 + 0xc) <= uVar5 + uVar12 * 0xc) goto LAB_0c0a5432;
    puVar3 = puVar7 + uVar12 * 3;
    puVar8 = puVar7;
    if (uVar12 != 0) {
      do {
        while (puVar7 = puVar3, (short)*puVar8 != 0x1201) {
LAB_0c0a54f4:
          puVar8 = puVar8 + 3;
          if (puVar3 == puVar8) goto LAB_0c0a5520;
        }
        uVar5 = ((ushort)puVar8[2] & 0xff) << 8 | (uint)(ushort)((ushort)puVar8[2] >> 8);
        if (uVar5 == 6) {
          *param_3 = 0x5a;
          goto LAB_0c0a54f4;
        }
        if (uVar5 == 8) {
          *param_3 = 0x10e;
          goto LAB_0c0a54f4;
        }
        if (uVar5 == 3) {
          uVar6 = 0xb4;
        }
        else {
          uVar6 = 0;
        }
        puVar8 = puVar8 + 3;
        *param_3 = uVar6;
      } while (puVar3 != puVar8);
    }
LAB_0c0a5520:
    uVar12 = *puVar7;
    uVar5 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
            uVar12 >> 0x18;
  } while (uVar12 != 0);
  goto LAB_0c0a5528;
}


