//  @ 0xc4ce580  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce32a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce60e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce142: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce0d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce5e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce0dc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce146) */
/* WARNING: Removing unreachable block (ram,0x0c4ce612) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce32e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce338) */
/* WARNING: Removing unreachable block (ram,0x0c4ce5e4) */

uint FUN_0c4ce580(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *unaff_r4;
  uint *puVar8;
  uint *unaff_r5;
  int iVar9;
  uint *puVar10;
  uint *unaff_r7;
  uint uVar11;
  uint *in_lr;
  bool bVar12;
  undefined8 uVar13;
  uint auStack_30 [2];
  uint uStack_28;
  uint *puStack_24;
  uint uStack_20;
  uint *puStack_1c;
  uint *puStack_18;
  
  puVar7 = param_4;
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    puVar4 = (uint *)0x2c7b2dac;
    in_lr = (uint *)0xc4ce5e5;
    puVar8 = (uint *)0x2c7b3384;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
    goto SUB_0c0ec318;
  }
  if (param_1 == (uint *)0x0) {
    return uVar5;
  }
  param_3 = (uint *)(uint)*(byte *)((int)param_1 + 0x11e);
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (param_3 == (uint *)(uint)*(byte *)((int)param_1 + 0x11d)) {
    uVar13 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar13 < 4) {
      return (uint)uVar13;
    }
    puVar4 = (uint *)0x2c7b2e50;
    puVar8 = (uint *)((ulonglong)uVar13 >> 0x20);
    puVar7 = param_4;
    goto SUB_0c0ec318;
  }
  bVar2 = *(byte *)((int)param_1 + 0x11f);
  puVar6 = (uint *)(uint)bVar2;
  if (puVar6 != (uint *)(uint)*(byte *)((int)param_1 + 0x11d)) {
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      func_0x0c0ec318(0x2c7b2e84);
    }
    puVar7 = (uint *)0x0;
    param_1[0x4f] = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    bVar2 = *(byte *)((int)param_1 + 0x11d);
    puVar6 = (uint *)(uint)bVar2;
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar5) {
      puVar4 = (uint *)0x2c7b2dc0;
      in_lr = (uint *)0xc4ce613;
      puVar8 = (uint *)0x2c7b33ac;
      param_3 = puVar6;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
      goto SUB_0c0ec318;
    }
    if (puVar6 == (uint *)0x3) {
      return uVar5;
    }
    param_3 = (uint *)*param_1;
    puVar7 = (uint *)(uint)(byte)param_1[0x50];
    puVar10 = (uint *)(uint)*(ushort *)((int)param_3 + 0xe);
    puStack_18 = unaff_r5;
    if (puVar7 != (uint *)0x0) {
      uVar13 = FUN_0c4ca1c8(0x2c7b2bec);
      if ((uint)uVar13 < 4) {
        return (uint)uVar13;
      }
      puVar4 = (uint *)0x2c7b2cc0;
      puVar8 = (uint *)((ulonglong)uVar13 >> 0x20);
      goto SUB_0c0ec318;
    }
    puVar7 = (uint *)(uint)*(byte *)((int)param_1 + 0x11e);
    puVar8 = puVar10;
    if (puVar7 == puVar6) {
      puStack_1c = unaff_r4;
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar5 < 4) {
        puStack_18 = puStack_1c;
        func_0x0c0ec354(param_1[2]);
        puVar7 = (uint *)param_1[0x46];
        puVar4 = param_1 + 0x45;
        puVar8 = (uint *)puVar7[1];
        if (puVar7 != puVar4) {
          if (puVar6 == (uint *)0x0) {
            do {
              if ((char)puVar7[4] != '\0') {
                if ((code *)puVar7[5] != (code *)0x0) {
                  (*(code *)puVar7[5])(*(undefined2 *)(*param_1 + 0xe),puVar7[3],1);
                }
                if (puVar7[3] != 0) {
                  func_0x0c0e0aa0();
                }
                uVar5 = *puVar7;
                *(uint *)puVar7[1] = uVar5;
                *(uint *)(uVar5 + 4) = puVar7[1];
                *puVar7 = 0;
                puVar7[1] = 0;
                func_0x0c0e0aa0(puVar7);
              }
              bVar12 = puVar4 != puVar8;
              puVar7 = puVar8;
              puVar8 = (uint *)puVar8[1];
            } while (bVar12);
          }
          else if (puVar6 == (uint *)0x2) {
            do {
              if ((char)puVar7[4] == '\0') {
                if ((code *)puVar7[5] != (code *)0x0) {
                  (*(code *)puVar7[5])(*(undefined2 *)(*param_1 + 0xe),puVar7[3],0);
                }
                if (puVar7[3] != 0) {
                  func_0x0c0e0aa0();
                }
                uVar5 = *puVar7;
                *(uint *)puVar7[1] = uVar5;
                *(uint *)(uVar5 + 4) = puVar7[1];
                *puVar7 = 0;
                puVar7[1] = 0;
                func_0x0c0e0aa0(puVar7);
              }
              bVar12 = puVar4 != puVar8;
              puVar7 = puVar8;
              puVar8 = (uint *)puVar8[1];
            } while (bVar12);
          }
          else if (((int)puVar6 - 1U & 0xff) < 2) {
            do {
              if ((char)param_1[0x47] != '\0') {
                puVar7 = (uint *)puVar8[1];
                if (puVar4 != puVar8) goto LAB_0c4ce20c;
                break;
              }
              if ((char)puVar7[4] == '\0') {
                if ((code *)puVar7[5] != (code *)0x0) {
                  (*(code *)puVar7[5])(*(undefined2 *)(*param_1 + 0xe),puVar7[3]);
                }
                if (puVar7[3] != 0) {
                  func_0x0c0e0aa0();
                }
                uVar5 = *puVar7;
                *(uint *)puVar7[1] = uVar5;
                *(uint *)(uVar5 + 4) = puVar7[1];
                *puVar7 = 0;
                puVar7[1] = 0;
                func_0x0c0e0aa0(puVar7);
              }
              bVar12 = puVar4 != puVar8;
              puVar7 = puVar8;
              puVar8 = (uint *)puVar8[1];
            } while (bVar12);
          }
          else {
            do {
              bVar12 = puVar4 != puVar8;
              puVar8 = (uint *)puVar8[1];
            } while (bVar12);
          }
        }
        uVar5 = param_1[2];
        goto SUB_0c0ec37c;
      }
      puVar4 = (uint *)0x2c7b2ce0;
      in_lr = (uint *)0xc4ce3f9;
      unaff_r7 = puVar10;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
      goto SUB_0c0ec318;
    }
    if ((char)param_1[0x47] == '\0') {
      iVar9 = 0x200aef6c;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if ((uint *)(uint)bRam200aef6c != puVar6) {
          if ((uint *)(uint)bRam200aef8c == puVar6) goto LAB_0c4ce398;
          puVar7 = (uint *)(uint)bRam200aefac;
          if (puVar7 != puVar6) goto LAB_0c4ce364;
          iVar9 = 0x200aefac;
        }
      }
      else {
        if ((uint *)(uint)bRam200aef7c == puVar6) goto LAB_0c4ce3fa;
        if ((uint *)(uint)bRam200aef9c == puVar6) goto LAB_0c4ce2d6;
        puVar7 = (uint *)(uint)bRam200aefbc;
        if (puVar7 != puVar6) goto LAB_0c4ce364;
        iVar9 = 0x200aefbc;
      }
    }
    else {
      iVar9 = 0x200aefcc;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if ((uint *)(uint)bRam200aefcc != puVar6) {
          puVar7 = (uint *)(uint)bRam200aefec;
          if (puVar7 != puVar6) goto LAB_0c4ce364;
LAB_0c4ce398:
          iVar9 = iVar9 + 0x20;
        }
      }
      else if ((uint *)(uint)bRam200aefdc == puVar6) {
LAB_0c4ce3fa:
        iVar9 = iVar9 + 0x10;
      }
      else {
        puVar7 = (uint *)(uint)bRam200aeffc;
        if (puVar7 != puVar6) {
LAB_0c4ce364:
          iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
          if (iVar9 == 0) {
            return 0;
          }
          puVar4 = (uint *)0x2c7b2c14;
          goto SUB_0c0ec318;
        }
LAB_0c4ce2d6:
        iVar9 = iVar9 + 0x30;
      }
    }
    uVar11 = *(uint *)(iVar9 + 2);
    param_3 = *(uint **)(iVar9 + 6);
    uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
    puVar7 = (uint *)((uint)param_3 & 0xffff);
    if (uVar5 < 4) {
      puVar7 = &uStack_20;
      uStack_28 = uVar11;
      puStack_24 = param_3;
      iVar3 = func_0x0c0e1012(puVar10,uVar11);
      if (iVar3 != 0) {
        iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar9 == 0) {
          return 0;
        }
        puVar4 = (uint *)0x2c7b2d4c;
        goto SUB_0c0ec318;
      }
      *(byte *)((int)param_1 + 0x11f) = bVar2;
      *(undefined1 *)(param_1 + 0x50) = 1;
      uVar5 = func_0x0c0eb6d8();
      param_1[0x51] = uVar5;
      uVar1 = *(ushort *)(iVar9 + 10);
      uVar5 = param_1[0x49];
      in_lr = (uint *)0xc4ce32f;
      unaff_r4 = param_1;
      unaff_r5 = puVar6;
      unaff_r7 = puVar10;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
      goto SUB_0c0e9398;
    }
    puVar4 = (uint *)0x2c7b2d10;
    auStack_30[0] = (uint)param_3 >> 0x10;
    in_lr = (uint *)0xc4ce3d1;
    puVar8 = (uint *)(uVar11 & 0xffff);
    param_3 = (uint *)(uVar11 >> 0x10);
    unaff_r7 = puVar10;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  puStack_18 = param_4;
  uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar5) {
    puVar4 = (uint *)0x2c7b2bf8;
    in_lr = (uint *)0xc4ce0dd;
    puVar8 = (uint *)0x2c7b3430;
    param_3 = puVar6;
    puVar7 = param_4;
    register0x00000054 = (BADSPACEBASE *)&puStack_18;
    goto SUB_0c0ec318;
  }
  if (param_1 == (uint *)0x0) {
    return uVar5;
  }
  puVar10 = (uint *)(uint)*(ushort *)(*param_1 + 0xe);
  puVar8 = puVar10;
  if (puVar6 != (uint *)0x3) {
    if ((char)param_1[0x47] != '\0') {
      iVar9 = 0x200aefcc;
      if (*(char *)((int)param_1 + 0x141) == '\0') {
        if ((uint *)(uint)bRam200aefcc != puVar6) {
          if ((uint *)(uint)bRam200aefec != puVar6) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
          iVar9 = iVar9 + 0x20;
        }
LAB_0c4ce06c:
        param_3 = (uint *)(uint)*(ushort *)(iVar9 + 0xe);
        puVar7 = (uint *)param_1[0x4f];
        if ((int)param_3 <= (int)puVar7) {
          param_3 = (uint *)0x0;
          puVar7 = (uint *)0x1;
          param_1[0x4f] = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 1;
          uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
          if (3 < uVar5) {
            func_0x0c0ec318(0x2c7b2c70);
          }
        }
      }
      else {
        if ((uint *)(uint)bRam200aefdc == puVar6) {
LAB_0c4ce154:
          iVar9 = iVar9 + 0x10;
        }
        else {
          if ((uint *)(uint)bRam200aeffc != puVar6) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
          iVar9 = iVar9 + 0x30;
        }
LAB_0c4ce0ee:
        param_3 = (uint *)(uint)*(ushort *)(iVar9 + 0xe);
        puVar7 = (uint *)param_1[0x4f];
        if ((int)param_3 <= (int)puVar7) {
          param_1[0x4f] = 0;
          *(undefined1 *)((int)param_1 + 0x141) = 0;
          iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
          if (iVar9 == 0) {
            return 0;
          }
          puVar4 = (uint *)0x2c7b2c40;
          puVar7 = puStack_18;
          goto SUB_0c0ec318;
        }
      }
      uVar5 = FUN_0c4ca1c8(0x2c7b2bec);
      if (uVar5 < 4) {
        *(byte *)(param_1 + 0x48) = bVar2;
        uVar1 = *(ushort *)(iVar9 + 0xc);
        uVar5 = param_1[0x4a];
SUB_0c0e9398:
        *(uint **)((int)register0x00000054 + -4) = in_lr;
        *(uint **)((int)register0x00000054 + -8) = unaff_r7;
        *(uint **)((int)register0x00000054 + -0xc) = unaff_r5;
        *(uint **)((int)register0x00000054 + -0x10) = unaff_r4;
        if (uVar5 == 0) {
          func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
          uVar5 = 5;
        }
        else {
          *(uint **)(uVar5 + 0x60) = param_1;
          func_0x0c094de8(uRam200ba4d8);
          if (*(char *)(uVar5 + 0x58) == '\x01') {
            *(uint *)((int)register0x00000054 + -0x18) = (uint)uVar1;
            *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
          }
          else {
            *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
            *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
          }
          uVar5 = func_0x0c099a74(uVar5,&UNK_0c167841,(uint)uVar1);
          if (uVar5 != 0) {
            *(uint *)((int)register0x00000054 + -0x18) = uVar5;
            func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
            uVar5 = 0x12;
          }
        }
        return uVar5;
      }
      puVar4 = (uint *)0x2c7b2c94;
      in_lr = (uint *)0xc4ce147;
      puVar8 = puVar6;
      unaff_r7 = puVar10;
      register0x00000054 = (BADSPACEBASE *)&puStack_18;
      goto SUB_0c0ec318;
    }
    iVar9 = 0x200aef6c;
    if (*(char *)((int)param_1 + 0x141) == '\0') {
      if ((uint *)(uint)bRam200aef6c != puVar6) {
        if ((uint *)(uint)bRam200aef8c == puVar6) goto LAB_0c4ce06a;
        if ((uint *)(uint)bRam200aefac != puVar6) goto LAB_0c4ce0c8;
        iVar9 = 0x200aefac;
      }
      goto LAB_0c4ce06c;
    }
    if ((uint *)(uint)bRam200aef7c == puVar6) goto LAB_0c4ce154;
    if ((uint *)(uint)bRam200aef9c == puVar6) goto LAB_0c4ce0ec;
    if ((uint *)(uint)bRam200aefbc == puVar6) {
      iVar9 = 0x200aefbc;
      goto LAB_0c4ce0ee;
    }
  }
LAB_0c4ce0c8:
  iVar9 = FUN_0c4ca1c8(0x2c7b2bec);
  if (iVar9 == 0) {
    return 0;
  }
  puVar4 = (uint *)0x2c7b2c14;
  puVar7 = puStack_18;
SUB_0c0ec318:
  *(uint **)((int)register0x00000054 + -4) = puVar7;
  *(uint **)((int)register0x00000054 + -8) = param_3;
  *(uint **)((int)register0x00000054 + -0xc) = puVar8;
  *(uint **)((int)register0x00000054 + -0x10) = puVar4;
  *(uint **)((int)register0x00000054 + -0x14) = in_lr;
  *(uint **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(uint ***)((int)register0x00000054 + -0x1c) = (uint **)((int)register0x00000054 + -0xc);
  uVar5 = func_0x0c06aeb8(6,*(uint **)((int)register0x00000054 + -0x10));
  return uVar5;
LAB_0c4ce20c:
  do {
    bVar12 = puVar4 != puVar7;
    puVar7 = (uint *)puVar7[1];
  } while (bVar12);
  uVar5 = param_1[2];
SUB_0c0ec37c:
  if (uVar5 == 0) {
    uVar5 = func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    uVar5 = func_0x0c03cc28();
  }
  return uVar5;
}


