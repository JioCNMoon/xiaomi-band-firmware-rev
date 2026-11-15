//  @ 0xc4ce6ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c4ce76c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce32a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce3f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce83a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4ce84c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4ce83e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3f8) */
/* WARNING: Removing unreachable block (ram,0x0c4ce3d0) */
/* WARNING: Removing unreachable block (ram,0x0c4ce32e) */
/* WARNING: Removing unreachable block (ram,0x0c4ce338) */
/* WARNING: Removing unreachable block (ram,0x0c4ce850) */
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

uint FUN_0c4ce6ec(uint param_1,undefined4 param_2,uint param_3,undefined1 *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint unaff_r7;
  uint uVar13;
  uint *puVar14;
  undefined4 in_lr;
  undefined8 uVar15;
  uint auStack_30 [2];
  uint uStack_28;
  uint uStack_24;
  undefined1 auStack_20 [8];
  
  uVar11 = param_3;
  puVar12 = param_4;
  iVar7 = func_0x0c4cd4ac();
  if (iVar7 == 0) {
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return 0;
    }
    uVar6 = 0x2c7b2f14;
    uVar11 = 0x2c7b33c0;
    goto SUB_0c0ec318;
  }
  uVar8 = *(ushort *)(iVar7 + 0x10) & 0xe;
  if ((*(ushort *)(iVar7 + 0x10) & 0xe) != 0) {
    return uVar8;
  }
  puVar12 = (undefined1 *)(uint)*(byte *)(iVar7 + 0x408);
  if (puVar12 == (undefined1 *)0x0) {
    return uVar8;
  }
  if (param_4 != (undefined1 *)0x0) {
    puVar9 = (undefined4 *)func_0x0c0e0a8c(0x18);
    if (puVar9 == (undefined4 *)0x0) {
      return 0;
    }
    iVar10 = func_0x0c434888(param_2);
    iVar10 = func_0x0c0e0a8c(iVar10 + 1);
    puVar9[3] = iVar10;
    if (iVar10 == 0) {
      return 0;
    }
    func_0x0c0669b4(iVar10,param_2);
    puVar9[5] = param_4;
    *(char *)(puVar9 + 4) = (char)param_3;
    func_0x0c0ec354(*(undefined4 *)(iVar7 + 0x40c));
    *puVar9 = *(undefined4 *)(iVar7 + 0x518);
    puVar9[1] = iVar7 + 0x518;
    *(undefined4 **)(*(int *)(iVar7 + 0x518) + 4) = puVar9;
    iVar10 = *(int *)(iVar7 + 0x40c);
    *(undefined4 **)(iVar7 + 0x518) = puVar9;
    in_lr = 0xc4ce771;
    unaff_r7 = param_3;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
SUB_0c0ec37c:
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(uint *)((int)register0x00000054 + -8) = unaff_r7;
    if (iVar10 == 0) {
      uVar11 = func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
    }
    else {
      uVar11 = func_0x0c03cc28();
    }
    return uVar11;
  }
  puVar14 = (uint *)(iVar7 + 0x404);
  if (param_3 == 0) {
    iVar10 = iVar7 + 0x410;
    func_0x0c4cf430(iVar10,param_2);
    func_0x0c4cf6f4(iVar10);
    uVar8 = func_0x0c4cf944(iVar10);
    if (uVar8 != 0) {
      return uVar8;
    }
    uVar8 = FUN_0c4ca1c8(0x2c7b2bec);
    param_1 = uVar11;
    if (3 < uVar8) {
      uVar8 = func_0x0c0ec318(0x2c7b2f3c,0x2c7b33c0);
      param_1 = uVar11;
    }
    if (*(char *)(iVar7 + 0x544) != '\0') {
      return uVar8;
    }
    puVar12 = (undefined1 *)(uint)*(byte *)(iVar7 + 0x522);
    if (puVar12 != (undefined1 *)0x0) {
      return uVar8;
    }
    uVar15 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < (uint)uVar15) {
      uVar6 = 0x2c7b2f68;
      in_lr = 0xc4ce851;
      uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
      unaff_r7 = param_3;
      register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
      goto SUB_0c0ec318;
    }
    iVar7 = *(int *)(iVar7 + 0x530);
    uVar11 = (int)cRam200a1744 >> 0x20 & 3000;
    if ((uint)uVar15 < 3) {
      uVar11 = 7000;
    }
    goto SUB_0c0e9398;
  }
  param_1 = 0;
  func_0x0c4cf0f8(iVar7 + 0x410,param_2);
  func_0x0c4cf6f4(iVar7 + 0x410);
  func_0x0c0e9410(*(undefined4 *)(iVar7 + 0x534));
  func_0x0c0e9410(*(undefined4 *)(iVar7 + 0x530));
  *(undefined1 *)(iVar7 + 0x521) = 0;
  uVar11 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar11) {
    uVar6 = 0x2c7b2dc0;
    in_lr = 0xc4ce83f;
    uVar11 = 0x2c7b33ac;
    unaff_r7 = param_3;
    register0x00000054 = (BADSPACEBASE *)&stack0xffffffe8;
    goto SUB_0c0ec318;
  }
  unaff_r5 = 0;
  param_1 = *puVar14;
  puVar12 = (undefined1 *)(uint)*(byte *)(iVar7 + 0x544);
  uVar8 = (uint)*(ushort *)(param_1 + 0xe);
  if (puVar12 != (undefined1 *)0x0) {
    uVar15 = FUN_0c4ca1c8(0x2c7b2bec);
    if ((uint)uVar15 < 4) {
      return (uint)uVar15;
    }
    uVar6 = 0x2c7b2cc0;
    uVar11 = (uint)((ulonglong)uVar15 >> 0x20);
    goto SUB_0c0ec318;
  }
  puVar12 = (undefined1 *)(uint)*(byte *)(iVar7 + 0x522);
  uVar11 = uVar8;
  if (puVar12 == (undefined1 *)0x0) {
    uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (uVar4 < 4) {
      func_0x0c0ec354(*(undefined4 *)(iVar7 + 0x40c));
      piVar3 = (int *)(*(int **)(iVar7 + 0x51c))[1];
      piVar2 = *(int **)(iVar7 + 0x51c);
      while (piVar1 = piVar3, piVar2 != (int *)(iVar7 + 0x518)) {
        if ((char)piVar2[4] != '\0') {
          if ((code *)piVar2[5] != (code *)0x0) {
            (*(code *)piVar2[5])(*(undefined2 *)(*puVar14 + 0xe),piVar2[3],1);
          }
          if (piVar2[3] != 0) {
            func_0x0c0e0aa0();
          }
          iVar10 = *piVar2;
          *(int *)piVar2[1] = iVar10;
          *(int *)(iVar10 + 4) = piVar2[1];
          *piVar2 = 0;
          piVar2[1] = 0;
          func_0x0c0e0aa0(piVar2);
        }
        piVar3 = (int *)piVar1[1];
        piVar2 = piVar1;
      }
      iVar10 = *(int *)(iVar7 + 0x40c);
      goto SUB_0c0ec37c;
    }
    uVar6 = 0x2c7b2ce0;
    in_lr = 0xc4ce3f9;
    unaff_r7 = uVar8;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
    goto SUB_0c0ec318;
  }
  if (*(char *)(iVar7 + 0x520) == '\0') {
    iVar10 = 0x200aef6c;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aef6c != '\0') {
        if (cRam200aef8c == '\0') goto LAB_0c4ce398;
        puVar12 = (undefined1 *)(uint)bRam200aefac;
        if (puVar12 != (undefined1 *)0x0) goto LAB_0c4ce364;
        iVar10 = 0x200aefac;
      }
    }
    else {
      if (cRam200aef7c == '\0') goto LAB_0c4ce3fa;
      if (cRam200aef9c == '\0') goto LAB_0c4ce2d6;
      puVar12 = (undefined1 *)(uint)bRam200aefbc;
      if (puVar12 != (undefined1 *)0x0) goto LAB_0c4ce364;
      iVar10 = 0x200aefbc;
    }
  }
  else {
    iVar10 = 0x200aefcc;
    if (*(char *)(iVar7 + 0x545) == '\0') {
      if (cRam200aefcc != '\0') {
        puVar12 = (undefined1 *)(uint)bRam200aefec;
        if (puVar12 != (undefined1 *)0x0) goto LAB_0c4ce364;
LAB_0c4ce398:
        iVar10 = iVar10 + 0x20;
      }
    }
    else if (cRam200aefdc == '\0') {
LAB_0c4ce3fa:
      iVar10 = iVar10 + 0x10;
    }
    else {
      puVar12 = (undefined1 *)(uint)bRam200aeffc;
      if (puVar12 != (undefined1 *)0x0) {
LAB_0c4ce364:
        iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
        if (iVar7 == 0) {
          return 0;
        }
        uVar6 = 0x2c7b2c14;
        goto SUB_0c0ec318;
      }
LAB_0c4ce2d6:
      iVar10 = iVar10 + 0x30;
    }
  }
  uVar13 = *(uint *)(iVar10 + 2);
  param_1 = *(uint *)(iVar10 + 6);
  uVar4 = FUN_0c4ca1c8(0x2c7b2bec);
  puVar12 = (undefined1 *)(param_1 & 0xffff);
  if (uVar4 < 4) {
    puVar12 = auStack_20;
    uStack_28 = uVar13;
    uStack_24 = param_1;
    iVar5 = func_0x0c0e1012(uVar8,uVar13);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar7 + 0x523) = 0;
      *(undefined1 *)(iVar7 + 0x544) = 1;
      uVar6 = func_0x0c0eb6d8();
      *(undefined4 *)(iVar7 + 0x548) = uVar6;
      uVar11 = (uint)*(ushort *)(iVar10 + 10);
      iVar7 = *(int *)(iVar7 + 0x528);
      in_lr = 0xc4ce32f;
      unaff_r4 = puVar14;
      unaff_r7 = uVar8;
      register0x00000054 = (BADSPACEBASE *)auStack_30;
SUB_0c0e9398:
      *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
      *(uint *)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r5;
      *(uint **)((int)register0x00000054 + -0x10) = unaff_r4;
      if (iVar7 == 0) {
        func_0x0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
        uVar11 = 5;
      }
      else {
        *(uint **)(iVar7 + 0x60) = puVar14;
        func_0x0c094de8(uRam200ba4d8);
        if (*(char *)(iVar7 + 0x58) == '\x01') {
          *(uint *)((int)register0x00000054 + -0x18) = uVar11;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        else {
          *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
        }
        uVar11 = func_0x0c099a74(iVar7,&UNK_0c167841,uVar11);
        if (uVar11 != 0) {
          *(uint *)((int)register0x00000054 + -0x18) = uVar11;
          func_0x0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e);
          uVar11 = 0x12;
        }
      }
      return uVar11;
    }
    iVar7 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar7 == 0) {
      return 0;
    }
    uVar6 = 0x2c7b2d4c;
  }
  else {
    uVar6 = 0x2c7b2d10;
    auStack_30[0] = param_1 >> 0x10;
    in_lr = 0xc4ce3d1;
    uVar11 = uVar13 & 0xffff;
    param_1 = uVar13 >> 0x10;
    unaff_r7 = uVar8;
    register0x00000054 = (BADSPACEBASE *)auStack_30;
  }
SUB_0c0ec318:
  *(undefined1 **)((int)register0x00000054 + -4) = puVar12;
  *(uint *)((int)register0x00000054 + -8) = param_1;
  *(uint *)((int)register0x00000054 + -0xc) = uVar11;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar6;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  uVar11 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return uVar11;
}


