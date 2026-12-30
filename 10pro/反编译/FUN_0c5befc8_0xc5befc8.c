// FUN_0c5befc8 @ 0xc5befc8  (thumb)

void FUN_0c5befc8(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_r3;
  int *unaff_r4;
  int iVar5;
  undefined4 *unaff_r6;
  int iVar6;
  
  if (in_r3 == 1) {
    uVar4 = unaff_r4[0xf];
    if (*(char *)((int)unaff_r6 + 0x21) == '\x01') {
      if (uVar4 != 0 || uVar4 < (5 < (uint)unaff_r4[0xe])) {
        generate_other_slots_config();
        unaff_r4[0xe] = 5;
        unaff_r4[0xf] = 0;
      }
      if (*unaff_r4 != 0) {
        FUN_0c5c4a58();
      }
      FUN_0c5be8b4();
      *(undefined1 *)(unaff_r6 + 0x12) = 1;
    }
    else {
      if (uVar4 != 0 || uVar4 < (5 < (uint)unaff_r4[0xe])) {
        generate_other_slots_config();
        unaff_r4[0xe] = 5;
        unaff_r4[0xf] = 0;
      }
      if (*unaff_r4 != 0) {
        FUN_0c5c4a58();
      }
    }
  }
  else if (*(char *)((int)unaff_r6 + 0x21) == '\x01') {
    FUN_0c5be8b4();
    *(undefined1 *)(unaff_r6 + 0x12) = 1;
  }
  if (unaff_r4[6] != 0) {
    func_0x0c4c7aa8();
    unaff_r4[6] = 0;
  }
  uVar4 = (uint)*(ushort *)(unaff_r4 + 0xc);
  if ((uVar4 != 0) && (iVar3 = unaff_r4[0xd], iVar3 != 0)) {
    iVar5 = 0;
    do {
      while (iVar6 = iVar5 * 0xc, *(int *)(iVar3 + iVar5 * 0xc + 4) != 0) {
        func_0x0c4c7aa8();
        iVar5 = iVar5 + 1;
        *(undefined4 *)(unaff_r4[0xd] + iVar6 + 4) = 0;
        uVar4 = (uint)*(ushort *)(unaff_r4 + 0xc);
        iVar3 = unaff_r4[0xd];
        if ((int)uVar4 <= iVar5) goto LAB_0c5beebc;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
LAB_0c5beebc:
    if (iVar3 != 0) {
      func_0x0c4c7aa8(iVar3);
      unaff_r4[0xd] = 0;
    }
  }
  puVar2 = (undefined4 *)func_0x0c4c8980();
  *(undefined2 *)(puVar2 + 2) = 4;
  *puVar2 = 0x131111;
  puVar2[4] = *unaff_r6;
  iVar3 = FUN_0c9e5204(puVar2,0);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cbf03d0,0x2cbf01bc,0x2cd40508);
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


