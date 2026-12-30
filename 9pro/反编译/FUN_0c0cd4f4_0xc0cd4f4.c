// FUN_0c0cd4f4 @ 0xc0cd4f4  (thumb)

undefined4 FUN_0c0cd4f4(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  char acStack_38 [4];
  char cStack_34;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  byte bStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  
  puVar10 = (undefined4 *)param_1[6];
  puVar7 = (undefined1 *)*puVar10;
  iVar5 = puVar10[1];
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar10[3])();
    if (iVar5 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar10;
    iVar5 = puVar10[1];
  }
  uVar1 = *puVar7;
  iVar5 = iVar5 + -1;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar10[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    puVar7 = (undefined1 *)*puVar10;
    iVar5 = puVar10[1];
  }
  else {
    puVar7 = puVar7 + 1;
  }
  pcVar8 = puVar7 + 1;
  uVar2 = *puVar7;
  iVar5 = iVar5 + -1;
  uVar12 = CONCAT11(uVar1,uVar2) - 2;
  if ((int)uVar12 < 0xe) {
    uVar3 = uVar12;
    if (0 < (int)uVar12) goto LAB_0c0cd544;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xe;
LAB_0c0cd544:
    uVar11 = 0;
    pcVar9 = pcVar8;
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code *)puVar10[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pcVar9 = (char *)*puVar10;
        iVar5 = puVar10[1];
      }
      pcVar8 = pcVar9 + 1;
      acStack_38[uVar11] = *pcVar9;
      uVar11 = uVar11 + 1;
      iVar5 = iVar5 + -1;
      pcVar9 = pcVar8;
    } while (uVar3 != uVar11);
  }
  iVar6 = *param_1;
  if (param_1[0x68] == 0xe0) {
    if (uVar3 != 0xe) {
      if ((5 < uVar3) && (acStack_38[0] == 'J')) {
LAB_0c0cd6d6:
        if (((acStack_38[1] == 'F') && (acStack_38[2] == 'X')) &&
           ((acStack_38[3] == 'X' && (cStack_34 == '\0')))) {
          uVar11 = (uint)bStack_33;
          if (uVar11 == 0x11) {
            uVar4 = 0x6d;
          }
          else if (uVar11 == 0x13) {
            uVar4 = 0x6e;
          }
          else {
            if (uVar11 != 0x10) {
              *(undefined4 *)(iVar6 + 0x14) = 0x59;
              *(uint *)(*param_1 + 0x18) = uVar11;
              *(uint *)(*param_1 + 0x1c) = uVar12;
              goto LAB_0c0cd6aa;
            }
            uVar4 = 0x6c;
          }
          goto LAB_0c0cd6fc;
        }
      }
LAB_0c0cd71e:
      uVar4 = 0x4d;
      goto LAB_0c0cd6fc;
    }
    if (acStack_38[0] != 'J') goto LAB_0c0cd71e;
    if ((((acStack_38[1] != 'F') || (acStack_38[2] != 'I')) || (acStack_38[3] != 'F')) ||
       (cStack_34 != '\0')) goto LAB_0c0cd6d6;
    param_1[0x46] = 1;
    *(byte *)((int)param_1 + 0x11d) = bStack_32;
    *(byte *)((int)param_1 + 0x11e) = bStack_31;
    *(ushort *)(param_1 + 0x48) = (ushort)bStack_2f + (ushort)bStack_30 * 0x100;
    *(byte *)(param_1 + 0x47) = bStack_33;
    *(ushort *)((int)param_1 + 0x122) = (ushort)bStack_2d + (ushort)bStack_2e * 0x100;
    if (bStack_33 != 1) {
      *(undefined4 *)(iVar6 + 0x14) = 0x77;
      *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x47);
      *(uint *)(*param_1 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x11d);
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    }
    iVar6 = *param_1;
    *(uint *)(iVar6 + 0x18) = (uint)*(byte *)(param_1 + 0x47);
    *(uint *)(iVar6 + 0x1c) = (uint)*(byte *)((int)param_1 + 0x11d);
    *(uint *)(iVar6 + 0x20) = (uint)*(ushort *)(param_1 + 0x48);
    *(uint *)(iVar6 + 0x24) = (uint)*(ushort *)((int)param_1 + 0x122);
    *(uint *)(iVar6 + 0x28) = (uint)*(byte *)((int)param_1 + 0x11e);
    *(undefined4 *)(*param_1 + 0x14) = 0x57;
    (**(code **)(*param_1 + 4))(param_1,1);
    if (bStack_2c != 0 || bStack_2b != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x5a;
      *(uint *)(*param_1 + 0x18) = (uint)bStack_2c;
      *(uint *)(*param_1 + 0x1c) = (uint)bStack_2b;
      (**(code **)(*param_1 + 4))(param_1,1);
    }
    iVar6 = CONCAT11(uVar1,uVar2) - 0x10;
    if (iVar6 + (int)(short)(ushort)bStack_2c * (int)(short)(ushort)bStack_2b * -3 == 0)
    goto LAB_0c0cd6b4;
    *(undefined4 *)(*param_1 + 0x14) = 0x58;
    *(int *)(*param_1 + 0x18) = iVar6;
  }
  else {
    if (param_1[0x68] != 0xee) {
      *(undefined4 *)(iVar6 + 0x14) = 0x44;
      *(int *)(*param_1 + 0x18) = param_1[0x68];
      (**(code **)*param_1)(param_1);
      goto LAB_0c0cd6b4;
    }
    if (((0xb < uVar3) && (acStack_38[0] == 'A')) &&
       ((acStack_38[1] == 'd' &&
        (((acStack_38[2] == 'o' && (acStack_38[3] == 'b')) && (cStack_34 == 'e')))))) {
      *(uint *)(iVar6 + 0x20) = (uint)bStack_2e + (uint)bStack_2f * 0x100;
      *(uint *)(iVar6 + 0x24) = (uint)bStack_2d;
      *(uint *)(iVar6 + 0x18) = (uint)bStack_32 + (uint)bStack_33 * 0x100;
      *(uint *)(iVar6 + 0x1c) = (uint)bStack_30 + (uint)bStack_31 * 0x100;
      *(undefined4 *)(*param_1 + 0x14) = 0x4c;
      (**(code **)(*param_1 + 4))(param_1,1);
      *(byte *)(param_1 + 0x4a) = bStack_2d;
      param_1[0x49] = 1;
      goto LAB_0c0cd6b4;
    }
    uVar4 = 0x4e;
LAB_0c0cd6fc:
    *(undefined4 *)(iVar6 + 0x14) = uVar4;
    *(uint *)(*param_1 + 0x18) = uVar12;
  }
LAB_0c0cd6aa:
  (**(code **)(*param_1 + 4))(param_1,1);
LAB_0c0cd6b4:
  *puVar10 = pcVar8;
  puVar10[1] = iVar5;
  if (0 < (int)(uVar12 - uVar3)) {
    (**(code **)(param_1[6] + 0x10))(param_1,uVar12 - uVar3);
  }
  return 1;
}


