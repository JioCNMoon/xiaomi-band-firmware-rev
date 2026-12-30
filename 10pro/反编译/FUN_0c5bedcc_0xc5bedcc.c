// FUN_0c5bedcc @ 0xc5bedcc  (thumb)

void FUN_0c5bedcc(int param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_170 [340];
  
  for (piVar2 = (int *)func_0x0c4c8c50(0x200dcc54); piVar2 != (int *)0x0;
      piVar2 = (int *)func_0x0c4c84f8(0x200dcc54,piVar2)) {
    if (*piVar2 == *(int *)(param_1 + 0x10)) {
      func_0x0c4c7e88(0x200dcc54);
      puVar3 = (undefined4 *)func_0x0c4c91a0(0x200dcc54);
      goto LAB_0c5bee0e;
    }
  }
  piVar2 = (int *)func_0x0c4c8c50(0x200dcc60);
joined_r0x0c5bef06:
  if (piVar2 == (int *)0x0) {
    puVar3 = (undefined4 *)func_0x0c4c8980(auStack_170,0,0x150);
    *(undefined1 *)(puVar3 + 4) = 1;
    *(undefined2 *)(puVar3 + 2) = 8;
    *puVar3 = 0x131111;
    iVar5 = FUN_0c9e5204(puVar3,0);
    if (iVar5 < 0) {
LAB_0c5beef0:
      FUN_0c130d20(3,0x2cbf03d0,0x2cbf01bc,0x2cd40508);
    }
LAB_0c5bef58:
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
  if (*piVar2 != *(int *)(param_1 + 0x10)) goto LAB_0c5bef0c;
  func_0x0c4c7e88(0x200dcc60);
  puVar3 = (undefined4 *)func_0x0c4c91a0(0x200dcc60);
LAB_0c5bee0e:
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  *(undefined1 *)(puVar3 + 0x12) = 1;
  *puVar3 = uVar6;
  FUN_0c5be440(puVar3 + 2,param_1 + 0x18);
  if (*(char *)(param_1 + 0x30) == '\0') {
    *(char *)(puVar3 + 8) = (char)piVar2[8];
    *(undefined1 *)((int)puVar3 + 0x21) = *(undefined1 *)((int)piVar2 + 0x21);
  }
  if (*(char *)(param_1 + 0x2e) == '\0') {
    *(undefined1 *)((int)puVar3 + 0x1e) = *(undefined1 *)((int)piVar2 + 0x1e);
    *(undefined1 *)((int)puVar3 + 0x1f) = *(undefined1 *)((int)piVar2 + 0x1f);
  }
  if (*(char *)(param_1 + 0x2c) == '\0') {
    *(char *)(puVar3 + 7) = (char)piVar2[7];
    *(undefined1 *)((int)puVar3 + 0x1d) = *(undefined1 *)((int)piVar2 + 0x1d);
  }
  if (*(char *)(param_1 + 0x25) == '\0') {
    *(undefined1 *)((int)puVar3 + 0x15) = *(undefined1 *)((int)piVar2 + 0x15);
    *(undefined1 *)((int)puVar3 + 0x16) = *(undefined1 *)((int)piVar2 + 0x16);
    FUN_0c5be008(puVar3);
    if (*(char *)((int)piVar2 + 0x21) == '\x01') goto LAB_0c5befce;
LAB_0c5bee70:
    if (*(char *)((int)puVar3 + 0x21) == '\x01') {
      FUN_0c5be8b4(puVar3);
      *(undefined1 *)(puVar3 + 0x12) = 1;
    }
  }
  else {
    FUN_0c5be008(puVar3);
    if (*(char *)((int)piVar2 + 0x21) != '\x01') goto LAB_0c5bee70;
LAB_0c5befce:
    uVar7 = piVar2[0xf];
    if (*(char *)((int)puVar3 + 0x21) == '\x01') {
      if (uVar7 != 0 || uVar7 < (5 < (uint)piVar2[0xe])) {
        generate_other_slots_config();
        piVar2[0xe] = 5;
        piVar2[0xf] = 0;
      }
      if (*piVar2 != 0) {
        FUN_0c5c4a58();
      }
      FUN_0c5be8b4(puVar3);
      *(undefined1 *)(puVar3 + 0x12) = 1;
    }
    else {
      if (uVar7 != 0 || uVar7 < (5 < (uint)piVar2[0xe])) {
        generate_other_slots_config();
        piVar2[0xe] = 5;
        piVar2[0xf] = 0;
      }
      if (*piVar2 != 0) {
        FUN_0c5c4a58();
      }
    }
  }
  if (piVar2[6] != 0) {
    func_0x0c4c7aa8();
    piVar2[6] = 0;
  }
  uVar7 = (uint)*(ushort *)(piVar2 + 0xc);
  if ((uVar7 != 0) && (iVar5 = piVar2[0xd], iVar5 != 0)) {
    iVar8 = 0;
    do {
      while (iVar9 = iVar8 * 0xc, *(int *)(iVar5 + iVar8 * 0xc + 4) == 0) {
        iVar8 = iVar8 + 1;
        if ((int)uVar7 <= iVar8) goto LAB_0c5beebc;
      }
      func_0x0c4c7aa8();
      iVar8 = iVar8 + 1;
      *(undefined4 *)(piVar2[0xd] + iVar9 + 4) = 0;
      uVar7 = (uint)*(ushort *)(piVar2 + 0xc);
      iVar5 = piVar2[0xd];
    } while (iVar8 < (int)uVar7);
LAB_0c5beebc:
    if (iVar5 != 0) {
      func_0x0c4c7aa8(iVar5);
      piVar2[0xd] = 0;
    }
  }
  puVar4 = (undefined4 *)func_0x0c4c8980(auStack_170,0,0x150);
  *(undefined2 *)(puVar4 + 2) = 4;
  *puVar4 = 0x131111;
  puVar4[4] = *puVar3;
  iVar5 = FUN_0c9e5204(puVar4,0);
  if (-1 < iVar5) goto LAB_0c5bef58;
  goto LAB_0c5beef0;
LAB_0c5bef0c:
  piVar2 = (int *)func_0x0c4c84f8(0x200dcc60,piVar2);
  goto joined_r0x0c5bef06;
}


