//  @ 0xc4ce900  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce76c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce32a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce83a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce84c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce944: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce850) */
/* WARNING: Removing unreachable block (ram,0x0c4ce83e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce32e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce338) */
/* WARNING: Removing unreachable block (ram,0x0c4ce948) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1fc) */
/* WARNING: Removing unreachable block (ram,0x0c4ce200) */
/* WARNING: Removing unreachable block (ram,0x0c4ce206) */
/* WARNING: Removing unreachable block (ram,0x0c4ce20c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce214) */
/* WARNING: Removing unreachable block (ram,0x0c4ce21e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce222) */
/* WARNING: Removing unreachable block (ram,0x0c4ce226) */
/* WARNING: Removing unreachable block (ram,0x0c4ce22e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce232) */
/* WARNING: Removing unreachable block (ram,0x0c4ce236) */
/* WARNING: Removing unreachable block (ram,0x0c4ce24a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce252) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1a4) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1aa) */
/* WARNING: Removing unreachable block (ram,0x0c4ce1ae) */
/* WARNING: Removing unreachable block (ram,0x0c4ce254) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25c) */
/* WARNING: Removing unreachable block (ram,0x0c4ce260) */
/* WARNING: Removing unreachable block (ram,0x0c4ce264) */
/* WARNING: Removing unreachable block (ram,0x0c4ce26e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce272) */
/* WARNING: Removing unreachable block (ram,0x0c4ce276) */
/* WARNING: Removing unreachable block (ram,0x0c4ce28a) */
/* WARNING: Removing unreachable block (ram,0x0c4ce292) */
/* WARNING: Removing unreachable block (ram,0x0c4ce25a) */

uint FUN_0c4ce900(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint *unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar12;
  undefined1 *unaff_r7;
  uint uVar13;
  uint *puVar14;
  undefined4 in_lr;
  undefined8 uVar15;
  uint auStack_30 [2];
  uint uStack_28;
  undefined1 *puStack_24;
  undefined1 auStack_20 [8];
  
  puVar12 = param_3;
  uVar9 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar9) {
    uVar5 = 0x2c7b2fbc;
    in_lr = 0xc4ce949;
    puVar10 = (undefined1 *)0x2c7b33c0;
    puVar11 = param_3;
    unaff_r7 = param_4;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
    goto SUB_0c0ec318;
  }
  puVar11 = (undefined1 *)((uint)bRam200a1744 << 0x1a);
  if (-1 < (int)puVar11) {
    uVar15 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar15 < 4) {
      return (uint)uVar15;
    }
    uVar5 = 0x2c7b2fe0;
    puVar10 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
    param_2 = puVar12;
    goto SUB_0c0ec318;
  }
  puVar12 = param_3;
  puVar11 = param_4;
  iVar6 = func_0x0c4cd4ac();
  if (iVar6 == 0) {
    iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar6 == 0) {
      return 0;
    }
    uVar5 = 0x2c7b2f14;
    puVar10 = (undefined1 *)0x2c7b33c0;
    param_2 = param_1;
    goto SUB_0c0ec318;
  }
  if (((*(ushort *)(iVar6 + 0x10) & 0xe) != 0) ||
     (puVar11 = (undefined1 *)(uint)*(byte *)(iVar6 + 0x408), puVar11 == (undefined1 *)0x0)) {
    return *(ushort *)(iVar6 + 0x10) & 0xe;
  }
  if (param_4 != (undefined1 *)0x0) {
    puVar7 = (undefined4 *)func_0x0c0e0a8c(0x18);
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar8 = func_0x0c434888(param_2);
    iVar8 = func_0x0c0e0a8c(iVar8 + 1);
    puVar7[3] = iVar8;
    if (iVar8 == 0) {
      return 0;
    }
    func_0x0c0669b4(iVar8,param_2);
    puVar7[5] = param_4;
    *(char *)(puVar7 + 4) = (char)param_3;
    func_0x0c0ec354(*(undefined4 *)(iVar6 + 0x40c));
    *puVar7 = *(undefined4 *)(iVar6 + 0x518);
    puVar7[1] = iVar6 + 0x518;
    *(undefined4 **)(*(int *)(iVar6 + 0x518) + 4) = puVar7;
    iVar8 = *(int *)(iVar6 + 0x40c);
    *(undefined4 **)(iVar6 + 0x518) = puVar7;
    in_lr = 0xc4ce771;
    unaff_r7 = param_3;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
SUB_0c0ec37c:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    if (iVar8 == 0) {
      uVar9 = func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      uVar9 = func_0x0c03cc28();
    }
    return uVar9;
  }
  puVar14 = (uint *)(iVar6 + 0x404);
  if (param_3 == (undefined1 *)0x0) {
    iVar8 = iVar6 + 0x410;
    func_0x0c4cf430(iVar8,param_2);
    func_0x0c4cf6f4(iVar8);
    uVar9 = func_0x0c4cf944(iVar8);
    if (uVar9 != 0) {
      return uVar9;
    }
    uVar9 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar9) {
      uVar9 = func_0x0c0ec318(0x2c7b2f3c,0x2c7b33c0);
    }
    if (*(char *)(iVar6 + 0x544) != '\0') {
      return uVar9;
    }
    puVar11 = (undefined1 *)(uint)*(byte *)(iVar6 + 0x522);
    if (puVar11 != (undefined1 *)0x0) {
      return uVar9;
    }
    uVar15 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < (uint)uVar15) {
      uVar5 = 0x2c7b2f68;
      in_lr = 0xc4ce851;
      puVar10 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
      param_2 = puVar12;
      unaff_r7 = param_3;
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
      goto SUB_0c0ec318;
    }
    iVar6 = *(int *)(iVar6 + 0x530);
    uVar9 = (int)(char)bRam200a1744 >> 0x20 & 3000;
    if ((uint)uVar15 < 3) {
      uVar9 = 7000;
    }
    goto SUB_0c0e9398;
  }
  func_0x0c4cf0f8(iVar6 + 0x410,param_2);
  func_0x0c4cf6f4(iVar6 + 0x410);
  func_0x0c0e9410(*(undefined4 *)(iVar6 + 0x534));
  func_0x0c0e9410(*(undefined4 *)(iVar6 + 0x530));
  *(undefined1 *)(iVar6 + 0x521) = 0;
  uVar9 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar9) {
    uVar5 = 0x2c7b2dc0;
    in_lr = 0xc4ce83f;
    puVar10 = (undefined1 *)0x2c7b33ac;
    param_2 = (undefined1 *)0x0;
    unaff_r7 = param_3;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
    goto SUB_0c0ec318;
  }
  unaff_r5 = 0;
  param_2 = (undefined1 *)*puVar14;
  puVar11 = (undefined1 *)(uint)*(byte *)(iVar6 + 0x544);
  puVar12 = (undefined1 *)(uint)*(ushort *)(param_2 + 0xe);
  if (puVar11 != (undefined1 *)0x0) {
    uVar15 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar15 < 4) {
      return (uint)uVar15;
    }
    uVar5 = 0x2c7b2cc0;
    puVar10 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
    goto SUB_0c0ec318;
  }
  puVar11 = (undefined1 *)(uint)*(byte *)(iVar6 + 0x522);
  puVar10 = puVar12;
  if (puVar11 == (undefined1 *)0x0) {
    uVar9 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar9 < 4) {
      func_0x0c0ec354(*(undefined4 *)(iVar6 + 0x40c));
      piVar3 = (int *)(*(int **)(iVar6 + 0x51c))[1];
      piVar2 = *(int **)(iVar6 + 0x51c);
      while (piVar1 = piVar3, piVar2 != (int *)(iVar6 + 0x518)) {
        if ((char)piVar2[4] != '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*puVar14 + 0xe),piVar2[3],1);
          }
          if (piVar2[3] != 0) {
            func_0x0c0e0aa0();
          }
          iVar8 = *piVar2;
          *(int *)piVar2[1] = iVar8;
          *(int *)(iVar8 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          func_0x0c0e0aa0(piVar2);
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      iVar8 = *(int *)(iVar6 + 0x40c);
      goto SUB_0c0ec37c;
    }
    uVar5 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = puVar12;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if (*(char *)(iVar6 + 0x520) == '\0') {
    iVar8 = 0x200aef6c;
    if (*(char *)(iVar6 + 0x545) == '\0') {
      if (cRam200aef6c != '\0') {
        if (cRam200aef8c == '\0') goto LAB_0c4ce398;
        puVar11 = (undefined1 *)(uint)bRam200aefac;
        if (puVar11 != (undefined1 *)0x0) goto LAB_0c4ce364;
        iVar8 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\0') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\0') goto LAB_0c4ce2d6;
      puVar11 = (undefined1 *)(uint)bRam200aefbc;
      if (puVar11 != (undefined1 *)0x0) goto LAB_0c4ce364;
      iVar8 = 0x200aefbc;
    }
  }
  else {
    iVar8 = 0x200aefcc;
    if (*(char *)(iVar6 + 0x545) == '\0') {
      if (cRam200aefcc != '\0') {
        puVar11 = (undefined1 *)(uint)bRam200aefec;
        if (puVar11 != (undefined1 *)0x0) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar8 = iVar8 + 0x20;
      }
    }
    else if (cRam200aefdc == '\0') {
LAB_0c4ce3fa:
      iVar8 = iVar8 + 0x10;
    }
    else {
      puVar11 = (undefined1 *)(uint)bRam200aeffc;
      if (puVar11 != (undefined1 *)0x0) {
LAB_0c4ce364:
        iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar6 == 0) {
          return 0;
        }
        uVar5 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar8 = iVar8 + 0x30;
    }
  }
  uVar13 = *(uint *)(iVar8 + 2);
  param_2 = *(undefined1 **)(iVar8 + 6);
  uVar9 = FUN_0c4ca1c8(0x2c7b2bec);
  puVar11 = (undefined1 *)((uint)param_2 & 0xffff);
  if (uVar9 < 4) {
    puVar11 = auStack_20;
    uStack_28 = uVar13;
    puStack_24 = param_2;
    iVar4 = func_0x0c0e1012(puVar12,uVar13);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar6 + 0x523) = 0;
      *(undefined1 *)(iVar6 + 0x544) = 1;
      uVar5 = func_0x0c0eb6d8();
      *(undefined4 *)(iVar6 + 0x548) = uVar5;
      uVar9 = (uint)*(ushort *)(iVar8 + 10);
      iVar6 = *(int *)(iVar6 + 0x528);
      in_lr = 0xc4ce32f;
      unaff_r4 = puVar14;
      unaff_r7 = puVar12;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
SUB_0c0e9398:
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(uint **)((int)register0x00000054 + -0x10) = unaff_r4;
      if (iVar6 == 0) {
        func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
        uVar9 = 5;
      }
      else {
        *(uint **)(iVar6 + 0x60) = puVar14;
        func_0x0c094de8(uRam200ba4d8);
        if (*(char *)(iVar6 + 0x58) == '\x01') {
          *(uint *)((int)register0x00000054 + -0x18) = uVar9;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        uVar9 = func_0x0c099a74(iVar6,&UNK_0c167841,uVar9);
        if (uVar9 != 0) {
          *(uint *)((int)register0x00000054 + -0x18) = uVar9;
          func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
          uVar9 = 0x12;
        }
      }
      return uVar9;
    }
    iVar6 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar6 == 0) {
      return 0;
    }
    uVar5 = 0x2c7b2d4c;
  }
  else {
    uVar5 = 0x2c7b2d10;
    auStack_30[0] = (uint)param_2 >> 0x10;
    in_lr = 0xc4ce3d1;
    puVar10 = (undefined1 *)(uVar13 & 0xffff);
    param_2 = (undefined1 *)(uVar13 >> 0x10);
    unaff_r7 = puVar12;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(undefined1 **)((int)register0x00000054 + -4) = puVar11;
  *(undefined1 **)((int)register0x00000054 + -8) = param_2;
  *(undefined1 **)((int)register0x00000054 + -0xc) = puVar10;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  uVar9 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return uVar9;
}


