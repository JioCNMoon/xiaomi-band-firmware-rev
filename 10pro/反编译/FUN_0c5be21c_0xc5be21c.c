// FUN_0c5be21c @ 0xc5be21c  (thumb)

void FUN_0c5be21c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  int *unaff_r7;
  int *unaff_r8;
  int iVar9;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c5be21c:
  if ((param_3 != 0) && (iVar6 = unaff_r8[0xd], iVar6 != 0)) {
    iVar8 = 0;
    do {
      while (iVar2 = *(int *)(iVar6 + iVar8 * 0xc + 4), unaff_r7[1] = iVar8 * 0xc, iVar2 == 0) {
        iVar8 = iVar8 + 1;
        if ((int)param_3 <= iVar8) {
          if (iVar6 == 0) goto LAB_0c5be266;
          goto LAB_0c5be25a;
        }
      }
      func_0x0c4c7aa8();
      iVar8 = iVar8 + 1;
      *(int *)(unaff_r8[0xd] + unaff_r7[1] + 4) = unaff_r11;
      param_3 = (uint)*(ushort *)(unaff_r8 + 0xc);
      iVar6 = unaff_r8[0xd];
    } while (iVar8 < (int)param_3);
    if (iVar6 != 0) {
LAB_0c5be25a:
      func_0x0c4c7aa8(iVar6);
      unaff_r8[0xd] = 0;
    }
  }
LAB_0c5be266:
  *unaff_r7 = *unaff_r7 + 1;
LAB_0c5be26c:
  piVar3 = (int *)func_0x0c4c8c50(0x200dcc60);
  if (piVar3 != (int *)0x0) {
    do {
      if (*piVar3 == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) {
        unaff_r7[1] = (int)piVar3;
        func_0x0c4c7e88(0x200dcc60);
        iVar6 = unaff_r7[1];
        if (*(int *)(iVar6 + 0x18) != 0) {
          func_0x0c4c7aa8();
          iVar6 = unaff_r7[1];
          *(int *)(iVar6 + 0x18) = unaff_r11;
        }
        uVar7 = (uint)*(ushort *)(iVar6 + 0x30);
        if ((uVar7 == 0) || (iVar8 = *(int *)(iVar6 + 0x34), iVar8 == 0)) goto LAB_0c5be302;
        iVar2 = 0;
        goto LAB_0c5be2c0;
      }
      piVar3 = (int *)func_0x0c4c84f8(0x200dcc60);
    } while (piVar3 != (int *)0x0);
  }
  goto LAB_0c5be308;
  while (iVar2 = iVar2 + 1, iVar2 < (int)uVar7) {
LAB_0c5be2c0:
    iVar9 = iVar2 * 0xc;
    if (*(int *)(iVar8 + iVar2 * 0xc + 4) != 0) {
      unaff_r7[1] = iVar6;
      func_0x0c4c7aa8();
      iVar6 = unaff_r7[1];
      iVar2 = iVar2 + 1;
      *(int *)(*(int *)(iVar6 + 0x34) + iVar9 + 4) = unaff_r11;
      uVar7 = (uint)*(ushort *)(iVar6 + 0x30);
      iVar8 = *(int *)(iVar6 + 0x34);
      if ((int)uVar7 <= iVar2) {
        unaff_r7[1] = iVar6;
        if (iVar8 == 0) goto LAB_0c5be302;
        goto LAB_0c5be2f6;
      }
      goto LAB_0c5be2c0;
    }
  }
  unaff_r7[1] = iVar6;
  if (iVar8 != 0) {
LAB_0c5be2f6:
    func_0x0c4c7aa8(iVar8);
    *(undefined4 *)(unaff_r7[1] + 0x34) = 0;
  }
LAB_0c5be302:
  *unaff_r7 = *unaff_r7 + 1;
LAB_0c5be308:
  unaff_r9 = unaff_r9 + 1;
  if (unaff_r10 == unaff_r9) {
    puVar4 = (undefined4 *)func_0x0c4c8980(unaff_r7 + 2,0,0x150);
    *(undefined2 *)(puVar4 + 2) = 8;
    iVar8 = *unaff_r7;
    iVar6 = iVar8;
    if (iVar8 < unaff_r10) {
      iVar6 = 3;
    }
    if (iVar8 < unaff_r10) {
      *(char *)(puVar4 + 4) = (char)iVar6;
    }
    *puVar4 = 0x131211;
    iVar6 = FUN_0c9e5204(puVar4,0);
    if (iVar6 < 0) {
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
  unaff_r8 = (int *)func_0x0c4c8c50();
  if (unaff_r8 != (int *)0x0) {
    do {
      iVar6 = *unaff_r8;
      if (iVar6 == *(int *)(*(int *)(unaff_r4 + 0x14) + unaff_r9 * 4)) {
        uVar7 = unaff_r8[0xe];
        uVar5 = unaff_r8[0xf];
        if (uVar5 != 0 || uVar5 < (5 < uVar7)) {
          generate_other_slots_config(uVar7,uVar5,uVar5 - (5 >= uVar7));
          unaff_r8[0xe] = 5;
          unaff_r8[0xf] = 0;
          iVar6 = *unaff_r8;
        }
        if (iVar6 != 0) {
          FUN_0c5c4a58(iVar6);
        }
        func_0x0c4c7e88();
        if (unaff_r8[6] != 0) {
          func_0x0c4c7aa8();
          unaff_r8[6] = unaff_r11;
        }
        param_3 = (uint)*(ushort *)(unaff_r8 + 0xc);
        goto code_r0x0c5be21c;
      }
      unaff_r8 = (int *)func_0x0c4c84f8();
    } while (unaff_r8 != (int *)0x0);
  }
  goto LAB_0c5be26c;
}


