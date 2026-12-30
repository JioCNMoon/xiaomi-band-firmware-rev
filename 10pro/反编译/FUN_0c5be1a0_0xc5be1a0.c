// FUN_0c5be1a0 @ 0xc5be1a0  (thumb)

void FUN_0c5be1a0(int param_1)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iStack_180;
  undefined1 auStack_178 [340];
  
  uVar10 = (uint)*(ushort *)(param_1 + 0x10);
  if (uVar10 != 0) {
    uVar9 = 0;
    iStack_180 = 0;
LAB_0c5be1c2:
    piVar2 = (int *)func_0x0c4c8c50(0x200dcc54);
    if (piVar2 != (int *)0x0) {
      do {
        iVar6 = *piVar2;
        if (iVar6 == *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4)) {
          uVar3 = piVar2[0xe];
          uVar5 = piVar2[0xf];
          if (uVar5 != 0 || uVar5 < (5 < uVar3)) {
            generate_other_slots_config(uVar3,uVar5,uVar5 - (5 >= uVar3));
            piVar2[0xe] = 5;
            piVar2[0xf] = 0;
            iVar6 = *piVar2;
          }
          if (iVar6 != 0) {
            FUN_0c5c4a58(iVar6);
          }
          func_0x0c4c7e88(0x200dcc54,piVar2);
          if (piVar2[6] != 0) {
            func_0x0c4c7aa8();
            piVar2[6] = 0;
          }
          uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
          if ((uVar3 == 0) || (iVar6 = piVar2[0xd], iVar6 == 0)) goto LAB_0c5be266;
          iVar8 = 0;
          goto LAB_0c5be226;
        }
        piVar2 = (int *)func_0x0c4c84f8(0x200dcc54,piVar2);
      } while (piVar2 != (int *)0x0);
    }
    goto LAB_0c5be26c;
  }
  puVar4 = (undefined4 *)func_0x0c4c8980(auStack_178,0,0x150);
  *(undefined2 *)(puVar4 + 2) = 8;
  *puVar4 = 0x131211;
  iVar6 = FUN_0c9e5204(puVar4,0);
joined_r0x0c5be3ea:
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
  while (iVar8 = iVar8 + 1, iVar8 < (int)uVar3) {
LAB_0c5be226:
    iVar7 = iVar8 * 0xc;
    if (*(int *)(iVar6 + iVar8 * 0xc + 4) != 0) {
      func_0x0c4c7aa8();
      iVar8 = iVar8 + 1;
      *(undefined4 *)(piVar2[0xd] + iVar7 + 4) = 0;
      uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
      iVar6 = piVar2[0xd];
      if ((int)uVar3 <= iVar8) {
        if (iVar6 == 0) goto LAB_0c5be266;
        goto LAB_0c5be25a;
      }
      goto LAB_0c5be226;
    }
  }
  if (iVar6 != 0) {
LAB_0c5be25a:
    func_0x0c4c7aa8(iVar6);
    piVar2[0xd] = 0;
  }
LAB_0c5be266:
  iStack_180 = iStack_180 + 1;
LAB_0c5be26c:
  piVar2 = (int *)func_0x0c4c8c50(0x200dcc60);
  if (piVar2 != (int *)0x0) {
    do {
      if (*piVar2 == *(int *)(*(int *)(param_1 + 0x14) + uVar9 * 4)) {
        func_0x0c4c7e88(0x200dcc60);
        if (piVar2[6] != 0) {
          func_0x0c4c7aa8();
          piVar2[6] = 0;
        }
        uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
        if ((uVar3 == 0) || (iVar6 = piVar2[0xd], iVar6 == 0)) goto LAB_0c5be302;
        iVar8 = 0;
        goto LAB_0c5be2c0;
      }
      piVar2 = (int *)func_0x0c4c84f8(0x200dcc60);
    } while (piVar2 != (int *)0x0);
  }
LAB_0c5be308:
  uVar9 = uVar9 + 1;
  if (uVar10 == uVar9) goto code_r0x0c5be312;
  goto LAB_0c5be1c2;
  while (iVar8 = iVar8 + 1, iVar8 < (int)uVar3) {
LAB_0c5be2c0:
    iVar7 = iVar8 * 0xc;
    if (*(int *)(iVar6 + iVar8 * 0xc + 4) != 0) {
      func_0x0c4c7aa8();
      iVar8 = iVar8 + 1;
      *(undefined4 *)(piVar2[0xd] + iVar7 + 4) = 0;
      uVar3 = (uint)*(ushort *)(piVar2 + 0xc);
      iVar6 = piVar2[0xd];
      if ((int)uVar3 <= iVar8) {
        if (iVar6 == 0) goto LAB_0c5be302;
        goto LAB_0c5be2f6;
      }
      goto LAB_0c5be2c0;
    }
  }
  if (iVar6 != 0) {
LAB_0c5be2f6:
    func_0x0c4c7aa8(iVar6);
    piVar2[0xd] = 0;
  }
LAB_0c5be302:
  iStack_180 = iStack_180 + 1;
  goto LAB_0c5be308;
code_r0x0c5be312:
  puVar4 = (undefined4 *)func_0x0c4c8980(auStack_178,0,0x150);
  *(undefined2 *)(puVar4 + 2) = 8;
  iVar6 = iStack_180;
  if (iStack_180 < (int)uVar10) {
    iVar6 = 3;
  }
  if (iStack_180 < (int)uVar10) {
    *(char *)(puVar4 + 4) = (char)iVar6;
  }
  *puVar4 = 0x131211;
  iVar6 = FUN_0c9e5204(puVar4,0);
  goto joined_r0x0c5be3ea;
}


