// FUN_0c5be1b8 @ 0xc5be1b8  (thumb)

void FUN_0c5be1b8(int param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *unaff_r7;
  int iVar9;
  int unaff_r9;
  int iVar10;
  int unaff_r10;
  
  *unaff_r7 = unaff_r9;
  iVar10 = unaff_r9;
LAB_0c5be1c2:
  piVar2 = (int *)func_0x0c4c8c50(0x200dcc54);
  if (piVar2 != (int *)0x0) {
    do {
      iVar7 = *piVar2;
      if (iVar7 == *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4)) {
        uVar3 = piVar2[0xe];
        uVar6 = piVar2[0xf];
        if (uVar6 != 0 || uVar6 < (5 < uVar3)) {
          generate_other_slots_config(uVar3,uVar6,uVar6 - (5 >= uVar3));
          piVar2[0xe] = 5;
          piVar2[0xf] = 0;
          iVar7 = *piVar2;
        }
        if (iVar7 != 0) {
          FUN_0c5c4a58(iVar7);
        }
        func_0x0c4c7e88(0x200dcc54,piVar2);
        if (piVar2[6] != 0) {
          func_0x0c4c7aa8();
          piVar2[6] = unaff_r9;
        }
        uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
        if ((uVar3 == 0) || (iVar7 = piVar2[0xd], iVar7 == 0)) goto LAB_0c5be266;
        iVar8 = 0;
        goto LAB_0c5be226;
      }
      piVar2 = (int *)func_0x0c4c84f8(0x200dcc54,piVar2);
    } while (piVar2 != (int *)0x0);
  }
  goto LAB_0c5be26c;
  while (iVar8 = iVar8 + 1, iVar8 < (int)uVar3) {
LAB_0c5be226:
    iVar4 = *(int *)(iVar7 + iVar8 * 0xc + 4);
    unaff_r7[1] = iVar8 * 0xc;
    if (iVar4 != 0) {
      func_0x0c4c7aa8();
      iVar8 = iVar8 + 1;
      *(int *)(piVar2[0xd] + unaff_r7[1] + 4) = unaff_r9;
      uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
      iVar7 = piVar2[0xd];
      if ((int)uVar3 <= iVar8) {
        if (iVar7 == 0) goto LAB_0c5be266;
        goto LAB_0c5be25a;
      }
      goto LAB_0c5be226;
    }
  }
  if (iVar7 != 0) {
LAB_0c5be25a:
    func_0x0c4c7aa8(iVar7);
    piVar2[0xd] = 0;
  }
LAB_0c5be266:
  *unaff_r7 = *unaff_r7 + 1;
LAB_0c5be26c:
  piVar2 = (int *)func_0x0c4c8c50(0x200dcc60);
  if (piVar2 != (int *)0x0) {
    do {
      if (*piVar2 == *(int *)(*(int *)(param_1 + 0x14) + iVar10 * 4)) {
        unaff_r7[1] = (int)piVar2;
        func_0x0c4c7e88(0x200dcc60);
        iVar7 = unaff_r7[1];
        if (*(int *)(iVar7 + 0x18) != 0) {
          func_0x0c4c7aa8();
          iVar7 = unaff_r7[1];
          *(int *)(iVar7 + 0x18) = unaff_r9;
        }
        uVar3 = (uint)*(ushort *)(iVar7 + 0x30);
        if ((uVar3 == 0) || (iVar8 = *(int *)(iVar7 + 0x34), iVar8 == 0)) goto LAB_0c5be302;
        iVar4 = 0;
        goto LAB_0c5be2c0;
      }
      piVar2 = (int *)func_0x0c4c84f8(0x200dcc60);
    } while (piVar2 != (int *)0x0);
  }
LAB_0c5be308:
  iVar10 = iVar10 + 1;
  if (unaff_r10 == iVar10) {
    puVar5 = (undefined4 *)func_0x0c4c8980(unaff_r7 + 2,0,0x150);
    *(undefined2 *)(puVar5 + 2) = 8;
    iVar7 = *unaff_r7;
    iVar10 = iVar7;
    if (iVar7 < unaff_r10) {
      iVar10 = 3;
    }
    if (iVar7 < unaff_r10) {
      *(char *)(puVar5 + 4) = (char)iVar10;
    }
    *puVar5 = 0x131211;
    iVar10 = FUN_0c9e5204(puVar5,0);
    if (iVar10 < 0) {
      FUN_0c130d20(3,0x2cbf0300,0x2cbf01bc,0x2cd40524);
    }
    FUN_0c5c0c78();
    FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
    sVar1 = func_0x0c4c8df0(0x200dcc60);
    if (sVar1 != 0) {
      FUN_0c5be0ac(1);
      FUN_0c5c096c(0x200dcc60,1);
    }
    sVar1 = func_0x0c4c8df0(0x200dcc54);
    if (sVar1 != 0) {
      FUN_0c5be0ac(0);
      FUN_0c5c096c(0x200dcc54,0);
    }
    FUN_0c5c2fb8();
    FUN_0c5c26f8();
    FUN_0c5c14d4();
    FUN_0c5c3cd4();
    return;
  }
  goto LAB_0c5be1c2;
  while (iVar4 = iVar4 + 1, iVar4 < (int)uVar3) {
LAB_0c5be2c0:
    iVar9 = iVar4 * 0xc;
    if (*(int *)(iVar8 + iVar4 * 0xc + 4) != 0) {
      unaff_r7[1] = iVar7;
      func_0x0c4c7aa8();
      iVar7 = unaff_r7[1];
      iVar4 = iVar4 + 1;
      *(int *)(*(int *)(iVar7 + 0x34) + iVar9 + 4) = unaff_r9;
      uVar3 = (uint)*(ushort *)(iVar7 + 0x30);
      iVar8 = *(int *)(iVar7 + 0x34);
      if ((int)uVar3 <= iVar4) {
        unaff_r7[1] = iVar7;
        if (iVar8 == 0) goto LAB_0c5be302;
        goto LAB_0c5be2f6;
      }
      goto LAB_0c5be2c0;
    }
  }
  unaff_r7[1] = iVar7;
  if (iVar8 != 0) {
LAB_0c5be2f6:
    func_0x0c4c7aa8(iVar8);
    *(undefined4 *)(unaff_r7[1] + 0x34) = 0;
  }
LAB_0c5be302:
  *unaff_r7 = *unaff_r7 + 1;
  goto LAB_0c5be308;
}


