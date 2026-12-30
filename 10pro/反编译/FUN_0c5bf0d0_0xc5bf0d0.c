// FUN_0c5bf0d0 @ 0xc5bf0d0  (thumb)

void FUN_0c5bf0d0(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int unaff_r4;
  int iVar10;
  int iVar11;
  int iVar12;
  
  FUN_0c130d20(6,0x2cbf0768,0x2cbf01bc);
  iVar10 = *(int *)(unaff_r4 + 0x10);
  if (*(char *)(unaff_r4 + 0x16) == '\x02') {
    piVar4 = (int *)func_0x0c4c8c50(0x200dcc54);
    while (piVar4 != (int *)0x0) {
      if (iVar10 == *piVar4) {
        piVar5 = (int *)func_0x0c4c91a0(0x200dcc60);
        FUN_0c5be440(piVar5 + 2,piVar4 + 2);
        *(undefined2 *)((int)piVar5 + 0x4a) = *(undefined2 *)((int)piVar4 + 0x4a);
        *(char *)(piVar5 + 0x13) = (char)piVar4[0x13];
        *(undefined1 *)((int)piVar5 + 0x4d) = *(undefined1 *)((int)piVar4 + 0x4d);
        *(undefined1 *)((int)piVar5 + 0x4e) = *(undefined1 *)((int)piVar4 + 0x4e);
        *(undefined1 *)((int)piVar5 + 0x4f) = *(undefined1 *)((int)piVar4 + 0x4f);
        *(undefined1 *)((int)piVar5 + 0x51) = *(undefined1 *)((int)piVar4 + 0x51);
        *piVar5 = *piVar4;
        iVar10 = piVar4[0x11];
        piVar5[0x10] = piVar4[0x10];
        piVar5[0x11] = iVar10;
        if (piVar4[0xf] != 0 || (uint)piVar4[0xf] < (uint)(5 < (uint)piVar4[0xe])) {
          generate_other_slots_config();
          piVar4[0xe] = 5;
          piVar4[0xf] = 0;
        }
        if (*piVar4 != 0) {
          FUN_0c5c4a58();
        }
        func_0x0c4c7e88(0x200dcc54,piVar4);
        if (piVar4[6] != 0) {
          func_0x0c4c7aa8();
          piVar4[6] = 0;
        }
        uVar7 = (uint)*(ushort *)(piVar4 + 0xc);
        if ((uVar7 == 0) || (iVar10 = piVar4[0xd], iVar10 == 0)) goto LAB_0c5bf1d2;
        iVar12 = 0;
        goto LAB_0c5bf700;
      }
      piVar4 = (int *)func_0x0c4c84f8(0x200dcc54);
    }
    piVar5 = (int *)func_0x0c4c8c50(0x200dcc60);
    while( true ) {
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (iVar10 == *piVar5) break;
      piVar5 = (int *)func_0x0c4c84f8(0x200dcc60);
    }
  }
  else {
    piVar4 = (int *)func_0x0c4c8c50(0x200dcc60);
    while (piVar4 != (int *)0x0) {
      if (iVar10 == *piVar4) {
        piVar5 = (int *)func_0x0c4c91a0(0x200dcc54);
        FUN_0c5be440(piVar5 + 2,piVar4 + 2);
        *(undefined2 *)((int)piVar5 + 0x4a) = *(undefined2 *)((int)piVar4 + 0x4a);
        *(char *)(piVar5 + 0x13) = (char)piVar4[0x13];
        *(undefined1 *)((int)piVar5 + 0x4d) = *(undefined1 *)((int)piVar4 + 0x4d);
        *(undefined1 *)((int)piVar5 + 0x4e) = *(undefined1 *)((int)piVar4 + 0x4e);
        *(undefined1 *)((int)piVar5 + 0x4f) = *(undefined1 *)((int)piVar4 + 0x4f);
        *(undefined1 *)((int)piVar5 + 0x51) = *(undefined1 *)((int)piVar4 + 0x51);
        *piVar5 = *piVar4;
        iVar10 = piVar4[0x11];
        piVar5[0x10] = piVar4[0x10];
        piVar5[0x11] = iVar10;
        FUN_0c5be8b4(piVar5);
        *(undefined1 *)(piVar5 + 0x12) = 1;
        func_0x0c4c7e88(0x200dcc60,piVar4);
        if (piVar4[6] == 0) {
          uVar2 = *(ushort *)(piVar4 + 0xc);
        }
        else {
          func_0x0c4c7aa8();
          uVar2 = *(ushort *)(piVar4 + 0xc);
          piVar4[6] = 0;
        }
        uVar7 = (uint)uVar2;
        if ((uVar7 == 0) || (iVar10 = piVar4[0xd], iVar10 == 0)) goto LAB_0c5bf1d2;
        iVar12 = 0;
        goto LAB_0c5bf194;
      }
      piVar4 = (int *)func_0x0c4c84f8(0x200dcc60);
    }
    piVar5 = (int *)func_0x0c4c8c50(0x200dcc54);
    while( true ) {
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (iVar10 == *piVar5) break;
      piVar5 = (int *)func_0x0c4c84f8(0x200dcc54);
    }
  }
  goto LAB_0c5bf1d2;
  while( true ) {
    func_0x0c4c7aa8();
    iVar12 = iVar12 + 1;
    *(undefined4 *)(piVar4[0xd] + iVar11 + 4) = 0;
    uVar7 = (uint)*(ushort *)(piVar4 + 0xc);
    iVar10 = piVar4[0xd];
    if ((int)uVar7 <= iVar12) break;
LAB_0c5bf700:
    iVar11 = iVar12 * 0xc;
    if (*(int *)(iVar10 + iVar12 * 0xc + 4) == 0) {
      iVar12 = iVar12 + 1;
      if ((int)uVar7 <= iVar12) break;
      goto LAB_0c5bf700;
    }
  }
  if (iVar10 != 0) {
    func_0x0c4c7aa8(iVar10);
    piVar4[0xd] = 0;
  }
  goto LAB_0c5bf1d2;
  while( true ) {
    func_0x0c4c7aa8();
    iVar12 = iVar12 + 1;
    *(undefined4 *)(piVar4[0xd] + iVar11 + 4) = 0;
    uVar7 = (uint)*(ushort *)(piVar4 + 0xc);
    iVar10 = piVar4[0xd];
    if ((int)uVar7 <= iVar12) break;
LAB_0c5bf194:
    iVar11 = iVar12 * 0xc;
    if (*(int *)(iVar10 + iVar12 * 0xc + 4) == 0) {
      iVar12 = iVar12 + 1;
      if ((int)uVar7 <= iVar12) break;
      goto LAB_0c5bf194;
    }
  }
  if (iVar10 != 0) {
    func_0x0c4c7aa8(iVar10);
    piVar4[0xd] = 0;
  }
LAB_0c5bf1d2:
  cVar1 = *(char *)(unaff_r4 + 0x16);
  *(char *)((int)piVar5 + 0x21) = cVar1;
  iVar10 = *(int *)(unaff_r4 + 0x1c);
  piVar5[10] = *(int *)(unaff_r4 + 0x18);
  piVar5[0xb] = iVar10;
  uVar7 = (uint)*(ushort *)(unaff_r4 + 0x20);
  if (uVar7 != 0) {
    iVar12 = 0;
    iVar10 = 0;
    uVar6 = (uint)*(ushort *)(piVar5 + 0xc);
    while (uVar6 != 0) {
      uVar8 = 0;
      pcVar9 = (char *)piVar5[0xd];
      do {
        uVar8 = uVar8 + 1;
        if (*pcVar9 == *(char *)(*(int *)(unaff_r4 + 0x24) + iVar12)) {
          pcVar9[1] = *(char *)(*(int *)(unaff_r4 + 0x24) + iVar12 + 1);
          uVar7 = (uint)*(ushort *)(unaff_r4 + 0x20);
          if ((int)uVar7 <= iVar10 + 1) goto LAB_0c5bf576;
          uVar6 = (uint)*(ushort *)(piVar5 + 0xc);
          goto LAB_0c5bf232;
        }
        pcVar9 = pcVar9 + 0xc;
      } while (uVar8 != uVar6);
      if ((int)uVar7 <= iVar10 + 1) break;
LAB_0c5bf232:
      iVar10 = iVar10 + 1;
      iVar12 = iVar12 + 0xc;
    }
LAB_0c5bf576:
    cVar1 = *(char *)((int)piVar5 + 0x21);
  }
  if (((cVar1 == '\x02') && ((char)piVar5[5] != '\x0f')) && ((char)piVar5[5] != '\0')) {
    FUN_0c5beaf0(piVar5);
  }
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
  sVar3 = func_0x0c4c8df0(0x200dcc60);
  if (sVar3 != 0) {
    FUN_0c5be0ac(1);
    FUN_0c5c096c(0x200dcc60,1);
  }
  sVar3 = func_0x0c4c8df0(0x200dcc54);
  if (sVar3 != 0) {
    FUN_0c5be0ac(0);
    FUN_0c5c096c(0x200dcc54,0);
  }
  FUN_0c5c2fb8();
  FUN_0c5c26f8();
  FUN_0c5c14d4();
  FUN_0c5c3cd4();
  return;
}


