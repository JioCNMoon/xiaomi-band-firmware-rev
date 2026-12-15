// FUN_0c10ead0 @ 0xc10ead0  (thumb)

/* WARNING: Possible PIC construction at 0x0c10e646: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e736: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e76a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e678: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e690: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10ec82: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c10e9aa: Changing call to branch */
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
/* WARNING: Removing unreachable block (ram,0x0c10ec86) */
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
/* WARNING: Removing unreachable block (ram,0x0c10e860) */
/* WARNING: Removing unreachable block (ram,0x0c10e8d6) */
/* WARNING: Removing unreachable block (ram,0x0c10e9e2) */
/* WARNING: Removing unreachable block (ram,0x0c10e988) */
/* WARNING: Removing unreachable block (ram,0x0c10e998) */
/* WARNING: Removing unreachable block (ram,0x0c10e990) */
/* WARNING: Removing unreachable block (ram,0x0c10e9e8) */
/* WARNING: Removing unreachable block (ram,0x0c10e9f6) */
/* WARNING: Removing unreachable block (ram,0x0c10ea00) */
/* WARNING: Removing unreachable block (ram,0x0c10e9a8) */
/* WARNING: Removing unreachable block (ram,0x0c10e9ee) */
/* WARNING: Removing unreachable block (ram,0x0c10e9ec) */
/* WARNING: Removing unreachable block (ram,0x0c10e9ae) */
/* WARNING: Removing unreachable block (ram,0x0c10e866) */
/* WARNING: Removing unreachable block (ram,0x0c10e874) */
/* WARNING: Removing unreachable block (ram,0x0c10e9b2) */
/* WARNING: Removing unreachable block (ram,0x0c10e9ba) */
/* WARNING: Removing unreachable block (ram,0x0c10e8b2) */

void FUN_0c10ead0(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint *puVar16;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  undefined4 *puVar15;
  
  if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0x3f0) {
    uVar9 = 0x60;
    goto LAB_0c10ecd0;
  }
  FUN_0c10d9b0(param_1,param_3,0xff,0);
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = param_3 & 0xffff;
    param_3 = param_3 & 0xff0000;
    uVar6 = (uint)*(ushort *)(param_1 + 0x32);
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
      return;
    }
    aiStack_2c[0] = 0xff;
    bVar1 = false;
    uVar13 = 0;
    iVar10 = *(int *)(param_1 + 0xc);
    do {
      piVar4 = (int *)(iVar10 + uVar13 * 8);
      iVar12 = uVar13 * 8;
      if (((uVar3 == 0xffff) || ((piVar4[1] & 0xffffU) == uVar3)) &&
         ((param_3 == 0xf0000 || ((piVar4[1] & 0xff0000U) == param_3)))) {
        uVar6 = (uint)*(byte *)((int)piVar4 + 7);
        if ((int)(uVar6 << 0x1e) < 0) {
          FUN_0c10d9b0(param_1,param_3,0xff,0);
          iVar10 = *(int *)(param_1 + 0xc);
          piVar4 = (int *)(iVar10 + iVar12);
          uVar6 = (uint)*(byte *)((int)piVar4 + 7);
        }
        if ((uVar6 & 3) != 0) {
          iVar10 = *piVar4;
          if (iVar10 != 0) {
            FUN_0c1104b4();
            iVar10 = *(int *)(*(int *)(param_1 + 0xc) + iVar12);
          }
          func_0x0c113d4c(iVar10);
          *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar12) = 0;
          iVar10 = *(int *)(param_1 + 0xc);
        }
        uVar6 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
        if (uVar13 < uVar6 - 1) {
          uVar5 = uVar13 + 1;
          puVar2 = (undefined4 *)(iVar10 + uVar5 * 8);
          uVar9 = puVar2[1];
          *(undefined4 *)(iVar10 + iVar12) = *puVar2;
          ((undefined4 *)(iVar10 + iVar12))[1] = uVar9;
          uVar6 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
          if (uVar5 < uVar6 - 1) {
            iVar12 = iVar12 + 0x10;
            do {
              uVar5 = uVar5 + 1;
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar12);
              puVar2[-1] = puVar2[1];
              puVar2[-2] = *puVar2;
              iVar12 = iVar12 + 8;
              uVar6 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
            } while (uVar5 < uVar6 - 1);
          }
          iVar10 = *(int *)(param_1 + 0xc);
        }
        uVar6 = uVar6 + 0x3f & 0x3f;
        *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar6 << 4);
        iVar10 = func_0x0c113dfc(iVar10,uVar6 << 3);
        bVar1 = true;
        uVar6 = (uint)*(ushort *)(param_1 + 0x32);
        *(int *)(param_1 + 0xc) = iVar10;
      }
      else {
        uVar13 = uVar13 + 1;
      }
    } while (uVar13 < (uVar6 << 0x16) >> 0x1a);
    if (!bVar1) {
      return;
    }
    if (aiStack_2c[0] == 0) {
      return;
    }
    FUN_0c10d74c(param_1,param_3);
    if (cRam20101334 == '\0') {
      return;
    }
  }
  else {
    if ((param_3 & 0xff0000) == 0) {
      uVar6 = (uint)*(byte *)(param_2 + 2);
      puVar2 = (undefined4 *)*param_2;
      if (uVar6 == 0xff) {
        puVar8 = (undefined1 *)*puVar2;
        while (puVar8 != (undefined1 *)0x0) {
          iVar10 = FUN_0c11085c(*puVar8);
          if (iVar10 << 0x1a < 0) goto SUB_0c113c74;
          puVar2 = puVar2 + 2;
          puVar8 = (undefined1 *)*puVar2;
        }
      }
      else if (uVar6 != 0) {
        puVar15 = puVar2 + uVar6;
        do {
          puVar14 = (undefined4 *)((int)puVar15 + 1);
          iVar10 = FUN_0c11085c(*(undefined1 *)puVar15);
          if (iVar10 << 0x1a < 0) goto SUB_0c113c74;
          puVar15 = puVar14;
        } while ((uint)((int)puVar14 - (int)(puVar2 + uVar6)) < (uint)*(byte *)(param_2 + 2));
      }
    }
    FUN_0c10e848(param_1,param_2,param_3);
    uVar6 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
      uVar3 = 1;
    }
    else {
      iVar10 = *(int *)(param_1 + 0xc);
      uVar13 = 0;
      do {
        uVar5 = uVar13;
        if ((*(byte *)(iVar10 + 7) & 3) == 0) {
          uVar3 = uVar6 + 1 & 0x3f;
          uVar6 = uVar5;
          goto LAB_0c10eb44;
        }
        uVar13 = uVar5 + 1;
        iVar10 = iVar10 + 8;
      } while (uVar13 != uVar6);
      uVar3 = uVar5 + 2 & 0x3f;
      uVar6 = uVar13;
    }
LAB_0c10eb44:
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar3 << 4);
    if (uVar3 == 0) {
      do {
        uVar9 = 0x7b;
LAB_0c10ecd0:
        aiStack_2c[1] = 0x2cbda4e4;
        func_0x0c113ac4(3,0x2cbda498,uVar9,0x2cd81008);
        func_0x0c113d0c();
      } while( true );
    }
    iVar10 = func_0x0c113dfc(*(undefined4 *)(param_1 + 0xc),uVar3 << 3);
    *(int *)(param_1 + 0xc) = iVar10;
    uVar3 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
    if (uVar6 < uVar3 - 1) {
      puVar2 = (undefined4 *)(iVar10 + (uVar3 + 0x1ffffffe) * 8);
      uVar3 = uVar3 - 2;
      puVar2[2] = *puVar2;
      puVar2[3] = puVar2[1];
      if (uVar6 < uVar3) {
        do {
          puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8);
          uVar3 = uVar3 - 1;
          *puVar2 = puVar2[-2];
          puVar2[1] = puVar2[-1];
        } while (uVar3 != uVar6);
      }
      iVar10 = *(int *)(param_1 + 0xc);
    }
    func_0x0c113ccc(iVar10 + uVar6 * 8,0,8);
    *(undefined4 **)(*(int *)(param_1 + 0xc) + uVar6 * 8) = param_2;
    iVar10 = *(int *)(param_1 + 0xc) + uVar6 * 8;
    *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 0xff000000 | param_3 & 0xffffff;
    if ((param_3 & 0xff0000) == 0) {
      uVar6 = (uint)*(byte *)(param_2 + 2);
      puVar2 = (undefined4 *)*param_2;
      puVar16 = (uint *)(param_1 + 0x10);
      if (uVar6 == 0xff) goto LAB_0c10ec14;
LAB_0c10ebd0:
      if (uVar6 != 0) {
        uVar3 = *puVar16;
        pbVar11 = (byte *)(puVar2 + uVar6);
        do {
          pbVar7 = pbVar11 + 1;
          uVar3 = uVar3 | 1 << (uint)(*pbVar11 >> 3);
          *puVar16 = uVar3;
          pbVar11 = pbVar7;
        } while ((uint)((int)pbVar7 - (int)(puVar2 + uVar6)) < (uint)*(byte *)(param_2 + 2));
      }
    }
    else {
      uVar6 = (uint)*(byte *)(param_2 + 2);
      puVar2 = (undefined4 *)*param_2;
      puVar16 = (uint *)(param_1 + 0x14);
      if (uVar6 != 0xff) goto LAB_0c10ebd0;
LAB_0c10ec14:
      pbVar11 = (byte *)*puVar2;
      if (pbVar11 != (byte *)0x0) {
        uVar6 = *puVar16;
        do {
          uVar6 = uVar6 | 1 << (uint)(*pbVar11 >> 3);
          *puVar16 = uVar6;
          puVar2 = puVar2 + 2;
          pbVar11 = (byte *)*puVar2;
        } while (pbVar11 != (byte *)0x0);
      }
    }
    if (cRam20101334 == '\0') {
      return;
    }
  }
  param_3 = param_3 & 0xff0000;
  uVar6 = FUN_0c11085c(0xff);
  uVar3 = uVar6 & 0x10;
  func_0x0c113c74(param_1);
  if ((uVar6 & 4) == 0) {
    if (param_3 == 0xf0000) {
      iVar10 = func_0x0c113aec(param_1);
      if (iVar10 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar3 == 0) goto LAB_0c10e762;
    }
    else {
      if (param_3 != 0) goto LAB_0c10e762;
      iVar10 = func_0x0c113aec(param_1);
      if (iVar10 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar3 == 0) {
        func_0x0c113c6c(param_1);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(param_1);
  }
  else if ((param_3 == 0xf0000) || (param_3 == 0)) {
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
    iVar10 = func_0x0c113aec(param_1);
    if (iVar10 != 0) {
      func_0x0c113db4();
    }
    if (uVar3 != 0) {
      FUN_0c10e470(param_1);
    }
  }
  else {
    aiStack_2c[0] = 0;
    iVar10 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),2,aiStack_2c);
    if (iVar10 == 1) {
      iStack_34 = aiStack_2c[0];
    }
    else {
      iStack_34 = FUN_0c110718(2);
    }
    if (iStack_34 != 0x200007d1) {
      iStack_30 = 0;
      iVar10 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),1,&iStack_30);
      if (iVar10 == 1) {
        aiStack_2c[0] = iStack_30;
      }
      else {
        aiStack_2c[0] = FUN_0c110718(1);
      }
      if (aiStack_2c[0] != 0x200007d1) goto LAB_0c10e762;
    }
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
  }
LAB_0c10e762:
  func_0x0c113c6c(param_1);
SUB_0c113c74:
  (*(code *)0x1c02b969)(param_1);
  return;
}


