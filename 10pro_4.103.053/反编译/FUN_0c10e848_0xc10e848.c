// FUN_0c10e848 @ 0xc10e848  (thumb)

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

void FUN_0c10e848(int param_1,undefined4 *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar12;
  uint uVar13;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  undefined4 *puVar11;
  
  uVar13 = param_3 & 0xff0000;
  if (param_2 == (undefined4 *)0x0) {
LAB_0c10e8de:
    uVar5 = (uint)*(ushort *)(param_1 + 0x32);
    if ((*(ushort *)(param_1 + 0x32) & 0x3f0) == 0) {
      return;
    }
    aiStack_2c[0] = 0xff;
  }
  else {
    uVar5 = (uint)*(byte *)(param_2 + 2);
    if (uVar5 == 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x32);
      uVar8 = (uVar5 << 0x16) >> 0x1a;
      aiStack_2c[0] = 0;
      if (uVar13 == 0) goto LAB_0c10e9b2;
    }
    else {
      if (uVar13 != 0) goto LAB_0c10e8de;
      puVar3 = (undefined4 *)*param_2;
      if (uVar5 == 0xff) {
        puVar9 = (undefined1 *)*puVar3;
        while (puVar9 != (undefined1 *)0x0) {
          iVar2 = FUN_0c11085c(*puVar9);
          if (iVar2 << 0x1a < 0) goto SUB_0c113c74;
          puVar3 = puVar3 + 2;
          puVar9 = (undefined1 *)*puVar3;
        }
      }
      else {
        puVar11 = puVar3 + uVar5;
        do {
          puVar10 = (undefined4 *)((int)puVar11 + 1);
          iVar2 = FUN_0c11085c(*(undefined1 *)puVar11);
          if (iVar2 << 0x1a < 0) goto SUB_0c113c74;
          puVar11 = puVar10;
        } while ((uint)((int)puVar10 - (int)(puVar3 + uVar5)) < (uint)*(byte *)(param_2 + 2));
      }
      aiStack_2c[0] = 0xff;
      uVar5 = (uint)*(ushort *)(param_1 + 0x32);
LAB_0c10e9b2:
      uVar8 = uVar5 & 0x3f0;
    }
    if (uVar8 == 0) {
      return;
    }
  }
  bVar1 = false;
  uVar8 = 0;
  iVar2 = *(int *)(param_1 + 0xc);
  do {
    piVar6 = (int *)(iVar2 + uVar8 * 8);
    iVar12 = uVar8 * 8;
    if (((((param_3 & 0xffff) == 0xffff) || ((piVar6[1] & 0xffffU) == (param_3 & 0xffff))) &&
        ((uVar13 == 0xf0000 || ((piVar6[1] & 0xff0000U) == uVar13)))) &&
       ((param_2 == (undefined4 *)0x0 || ((undefined4 *)*piVar6 == param_2)))) {
      uVar5 = (uint)*(byte *)((int)piVar6 + 7);
      if ((int)(uVar5 << 0x1e) < 0) {
        FUN_0c10d9b0(param_1,uVar13,0xff,0);
        iVar2 = *(int *)(param_1 + 0xc);
        piVar6 = (int *)(iVar2 + iVar12);
        uVar5 = (uint)*(byte *)((int)piVar6 + 7);
      }
      if ((uVar5 & 3) != 0) {
        iVar2 = *piVar6;
        if (iVar2 != 0) {
          FUN_0c1104b4();
          iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar12);
        }
        func_0x0c113d4c(iVar2);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar12) = 0;
        iVar2 = *(int *)(param_1 + 0xc);
      }
      uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
      if (uVar8 < uVar5 - 1) {
        uVar7 = uVar8 + 1;
        puVar3 = (undefined4 *)(iVar2 + uVar7 * 8);
        uVar4 = puVar3[1];
        *(undefined4 *)(iVar2 + iVar12) = *puVar3;
        ((undefined4 *)(iVar2 + iVar12))[1] = uVar4;
        uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
        if (uVar7 < uVar5 - 1) {
          iVar12 = iVar12 + 0x10;
          do {
            uVar7 = uVar7 + 1;
            puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar12);
            puVar3[-1] = puVar3[1];
            puVar3[-2] = *puVar3;
            iVar12 = iVar12 + 8;
            uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
          } while (uVar7 < uVar5 - 1);
        }
        iVar2 = *(int *)(param_1 + 0xc);
      }
      uVar5 = uVar5 + 0x3f & 0x3f;
      *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xfc0f | (ushort)(uVar5 << 4);
      iVar2 = func_0x0c113dfc(iVar2,uVar5 << 3);
      bVar1 = true;
      uVar5 = (uint)*(ushort *)(param_1 + 0x32);
      *(int *)(param_1 + 0xc) = iVar2;
    }
    else {
      uVar8 = uVar8 + 1;
    }
  } while (uVar8 < (uVar5 << 0x16) >> 0x1a);
  if (((!bVar1) || (aiStack_2c[0] == 0)) || (FUN_0c10d74c(param_1,uVar13), cRam20101334 == '\0')) {
    return;
  }
  uVar5 = FUN_0c11085c(0xff);
  uVar8 = uVar5 & 0x10;
  func_0x0c113c74(param_1);
  if ((uVar5 & 4) == 0) {
    if (uVar13 == 0xf0000) {
      iVar2 = func_0x0c113aec(param_1);
      if (iVar2 == 0) goto joined_r0x0c10e6fe;
LAB_0c10e7f4:
      func_0x0c113db4();
      if (uVar8 == 0) goto LAB_0c10e762;
    }
    else {
      if (uVar13 != 0) goto LAB_0c10e762;
      iVar2 = func_0x0c113aec(param_1);
      if (iVar2 != 0) goto LAB_0c10e7f4;
joined_r0x0c10e6fe:
      if (uVar8 == 0) {
        func_0x0c113c6c(param_1);
        goto SUB_0c113c74;
      }
    }
    FUN_0c10e470(param_1);
  }
  else if ((uVar13 == 0xf0000) || (uVar13 == 0)) {
    FUN_0c1110bc(param_1,0x30,0);
    func_0x0c113db4(param_1);
    iVar2 = func_0x0c113aec(param_1);
    if (iVar2 != 0) {
      func_0x0c113db4();
    }
    if (uVar8 != 0) {
      FUN_0c10e470(param_1);
    }
  }
  else {
    aiStack_2c[0] = 0;
    iVar2 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),2,aiStack_2c);
    if (iVar2 == 1) {
      iStack_34 = aiStack_2c[0];
    }
    else {
      iStack_34 = FUN_0c110718(2);
    }
    if (iStack_34 != 0x200007d1) {
      iStack_30 = 0;
      iVar2 = FUN_0c10dc94(param_1,*(undefined2 *)(param_1 + 0x30),1,&iStack_30);
      if (iVar2 == 1) {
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


