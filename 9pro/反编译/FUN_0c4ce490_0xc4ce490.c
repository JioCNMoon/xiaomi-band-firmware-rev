//  @ 0xc4ce490  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce52c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce550: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce558: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce554) */
/* WARNING: Removing unreachable block (ram,0x0c4ce530) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce55c) */

void FUN_0c4ce490(uint *param_1)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 unaff_r4;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  undefined4 in_lr;
  bool bVar13;
  undefined8 uVar14;
  uint auStack_30 [2];
  uint uStack_28;
  uint *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar6) {
    func_0x0c0ec318(0x2c7b2dac,0x2c7b3398);
  }
  if (param_1 == (uint *)0x0) {
    return;
  }
  puVar7 = (uint *)(uint)*(byte *)((int)param_1 + 0x11d);
  puVar8 = (uint *)(param_1[0x4f] + 1);
  param_1[0x4f] = (uint)puVar8;
  if ((uint *)(uint)*(byte *)((int)param_1 + 0x11e) == puVar7) {
    uVar14 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar14 < 4) {
      param_1[0x4f] = 0;
      *(undefined1 *)((int)param_1 + 0x141) = 0;
      return;
    }
    uVar5 = 0x2c7b2ddc;
    in_lr = 0xc4ce55d;
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  puVar8 = (uint *)(uint)(byte)param_1[0x48];
  if (puVar8 == puVar7) {
    uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar6) goto LAB_0c4ce532;
LAB_0c4ce4c8:
    bVar1 = *(byte *)((int)param_1 + 0x11d);
    uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
  }
  else {
    uVar14 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < (uint)uVar14) {
      uVar5 = 0x2c7b2e08;
      in_lr = 0xc4ce555;
      uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec318;
    }
    puVar8 = (uint *)0x0;
    param_1[0x4f] = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar6 < 4) goto LAB_0c4ce4c8;
LAB_0c4ce532:
    func_0x0c0ec318(0x2c7b2e34,0x2c7b3398,param_1[0x4f]);
    bVar1 = *(byte *)((int)param_1 + 0x11d);
    uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
  }
  puVar2 = (uint *)(uint)bVar1;
  if (3 < uVar6) {
    uVar5 = 0x2c7b2dc0;
    in_lr = 0xc4ce531;
    uVar6 = 0x2c7b33ac;
    puVar7 = puVar2;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  if (puVar2 == (uint *)0x3) {
    return;
  }
  puVar7 = (uint *)*param_1;
  puVar8 = (uint *)(uint)(byte)param_1[0x50];
  uVar11 = (uint)*(ushort *)((int)puVar7 + 0xe);
  if (puVar8 != (uint *)0x0) {
    uVar14 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar14 < 4) {
      return;
    }
    uVar5 = 0x2c7b2cc0;
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    goto SUB_0c0ec318;
  }
  puVar8 = (uint *)(uint)*(byte *)((int)param_1 + 0x11e);
  uVar6 = uVar11;
  if (puVar8 == puVar2) {
    uStack_1c = unaff_r4;
    uVar3 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar3 < 4) {
      uStack_18 = uStack_1c;
      func_0x0c0ec354(param_1[2]);
      puVar8 = (uint *)param_1[0x46];
      puVar10 = param_1 + 0x45;
      puVar7 = (uint *)puVar8[1];
      if (puVar8 != puVar10) {
        if (puVar2 == (uint *)0x0) {
          do {
            if ((char)puVar8[4] != '\0') {
              if ((code *)puVar8[5] != (code *)0x0) {
                (*(code *)puVar8[5])(*(undefined2 *)(*param_1 + 0xe),puVar8[3],1);
              }
              if (puVar8[3] != 0) {
                func_0x0c0e0aa0();
              }
              uVar6 = *puVar8;
              *(uint *)puVar8[1] = uVar6;
              *(uint *)(uVar6 + 4) = puVar8[1];
              *puVar8 = 0;
              puVar8[1] = 0;
              func_0x0c0e0aa0(puVar8);
            }
            bVar13 = puVar10 != puVar7;
            puVar8 = puVar7;
            puVar7 = (uint *)puVar7[1];
          } while (bVar13);
        }
        else if (puVar2 == (uint *)0x2) {
          do {
            if ((char)puVar8[4] == '\0') {
              if ((code *)puVar8[5] != (code *)0x0) {
                (*(code *)puVar8[5])(*(undefined2 *)(*param_1 + 0xe),puVar8[3],0);
              }
              if (puVar8[3] != 0) {
                func_0x0c0e0aa0();
              }
              uVar6 = *puVar8;
              *(uint *)puVar8[1] = uVar6;
              *(uint *)(uVar6 + 4) = puVar8[1];
              *puVar8 = 0;
              puVar8[1] = 0;
              func_0x0c0e0aa0(puVar8);
            }
            bVar13 = puVar10 != puVar7;
            puVar8 = puVar7;
            puVar7 = (uint *)puVar7[1];
          } while (bVar13);
        }
        else if (((int)puVar2 - 1U & 0xff) < 2) {
          do {
            if ((char)param_1[0x47] != '\0') {
              puVar8 = (uint *)puVar7[1];
              if (puVar10 != puVar7) goto LAB_0c4ce20c;
              break;
            }
            if ((char)puVar8[4] == '\0') {
              if ((code *)puVar8[5] != (code *)0x0) {
                (*(code *)puVar8[5])(*(undefined2 *)(*param_1 + 0xe),puVar8[3]);
              }
              if (puVar8[3] != 0) {
                func_0x0c0e0aa0();
              }
              uVar6 = *puVar8;
              *(uint *)puVar8[1] = uVar6;
              *(uint *)(uVar6 + 4) = puVar8[1];
              *puVar8 = 0;
              puVar8[1] = 0;
              func_0x0c0e0aa0(puVar8);
            }
            bVar13 = puVar10 != puVar7;
            puVar8 = puVar7;
            puVar7 = (uint *)puVar7[1];
          } while (bVar13);
        }
        else {
          do {
            bVar13 = puVar10 != puVar7;
            puVar7 = (uint *)puVar7[1];
          } while (bVar13);
        }
      }
      uVar6 = param_1[2];
SUB_0c0ec37c:
      if (uVar6 == 0) {
        func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
      }
      else {
        func_0x0c03cc28();
      }
      return;
    }
    uVar5 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if ((char)param_1[0x47] == '\0') {
    iVar9 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((uint *)(uint)bRam200aef6c != puVar2) {
        if ((uint *)(uint)bRam200aef8c == puVar2) goto LAB_0c4ce398;
        puVar8 = (uint *)(uint)bRam200aefac;
        if (puVar8 != puVar2) goto LAB_0c4ce364;
        iVar9 = 0x200aefac;
      }
    }
    else {
      if ((uint *)(uint)bRam200aef7c == puVar2) goto LAB_0c4ce3fa;
      if ((uint *)(uint)bRam200aef9c == puVar2) goto LAB_0c4ce2d6;
      puVar8 = (uint *)(uint)bRam200aefbc;
      if (puVar8 != puVar2) goto LAB_0c4ce364;
      iVar9 = 0x200aefbc;
    }
  }
  else {
    iVar9 = 0x200aefcc;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((uint *)(uint)bRam200aefcc != puVar2) {
        puVar8 = (uint *)(uint)bRam200aefec;
        if (puVar8 != puVar2) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar9 = iVar9 + 0x20;
      }
    }
    else if ((uint *)(uint)bRam200aefdc == puVar2) {
LAB_0c4ce3fa:
      iVar9 = iVar9 + 0x10;
    }
    else {
      puVar8 = (uint *)(uint)bRam200aeffc;
      if (puVar8 != puVar2) {
LAB_0c4ce364:
        iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar9 == 0) {
          return;
        }
        uVar5 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar9 = iVar9 + 0x30;
    }
  }
  uVar12 = *(uint *)(iVar9 + 2);
  puVar7 = *(uint **)(iVar9 + 6);
  uVar3 = FUN_0c4ca1c8(0x2c7b2bec);
  puVar8 = (uint *)((uint)puVar7 & 0xffff);
  if (uVar3 < 4) {
    puVar8 = &uStack_20;
    uStack_28 = uVar12;
    puStack_24 = puVar7;
    iVar4 = func_0x0c0e1012(uVar11,uVar12);
    if (iVar4 == 0) {
      *(byte *)((int)param_1 + 0x11f) = bVar1;
      *(undefined1 *)(param_1 + 0x50) = 1;
      puVar8 = (uint *)func_0x0c0eb6d8();
      param_1[0x51] = (uint)puVar8;
      func_0x0c0e9398(param_1[0x49],*(undefined2 *)(iVar9 + 10));
      uVar6 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar6 < 4) {
        return;
      }
      uVar5 = 0x2c7b2d84;
      uVar6 = 0x2c7b33ac;
      puVar7 = param_1;
    }
    else {
      iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar9 == 0) {
        return;
      }
      uVar5 = 0x2c7b2d4c;
    }
  }
  else {
    uVar5 = 0x2c7b2d10;
    auStack_30[0] = (uint)puVar7 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar6 = uVar12 & 0xffff;
    puVar7 = (uint *)(uVar12 >> 0x10);
    unaff_r7 = uVar11;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(uint **)((int)register0x00000054 + -4) = puVar8;
  *(uint **)((int)register0x00000054 + -8) = puVar7;
  *(uint *)((int)register0x00000054 + -0xc) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
LAB_0c4ce20c:
  do {
    bVar13 = puVar10 != puVar8;
    puVar8 = (uint *)puVar8[1];
  } while (bVar13);
  uVar6 = param_1[2];
  goto SUB_0c0ec37c;
}


