// FUN_0c5c02a0 @ 0xc5c02a0  (thumb)

void FUN_0c5c02a0(int *param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_28;
  int iStack_24;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iStack_28 = 0;
  iStack_24 = 0;
  FUN_0c131664(&iStack_28);
  if (*(char *)((int)param_1 + 0x21) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x21) = 2;
    if ((short)param_1[0xc] != 0) {
      iVar4 = 0;
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        *(undefined1 *)(param_1[0xd] + iVar4 + 1) = 2;
        iVar4 = iVar4 + 0xc;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
    piVar2 = (int *)func_0x0c4c91a0(0x200dcc60);
    FUN_0c5be440(piVar2 + 2,param_1 + 2);
    piVar2[10] = iStack_28;
    piVar2[0xb] = iStack_24;
    *(undefined1 *)((int)piVar2 + 0x22) = 1;
    *(undefined2 *)((int)piVar2 + 0x4a) = *(undefined2 *)((int)param_1 + 0x4a);
    *(char *)(piVar2 + 0x13) = (char)param_1[0x13];
    *(undefined1 *)((int)piVar2 + 0x4d) = *(undefined1 *)((int)param_1 + 0x4d);
    *(undefined1 *)((int)piVar2 + 0x4e) = *(undefined1 *)((int)param_1 + 0x4e);
    *(undefined1 *)((int)piVar2 + 0x4f) = *(undefined1 *)((int)param_1 + 0x4f);
    *(undefined1 *)((int)piVar2 + 0x51) = *(undefined1 *)((int)param_1 + 0x51);
    *piVar2 = *param_1;
    iVar3 = param_1[0x10];
    iVar4 = param_1[0x11];
    piVar2[0xe] = 5;
    piVar2[0xf] = 0;
    piVar2[0x10] = iVar3;
    piVar2[0x11] = iVar4;
    FUN_0c5bdf28(piVar2);
    if (param_1[0xf] != 0 || (uint)param_1[0xf] < (uint)(5 < (uint)param_1[0xe])) {
      generate_other_slots_config();
      param_1[0xe] = 5;
      param_1[0xf] = 0;
    }
    if (*param_1 != 0) {
      FUN_0c5c4a58();
    }
    if (((char)piVar2[5] != '\x0f') && ((char)piVar2[5] != '\0')) {
      FUN_0c5beaf0(param_1);
    }
    func_0x0c4c7e88(0x200dcc54,param_1);
    if (param_1[6] != 0) {
      func_0x0c4c7aa8();
      param_1[6] = 0;
    }
    uVar5 = (uint)*(ushort *)(param_1 + 0xc);
    if ((uVar5 != 0) && (iVar3 = param_1[0xd], iVar3 != 0)) {
      iVar4 = 0;
      do {
        while (iVar6 = iVar4 * 0xc, *(int *)(iVar3 + iVar4 * 0xc + 4) == 0) {
          iVar4 = iVar4 + 1;
          if ((int)uVar5 <= iVar4) {
            if (iVar3 == 0) goto LAB_0c5c02c6;
            goto LAB_0c5c0404;
          }
        }
        func_0x0c4c7aa8();
        iVar4 = iVar4 + 1;
        *(undefined4 *)(param_1[0xd] + iVar6 + 4) = 0;
        uVar5 = (uint)*(ushort *)(param_1 + 0xc);
        iVar3 = param_1[0xd];
      } while (iVar4 < (int)uVar5);
      if (iVar3 != 0) {
LAB_0c5c0404:
        func_0x0c4c7aa8(iVar3);
        param_1[0xd] = 0;
      }
    }
  }
LAB_0c5c02c6:
  FUN_0c5c0c78();
  FUN_0c130d20(6,0x2cbf0338,0x2cb92d88,0x2cd40590);
  sVar1 = func_0x0c4c8df0(0x200dcc60);
  if (sVar1 == 0) {
    sVar1 = func_0x0c4c8df0(0x200dcc54);
  }
  else {
    FUN_0c5be0ac(1);
    FUN_0c5c096c(0x200dcc60,1);
    sVar1 = func_0x0c4c8df0(0x200dcc54);
  }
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


