// FUN_0c5be298 @ 0xc5be298  (thumb)

void FUN_0c5be298(undefined4 param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int unaff_r4;
  int iVar7;
  int *unaff_r7;
  int iVar8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int iVar9;
  
code_r0x0c5be298:
  unaff_r7[1] = (int)param_2;
  func_0x0c4c7e88(0x200dcc60);
  iVar5 = unaff_r7[1];
  if (*(int *)(iVar5 + 0x18) != 0) {
    func_0x0c4c7aa8();
    iVar5 = unaff_r7[1];
    *(int *)(iVar5 + 0x18) = unaff_r11;
  }
  uVar6 = (uint)*(ushort *)(iVar5 + 0x30);
  if ((uVar6 != 0) && (iVar9 = *(int *)(iVar5 + 0x34), iVar9 != 0)) {
    iVar7 = 0;
    do {
      while (iVar8 = iVar7 * 0xc, *(int *)(iVar9 + iVar7 * 0xc + 4) == 0) {
        iVar7 = iVar7 + 1;
        if ((int)uVar6 <= iVar7) {
          unaff_r7[1] = iVar5;
          if (iVar9 == 0) goto LAB_0c5be302;
          goto LAB_0c5be2f6;
        }
      }
      unaff_r7[1] = iVar5;
      func_0x0c4c7aa8();
      iVar5 = unaff_r7[1];
      iVar7 = iVar7 + 1;
      *(int *)(*(int *)(iVar5 + 0x34) + iVar8 + 4) = unaff_r11;
      uVar6 = (uint)*(ushort *)(iVar5 + 0x30);
      iVar9 = *(int *)(iVar5 + 0x34);
    } while (iVar7 < (int)uVar6);
    unaff_r7[1] = iVar5;
    if (iVar9 != 0) {
LAB_0c5be2f6:
      func_0x0c4c7aa8(iVar9);
      *(undefined4 *)(unaff_r7[1] + 0x34) = 0;
    }
  }
LAB_0c5be302:
  *unaff_r7 = *unaff_r7 + 1;
LAB_0c5be308:
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r10 == unaff_r9) {
    puVar3 = (undefined4 *)func_0x0c4c8980(unaff_r7 + 2,0,0x150);
    *(undefined2 *)(puVar3 + 2) = 8;
    iVar9 = *unaff_r7;
    iVar5 = iVar9;
    if (iVar9 < unaff_r10) {
      iVar5 = 3;
    }
    if (iVar9 < unaff_r10) {
      *(char *)(puVar3 + 4) = (char)iVar5;
    }
    *puVar3 = 0x131211;
    iVar5 = FUN_0c9e5204(puVar3,0);
    if (iVar5 < 0) {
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
  piVar2 = (int *)func_0x0c4c8c50();
  if (piVar2 != (int *)0x0) {
    do {
      iVar5 = *piVar2;
      if (iVar5 == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) {
        uVar6 = piVar2[0xe];
        uVar4 = piVar2[0xf];
        if (uVar4 != 0 || uVar4 < (5 < uVar6)) {
          generate_other_slots_config(uVar6,uVar4,uVar4 - (5 >= uVar6));
          piVar2[0xe] = 5;
          piVar2[0xf] = 0;
          iVar5 = *piVar2;
        }
        if (iVar5 != 0) {
          FUN_0c5c4a58(iVar5);
        }
        func_0x0c4c7e88();
        if (piVar2[6] != 0) {
          func_0x0c4c7aa8();
          piVar2[6] = unaff_r11;
        }
        uVar6 = (uint)*(ushort *)(piVar2 + 0xc);
        if ((uVar6 == 0) || (iVar5 = piVar2[0xd], iVar5 == 0)) goto LAB_0c5be266;
        iVar9 = 0;
        goto LAB_0c5be226;
      }
      piVar2 = (int *)func_0x0c4c84f8();
    } while (piVar2 != (int *)0x0);
  }
  goto LAB_0c5be26c;
  while (iVar9 = iVar9 + 1, iVar9 < (int)uVar6) {
LAB_0c5be226:
    iVar7 = *(int *)(iVar5 + iVar9 * 0xc + 4);
    unaff_r7[1] = iVar9 * 0xc;
    if (iVar7 != 0) {
      func_0x0c4c7aa8();
      iVar9 = iVar9 + 1;
      *(int *)(piVar2[0xd] + unaff_r7[1] + 4) = unaff_r11;
      uVar6 = (uint)*(ushort *)(piVar2 + 0xc);
      iVar5 = piVar2[0xd];
      if ((int)uVar6 <= iVar9) {
        if (iVar5 == 0) goto LAB_0c5be266;
        goto LAB_0c5be25a;
      }
      goto LAB_0c5be226;
    }
  }
  if (iVar5 != 0) {
LAB_0c5be25a:
    func_0x0c4c7aa8(iVar5);
    piVar2[0xd] = 0;
  }
LAB_0c5be266:
  *unaff_r7 = *unaff_r7 + 1;
LAB_0c5be26c:
  param_2 = (int *)func_0x0c4c8c50(0x200dcc60);
  if (param_2 != (int *)0x0) {
    do {
      if (*param_2 == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) goto code_r0x0c5be298;
      param_2 = (int *)func_0x0c4c84f8(0x200dcc60);
    } while (param_2 != (int *)0x0);
  }
  goto LAB_0c5be308;
}


