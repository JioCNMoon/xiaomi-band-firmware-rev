// FUN_0c5c0490 @ 0xc5c0490  (thumb)

void FUN_0c5c0490(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == 1) {
    piVar3 = (int *)func_0x0c4c8c50(0x200dcc60);
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (param_2 != 0) {
      iVar7 = 0;
      do {
        piVar3 = (int *)func_0x0c4c84f8(0x200dcc60,piVar3);
        iVar7 = iVar7 + 1;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while (param_2 != iVar7);
    }
    iStack_28 = 0;
    iStack_24 = 0;
    FUN_0c131664(&iStack_28);
  }
  else {
    piVar3 = (int *)func_0x0c4c8c50(0x200dcc54);
    if (piVar3 == (int *)0x0) {
      return;
    }
    if (param_2 != 0) {
      iVar7 = 0;
      do {
        piVar3 = (int *)func_0x0c4c84f8(0x200dcc54,piVar3);
        iVar7 = iVar7 + 1;
        if (piVar3 == (int *)0x0) {
          return;
        }
      } while (param_2 != iVar7);
    }
    iStack_28 = 0;
    iStack_24 = 0;
    FUN_0c131664(&iStack_28);
    if (param_1 == 0) {
      *(undefined1 *)((int)piVar3 + 0x21) = 2;
      if ((short)piVar3[0xc] != 0) {
        iVar7 = 0;
        iVar5 = 0;
        do {
          iVar7 = iVar7 + 1;
          *(undefined1 *)(piVar3[0xd] + iVar5 + 1) = 2;
          iVar5 = iVar5 + 0xc;
        } while (iVar7 < (int)(uint)*(ushort *)(piVar3 + 0xc));
      }
      piVar4 = (int *)func_0x0c4c91a0(0x200dcc60);
      FUN_0c5be440(piVar4 + 2,piVar3 + 2);
      *(undefined2 *)((int)piVar4 + 0x4a) = *(undefined2 *)((int)piVar3 + 0x4a);
      *(char *)(piVar4 + 0x13) = (char)piVar3[0x13];
      *(undefined1 *)((int)piVar4 + 0x4d) = *(undefined1 *)((int)piVar3 + 0x4d);
      *(undefined1 *)((int)piVar4 + 0x4e) = *(undefined1 *)((int)piVar3 + 0x4e);
      *(undefined1 *)((int)piVar4 + 0x4f) = *(undefined1 *)((int)piVar3 + 0x4f);
      uVar1 = *(undefined1 *)((int)piVar3 + 0x51);
      *(undefined1 *)((int)piVar4 + 0x22) = 1;
      *(undefined1 *)((int)piVar4 + 0x51) = uVar1;
      piVar4[10] = iStack_28;
      piVar4[0xb] = iStack_24;
      *piVar4 = *piVar3;
      iVar7 = piVar3[0x11];
      piVar4[0x10] = piVar3[0x10];
      piVar4[0x11] = iVar7;
      FUN_0c5bdf28(piVar4);
      if (piVar3[0xf] != 0 || (uint)piVar3[0xf] < (uint)(5 < (uint)piVar3[0xe])) {
        generate_other_slots_config();
        piVar3[0xe] = 5;
        piVar3[0xf] = 0;
      }
      if (*piVar3 != 0) {
        FUN_0c5c4a58();
      }
      func_0x0c4c7e88(0x200dcc54,piVar3);
      if (((char)piVar4[5] != '\x0f') && ((char)piVar4[5] != '\0')) {
        FUN_0c5beaf0(piVar3);
      }
      if (piVar3[6] != 0) {
        func_0x0c4c7aa8();
        piVar3[6] = 0;
      }
      uVar6 = (uint)*(ushort *)(piVar3 + 0xc);
      if ((uVar6 != 0) && (iVar7 = piVar3[0xd], iVar7 != 0)) {
        iVar5 = 0;
        do {
          while (iVar8 = iVar5 * 0xc, *(int *)(iVar7 + iVar5 * 0xc + 4) == 0) {
            iVar5 = iVar5 + 1;
            if ((int)uVar6 <= iVar5) goto LAB_0c5c05d2;
          }
          func_0x0c4c7aa8();
          iVar5 = iVar5 + 1;
          *(undefined4 *)(piVar3[0xd] + iVar8 + 4) = 0;
          uVar6 = (uint)*(ushort *)(piVar3 + 0xc);
          iVar7 = piVar3[0xd];
        } while (iVar5 < (int)uVar6);
LAB_0c5c05d2:
        if (iVar7 != 0) {
          func_0x0c4c7aa8(iVar7);
          piVar3[0xd] = 0;
        }
      }
      goto LAB_0c5c05de;
    }
  }
  *(undefined1 *)((int)piVar3 + 0x21) = 1;
  if (((short)piVar3[0xc] != 0) && (param_3 == 0)) {
    iVar7 = 0;
    iVar5 = 0;
    do {
      iVar7 = iVar7 + 1;
      *(undefined1 *)(piVar3[0xd] + iVar5 + 1) = 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar7 < (int)(uint)*(ushort *)(piVar3 + 0xc));
  }
  piVar4 = (int *)func_0x0c4c91a0(0x200dcc54);
  FUN_0c5be440(piVar4 + 2,piVar3 + 2);
  *(undefined2 *)((int)piVar4 + 0x4a) = *(undefined2 *)((int)piVar3 + 0x4a);
  *(char *)(piVar4 + 0x13) = (char)piVar3[0x13];
  *(undefined1 *)((int)piVar4 + 0x4d) = *(undefined1 *)((int)piVar3 + 0x4d);
  *(undefined1 *)((int)piVar4 + 0x4e) = *(undefined1 *)((int)piVar3 + 0x4e);
  *(undefined1 *)((int)piVar4 + 0x4f) = *(undefined1 *)((int)piVar3 + 0x4f);
  *(undefined1 *)((int)piVar4 + 0x51) = *(undefined1 *)((int)piVar3 + 0x51);
  iVar7 = piVar3[0x11];
  piVar4[0x10] = piVar3[0x10];
  piVar4[0x11] = iVar7;
  iVar7 = *piVar3;
  *(undefined1 *)(piVar4 + 0x12) = 1;
  *piVar4 = iVar7;
  FUN_0c5bdf28(piVar4);
  FUN_0c5be8b4(piVar4);
  func_0x0c4c7e88(0x200dcc60,piVar3);
  if (piVar3[6] != 0) {
    func_0x0c4c7aa8();
    piVar3[6] = 0;
  }
  uVar6 = (uint)*(ushort *)(piVar3 + 0xc);
  if ((uVar6 != 0) && (iVar7 = piVar3[0xd], iVar7 != 0)) {
    iVar5 = 0;
    do {
      while (iVar8 = iVar5 * 0xc, *(int *)(iVar7 + iVar5 * 0xc + 4) == 0) {
        iVar5 = iVar5 + 1;
        if ((int)uVar6 <= iVar5) goto LAB_0c5c06f0;
      }
      func_0x0c4c7aa8();
      iVar5 = iVar5 + 1;
      *(undefined4 *)(piVar3[0xd] + iVar8 + 4) = 0;
      uVar6 = (uint)*(ushort *)(piVar3 + 0xc);
      iVar7 = piVar3[0xd];
    } while (iVar5 < (int)uVar6);
LAB_0c5c06f0:
    if (iVar7 != 0) {
      func_0x0c4c7aa8(iVar7);
      piVar3[0xd] = 0;
    }
  }
  *(undefined1 *)((int)piVar4 + 0x22) = 1;
  piVar4[10] = iStack_28;
  piVar4[0xb] = iStack_24;
LAB_0c5c05de:
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
  sVar2 = func_0x0c4c8df0(0x200dcc60);
  if (sVar2 != 0) {
    FUN_0c5be0ac(1);
    FUN_0c5c096c(0x200dcc60,1);
  }
  sVar2 = func_0x0c4c8df0(0x200dcc54);
  if (sVar2 != 0) {
    FUN_0c5be0ac(0);
    FUN_0c5c096c(0x200dcc54,0);
  }
  FUN_0c5c2fb8();
  return;
}


