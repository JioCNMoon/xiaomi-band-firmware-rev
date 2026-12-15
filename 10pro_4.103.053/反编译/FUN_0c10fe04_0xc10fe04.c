// FUN_0c10fe04 @ 0xc10fe04  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10efa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10e67c) */
/* WARNING: Removing unreachable block (ram,0x0c10e682) */
/* WARNING: Removing unreachable block (ram,0x0c10e688) */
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
/* WARNING: Removing unreachable block (ram,0x0c10efac) */
/* WARNING: Removing unreachable block (ram,0x0c10e6c6) */
/* WARNING: Removing unreachable block (ram,0x0c10e6cc) */
/* WARNING: Removing unreachable block (ram,0x0c10e6d2) */

int FUN_0c10fe04(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  undefined4 unaff_r6;
  undefined4 uVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  int iVar12;
  undefined4 uVar13;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 in_lr;
  undefined4 *puVar16;
  
  uVar10 = *unaff_r7;
  *unaff_r7 = in_lr;
  unaff_r7[-1] = unaff_r9;
  unaff_r7[-2] = unaff_r8;
  unaff_r7[-3] = uVar10;
  unaff_r7[-4] = unaff_r6;
  unaff_r7[-5] = unaff_r5;
  puVar16 = unaff_r7 + -6;
  *puVar16 = unaff_r4;
  uVar2 = *(ushort *)(param_1 + 0x32);
  unaff_r7[-8] = param_3;
  uVar3 = ((uint)uVar2 << 0x16) >> 0x1a;
  if ((uVar2 & 0x3f0) == 0) {
    uVar3 = 1;
  }
  else {
    uVar6 = 0;
    puVar4 = *(undefined4 **)(param_1 + 0xc);
    do {
      if (((int)((uint)*(byte *)((int)puVar4 + 7) << 0x1f) < 0) &&
         (param_4 == (puVar4[1] & 0xffffff))) {
        uVar10 = *puVar4;
        goto LAB_0c10ef30;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 2;
    } while (uVar3 != uVar6);
    uVar3 = uVar3 + 1 & 0x3f;
  }
  *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar3 << 4);
  if (uVar3 == 0) {
    uVar3 = 0x2fd;
    unaff_r7[-0xb] = 0x2cbda4e4;
    unaff_r7[-10] = 0x2cbda4d0;
    func_0x0c113ac4(3,0x2cbda498,0x2fd,0x2cd80ff8);
    uVar10 = 0xc10efd1;
    func_0x0c113d0c();
    iVar5 = -((int)(unaff_r7 + -9) >> 0x1f);
    unaff_r7[-0xc] = uVar10;
    unaff_r7[-0xd] = param_4;
    unaff_r7[-0xe] = unaff_r7 + -9;
    unaff_r7[-0xf] = param_2;
    unaff_r7[-0x10] = 0x2cbda4d0;
    unaff_r7[-0x11] = 0xc10f244;
    uVar6 = ((uint)*(ushort *)(iVar5 + 0x32) << 0x16) >> 0x1a;
    if ((*(ushort *)(iVar5 + 0x32) & 0x3f0) != 0) {
      uVar15 = 0;
      iVar12 = *(int *)(iVar5 + 0xc);
      do {
        if (((*(byte *)(iVar12 + 7) & 1) != 0) && ((*(uint *)(iVar12 + 4) & 0xffffff) == uVar3)) {
          if (uVar6 == uVar15) {
            return 0;
          }
          iVar12 = FUN_0c1104d8(*(undefined4 *)(*(int *)(iVar5 + 0xc) + uVar15 * 8),extraout_r1);
          if (iVar12 == 0) {
            return 0;
          }
          FUN_0c10d74c(iVar5,uVar3 & 0xff0000);
          if (cRam20101334 != '\0') {
            FUN_0c10e614(iVar5,uVar3,extraout_r1);
            return iVar12;
          }
          return iVar12;
        }
        uVar15 = uVar15 + 1;
        iVar12 = iVar12 + 8;
      } while (uVar6 != uVar15);
    }
    return 0;
  }
  puVar4 = (undefined4 *)func_0x0c113dfc(*(undefined4 *)(param_1 + 0xc),uVar3 << 3);
  iVar5 = (((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a) - 1;
  *(undefined4 **)(param_1 + 0xc) = puVar4;
  if (iVar5 == 0) {
    iVar12 = 0;
  }
  else {
    while( true ) {
      iVar12 = iVar5 * 8;
      puVar14 = puVar4 + iVar5 * 2 + -2;
      puVar4 = puVar4 + iVar5 * 2;
      if ((*(byte *)((int)puVar14 + 7) & 3) != 0) break;
      iVar5 = iVar5 + -1;
      uVar10 = puVar14[1];
      *puVar4 = *puVar14;
      puVar4[1] = uVar10;
      if (iVar5 == 0) {
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        iVar12 = 0;
        break;
      }
      puVar4 = *(undefined4 **)(param_1 + 0xc);
    }
  }
  func_0x0c113ccc(puVar4,0,8);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar10 = func_0x0c113c04(0xc);
  *(undefined4 *)(iVar5 + iVar12) = uVar10;
  FUN_0c1104a0(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar12));
  iVar5 = *(int *)(param_1 + 0xc) + iVar12;
  *(byte *)(iVar5 + 7) = *(byte *)(iVar5 + 7) | 1;
  iVar5 = *(int *)(param_1 + 0xc) + iVar12;
  *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xff000000 | param_4 & 0xffffff;
  uVar10 = *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar12);
LAB_0c10ef30:
  if (param_4 == 0) {
    iVar5 = FUN_0c11085c(param_2);
    if (iVar5 << 0x1a < 0) goto SUB_0c113c74;
    iVar5 = FUN_0c11058c(uVar10,param_2,unaff_r7[-8]);
    if (iVar5 == 0) {
      return 0;
    }
LAB_0c10ef8e:
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1 << (param_2 >> 3 & 0xff);
  }
  else {
    iVar5 = FUN_0c11058c(uVar10,param_2,unaff_r7[-8]);
    if (iVar5 == 0) {
      return 0;
    }
    if ((param_4 & 0xff0000) == 0) goto LAB_0c10ef8e;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1 << (param_2 >> 3 & 0xff);
  }
  if (cRam20101334 == '\0') {
    return iVar5;
  }
  uVar10 = *puVar16;
  uVar7 = unaff_r7[-5];
  uVar8 = unaff_r7[-4];
  uVar9 = unaff_r7[-3];
  uVar11 = unaff_r7[-2];
  uVar13 = unaff_r7[-1];
  *unaff_r7 = *unaff_r7;
  unaff_r7[-1] = unaff_r11;
  unaff_r7[-2] = unaff_r10;
  unaff_r7[-3] = uVar13;
  unaff_r7[-4] = uVar11;
  unaff_r7[-5] = uVar9;
  *puVar16 = uVar8;
  unaff_r7[-7] = uVar7;
  unaff_r7[-8] = uVar10;
  param_4 = param_4 & 0xff0000;
  uVar3 = FUN_0c11085c(param_2);
  uVar6 = uVar3 & 0x10;
  if (param_2 != 0xff) goto SUB_0c113c74;
  func_0x0c113c74(param_1);
  if ((uVar3 & 4) == 0) {
    if (param_4 == 0xf0000) {
      iVar5 = func_0x0c113aec(param_1);
      if (iVar5 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar6 == 0) goto LAB_0c10e762;
    }
    else {
      if (param_4 != 0) goto LAB_0c10e762;
      iVar5 = func_0x0c113aec(param_1);
      if (iVar5 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar6 == 0) {
        func_0x0c113c6c(param_1);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(param_1);
  }
  else if ((param_4 == 0xf0000) || (param_4 == 0)) {
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
    iVar5 = func_0x0c113aec(param_1);
    if (iVar5 != 0) {
      func_0x0c113db4();
    }
    if (uVar6 != 0) {
      FUN_0c10e470(param_1);
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x30);
    unaff_r7[-10] = 0;
    iVar5 = FUN_0c10dc94(param_1,uVar1,2,unaff_r7 + -10);
    if (iVar5 == 1) {
      unaff_r7[-0xc] = unaff_r7[-10];
    }
    else {
      uVar10 = FUN_0c110718(2);
      unaff_r7[-0xc] = uVar10;
    }
    if (unaff_r7[-0xc] != 0x200007d1) {
      uVar1 = *(undefined2 *)(param_1 + 0x30);
      unaff_r7[-0xb] = 0;
      iVar5 = FUN_0c10dc94(param_1,uVar1,1,unaff_r7 + -0xb);
      if (iVar5 == 1) {
        unaff_r7[-10] = unaff_r7[-0xb];
      }
      else {
        uVar10 = FUN_0c110718(1);
        unaff_r7[-10] = uVar10;
      }
      if (unaff_r7[-10] != 0x200007d1) goto LAB_0c10e762;
    }
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
  }
LAB_0c10e762:
  func_0x0c113c6c(param_1);
SUB_0c113c74:
  iVar5 = (*(code *)0x1c02b969)(param_1);
  return iVar5;
}


