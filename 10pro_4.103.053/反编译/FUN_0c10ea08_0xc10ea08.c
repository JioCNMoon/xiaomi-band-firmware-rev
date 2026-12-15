// FUN_0c10ea08 @ 0xc10ea08  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e9aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10e76e) */
/* WARNING: Removing unreachable block (ram,0x0c10e73a) */
/* WARNING: Removing unreachable block (ram,0x0c10e744) */
/* WARNING: Removing unreachable block (ram,0x0c10e72a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d8) */
/* WARNING: Removing unreachable block (ram,0x0c10e6dc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e2) */
/* WARNING: Removing unreachable block (ram,0x0c10e70c) */
/* WARNING: Removing unreachable block (ram,0x0c10e718) */
/* WARNING: Removing unreachable block (ram,0x0c10e71a) */
/* WARNING: Removing unreachable block (ram,0x0c10e6e8) */
/* WARNING: Removing unreachable block (ram,0x0c10e64a) */
/* WARNING: Removing unreachable block (ram,0x0c10e650) */
/* WARNING: Removing unreachable block (ram,0x0c10e656) */
/* WARNING: Removing unreachable block (ram,0x0c10e65c) */
/* WARNING: Removing unreachable block (ram,0x0c10e662) */
/* WARNING: Removing unreachable block (ram,0x0c10e67c) */
/* WARNING: Removing unreachable block (ram,0x0c10e682) */
/* WARNING: Removing unreachable block (ram,0x0c10e688) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c6) */
/* WARNING: Removing unreachable block (ram,0x0c10e6cc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d2) */
/* WARNING: Removing unreachable block (ram,0x0c10e640) */
/* WARNING: Removing unreachable block (ram,0x0c10e66a) */
/* WARNING: Removing unreachable block (ram,0x0c10e690) */
/* WARNING: Removing unreachable block (ram,0x0c10e670) */
/* WARNING: Removing unreachable block (ram,0x0c10e7e0) */
/* WARNING: Removing unreachable block (ram,0x0c10e678) */
/* WARNING: Removing unreachable block (ram,0x0c10e646) */

void FUN_0c10ea08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [3];
  uint uStack_20;
  
  piVar15 = (int *)*param_1;
  iVar16 = *piVar15;
  iVar4 = piVar15[1];
  uStack_20 = param_4;
  piVar3 = (int *)func_0x0c113dec(0x20101328);
  while (piVar3 != (int *)0x0) {
    if ((((piVar15 != piVar3) && (*piVar3 == *piVar15)) && (piVar3[2] == piVar15[2])) &&
       ((char)piVar3[1] == (char)piVar15[1])) {
      return;
    }
    piVar3 = (int *)func_0x0c113d8c(0x20101328);
  }
  if ((*(ushort *)(iVar16 + 0x32) & 0x3f0) == 0) {
    return;
  }
  uVar17 = 0;
  iVar13 = *(int *)(iVar16 + 0xc);
  while ((-1 < (int)((uint)*(byte *)(iVar13 + 7) << 0x1e) ||
         ((*(uint *)(iVar13 + 4) & 0xffffff) != piVar15[2]))) {
    uVar17 = uVar17 + 1;
    iVar13 = iVar13 + 8;
    if (uVar17 == ((uint)*(ushort *)(iVar16 + 0x32) << 0x16) >> 0x1a) {
      return;
    }
  }
  func_0x0c113a64(0x20101328,piVar15);
  func_0x0c113d4c(piVar15);
  iVar13 = *(int *)(iVar16 + 0xc);
  FUN_0c1104d8(*(undefined4 *)(iVar13 + uVar17 * 8),(char)iVar4);
  iVar4 = FUN_0c110848(*(undefined4 *)(*(int *)(iVar16 + 0xc) + uVar17 * 8));
  if (iVar4 == 0) {
    return;
  }
  uVar10 = *(uint *)(uVar17 * 8 + iVar13 + 4);
  puVar7 = *(undefined4 **)(iVar13 + uVar17 * 8);
  uVar17 = uVar10 & 0xffff;
  uVar10 = uVar10 & 0xff0000;
  if (puVar7 == (undefined4 *)0x0) {
LAB_0c10e8de:
    uVar8 = (uint)*(ushort *)(iVar16 + 0x32);
    if ((*(ushort *)(iVar16 + 0x32) & 0x3f0) == 0) {
      return;
    }
    aiStack_2c[0] = 0xff;
  }
  else {
    uVar8 = (uint)*(byte *)(puVar7 + 2);
    if (uVar8 == 0) {
      uVar8 = (uint)*(ushort *)(iVar16 + 0x32);
      uVar11 = (uVar8 << 0x16) >> 0x1a;
      aiStack_2c[0] = 0;
      if (uVar10 == 0) goto LAB_0c10e9b2;
    }
    else {
      if (uVar10 != 0) goto LAB_0c10e8de;
      puVar2 = (undefined4 *)*puVar7;
      if (uVar8 == 0xff) {
        puVar12 = (undefined1 *)*puVar2;
        while (puVar12 != (undefined1 *)0x0) {
          iVar4 = FUN_0c11085c(*puVar12);
          if (iVar4 << 0x1a < 0) goto SUB_0c113c74;
          puVar2 = puVar2 + 2;
          puVar12 = (undefined1 *)*puVar2;
        }
      }
      else {
        puVar2 = puVar2 + uVar8;
        puVar6 = puVar7;
        puVar14 = puVar2;
        do {
          uVar18 = FUN_0c11085c(*(undefined1 *)puVar14,puVar6,uVar8,uStack_20);
          puVar6 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
          uStack_20 = ((int)puVar14 + 1) - (int)puVar2;
          if ((int)uVar18 << 0x1a < 0) goto SUB_0c113c74;
          uVar8 = (uint)*(byte *)(puVar7 + 2);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        } while (uStack_20 < uVar8);
      }
      aiStack_2c[0] = 0xff;
      uVar8 = (uint)*(ushort *)(iVar16 + 0x32);
LAB_0c10e9b2:
      uVar11 = uVar8 & 0x3f0;
    }
    if (uVar11 == 0) {
      return;
    }
  }
  bVar1 = false;
  uVar11 = 0;
  iVar4 = *(int *)(iVar16 + 0xc);
  do {
    piVar3 = (int *)(iVar4 + uVar11 * 8);
    iVar13 = uVar11 * 8;
    if ((((uVar17 == 0xffff) || ((piVar3[1] & 0xffffU) == uVar17)) &&
        ((uVar10 == 0xf0000 || ((piVar3[1] & 0xff0000U) == uVar10)))) &&
       ((puVar7 == (undefined4 *)0x0 || ((undefined4 *)*piVar3 == puVar7)))) {
      uVar8 = (uint)*(byte *)((int)piVar3 + 7);
      if ((int)(uVar8 << 0x1e) < 0) {
        FUN_0c10d9b0(iVar16,uVar10,0xff,0);
        iVar4 = *(int *)(iVar16 + 0xc);
        piVar3 = (int *)(iVar4 + iVar13);
        uVar8 = (uint)*(byte *)((int)piVar3 + 7);
      }
      if ((uVar8 & 3) != 0) {
        iVar4 = *piVar3;
        if (iVar4 != 0) {
          FUN_0c1104b4();
          iVar4 = *(int *)(*(int *)(iVar16 + 0xc) + iVar13);
        }
        func_0x0c113d4c(iVar4);
        *(undefined4 *)(*(int *)(iVar16 + 0xc) + iVar13) = 0;
        iVar4 = *(int *)(iVar16 + 0xc);
      }
      uVar8 = ((uint)*(ushort *)(iVar16 + 0x32) << 0x16) >> 0x1a;
      if (uVar11 < uVar8 - 1) {
        uVar9 = uVar11 + 1;
        puVar2 = (undefined4 *)(iVar4 + uVar9 * 8);
        uVar5 = puVar2[1];
        *(undefined4 *)(iVar4 + iVar13) = *puVar2;
        ((undefined4 *)(iVar4 + iVar13))[1] = uVar5;
        uVar8 = ((uint)*(ushort *)(iVar16 + 0x32) << 0x16) >> 0x1a;
        if (uVar9 < uVar8 - 1) {
          iVar13 = iVar13 + 0x10;
          do {
            uVar9 = uVar9 + 1;
            puVar2 = (undefined4 *)(*(int *)(iVar16 + 0xc) + iVar13);
            puVar2[-1] = puVar2[1];
            puVar2[-2] = *puVar2;
            iVar13 = iVar13 + 8;
            uVar8 = ((uint)*(ushort *)(iVar16 + 0x32) << 0x16) >> 0x1a;
          } while (uVar9 < uVar8 - 1);
        }
        iVar4 = *(int *)(iVar16 + 0xc);
      }
      uVar8 = uVar8 + 0x3f & 0x3f;
      *(ushort *)(iVar16 + 0x32) = *(ushort *)(iVar16 + 0x32) & 0xfc0f | (ushort)(uVar8 << 4);
      iVar4 = func_0x0c113dfc(iVar4,uVar8 << 3);
      bVar1 = true;
      uVar8 = (uint)*(ushort *)(iVar16 + 0x32);
      *(int *)(iVar16 + 0xc) = iVar4;
    }
    else {
      uVar11 = uVar11 + 1;
    }
  } while (uVar11 < (uVar8 << 0x16) >> 0x1a);
  if (((!bVar1) || (aiStack_2c[0] == 0)) || (FUN_0c10d74c(iVar16,uVar10), cRam20101334 == '\0')) {
    return;
  }
  uVar17 = FUN_0c11085c(0xff);
  uVar8 = uVar17 & 0x10;
  func_0x0c113c74(iVar16);
  if ((uVar17 & 4) == 0) {
    if (uVar10 == 0xf0000) {
      iVar4 = func_0x0c113aec(iVar16);
      if (iVar4 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar8 == 0) goto LAB_0c10e762;
    }
    else {
      if (uVar10 != 0) goto LAB_0c10e762;
      iVar4 = func_0x0c113aec(iVar16);
      if (iVar4 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar8 == 0) {
        func_0x0c113c6c(iVar16);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(iVar16);
  }
  else if ((uVar10 == 0xf0000) || (uVar10 == 0)) {
    FUN_0c1110bc(iVar16,0x30,0);
    func_0x0c113db4(iVar16);
    iVar4 = func_0x0c113aec(iVar16);
    if (iVar4 != 0) {
      func_0x0c113db4();
    }
    if (uVar8 != 0) {
      FUN_0c10e470(iVar16);
    }
  }
  else {
    aiStack_2c[0] = 0;
    iVar4 = FUN_0c10dc94(iVar16,*(undefined2 *)(iVar16 + 0x30),2,aiStack_2c);
    if (iVar4 == 1) {
      iStack_34 = aiStack_2c[0];
    }
    else {
      iStack_34 = FUN_0c110718(2);
    }
    if (iStack_34 != 0x200007d1) {
      iStack_30 = 0;
      iVar4 = FUN_0c10dc94(iVar16,*(undefined2 *)(iVar16 + 0x30),1,&iStack_30);
      if (iVar4 == 1) {
        aiStack_2c[0] = iStack_30;
      }
      else {
        aiStack_2c[0] = FUN_0c110718(1);
      }
      if (aiStack_2c[0] != 0x200007d1) goto LAB_0c10e762;
    }
    FUN_0c1110bc(iVar16,0x30,0);
    func_0x0c113db4(iVar16);
  }
LAB_0c10e762:
  func_0x0c113c6c(iVar16);
SUB_0c113c74:
  (*(code *)0x1c02b969)(iVar16);
  return;
}


