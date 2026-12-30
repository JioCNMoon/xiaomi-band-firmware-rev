// FUN_0c5c0318 @ 0xc5c0318  (thumb)

void FUN_0c5c0318(undefined1 param_1,int param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  int iVar6;
  int *unaff_r7;
  
  do {
    param_2 = param_2 + 1;
    *(undefined1 *)(unaff_r4[0xd] + param_3 + 1) = param_1;
    param_3 = param_3 + 0xc;
  } while (param_2 < (int)(uint)*(ushort *)(unaff_r4 + 0xc));
  piVar2 = (int *)func_0x0c4c91a0(0x200dcc60);
  FUN_0c5be440(piVar2 + 2,unaff_r4 + 2);
  iVar3 = unaff_r7[1];
  piVar2[10] = *unaff_r7;
  piVar2[0xb] = iVar3;
  *(undefined1 *)((int)piVar2 + 0x22) = 1;
  *(undefined2 *)((int)piVar2 + 0x4a) = *(undefined2 *)((int)unaff_r4 + 0x4a);
  *(char *)(piVar2 + 0x13) = (char)unaff_r4[0x13];
  *(undefined1 *)((int)piVar2 + 0x4d) = *(undefined1 *)((int)unaff_r4 + 0x4d);
  *(undefined1 *)((int)piVar2 + 0x4e) = *(undefined1 *)((int)unaff_r4 + 0x4e);
  *(undefined1 *)((int)piVar2 + 0x4f) = *(undefined1 *)((int)unaff_r4 + 0x4f);
  *(undefined1 *)((int)piVar2 + 0x51) = *(undefined1 *)((int)unaff_r4 + 0x51);
  *piVar2 = *unaff_r4;
  iVar3 = unaff_r4[0x10];
  iVar5 = unaff_r4[0x11];
  piVar2[0xe] = 5;
  piVar2[0xf] = 0;
  piVar2[0x10] = iVar3;
  piVar2[0x11] = iVar5;
  FUN_0c5bdf28(piVar2);
  if (unaff_r4[0xf] != 0 || (uint)unaff_r4[0xf] < (uint)(5 < (uint)unaff_r4[0xe])) {
    generate_other_slots_config();
    unaff_r4[0xe] = 5;
    unaff_r4[0xf] = 0;
  }
  if (*unaff_r4 != 0) {
    FUN_0c5c4a58();
  }
  if (((char)piVar2[5] != '\x0f') && ((char)piVar2[5] != '\0')) {
    FUN_0c5beaf0();
  }
  func_0x0c4c7e88(0x200dcc54);
  if (unaff_r4[6] != 0) {
    func_0x0c4c7aa8();
    unaff_r4[6] = 0;
  }
  uVar4 = (uint)*(ushort *)(unaff_r4 + 0xc);
  if ((uVar4 != 0) && (iVar3 = unaff_r4[0xd], iVar3 != 0)) {
    iVar5 = 0;
    do {
      while (iVar6 = iVar5 * 0xc, *(int *)(iVar3 + iVar5 * 0xc + 4) == 0) {
        iVar5 = iVar5 + 1;
        if ((int)uVar4 <= iVar5) {
          if (iVar3 == 0) goto LAB_0c5c02c6;
          goto LAB_0c5c0404;
        }
      }
      func_0x0c4c7aa8();
      iVar5 = iVar5 + 1;
      *(undefined4 *)(unaff_r4[0xd] + iVar6 + 4) = 0;
      uVar4 = (uint)*(ushort *)(unaff_r4 + 0xc);
      iVar3 = unaff_r4[0xd];
    } while (iVar5 < (int)uVar4);
    if (iVar3 != 0) {
LAB_0c5c0404:
      func_0x0c4c7aa8(iVar3);
      unaff_r4[0xd] = 0;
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


