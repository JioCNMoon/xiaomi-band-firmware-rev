// FUN_0c783ad8 @ 0xc783ad8  (thumb)

void FUN_0c783ad8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  int *piVar10;
  int iVar11;
  int in_stack_00000000;
  undefined1 auStack_68 [68];
  
  if (in_stack_00000000 == 0) {
    return;
  }
  FUN_0c7896a8(in_stack_00000000);
  if (*param_1 == 2) {
LAB_0c783c4c:
    aod_alarm_cb(in_stack_00000000);
    return;
  }
  piVar1 = (int *)FUN_0c783238(in_stack_00000000);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(4,0x2cc8541c,0x2cda0dcc,0x151);
    goto LAB_0c783c4c;
  }
  aod_alarm_cb(in_stack_00000000);
  func_0x0c4c8980(auStack_68,0,0x40);
  func_0x0c4c8db0(auStack_68,(undefined4 *)*piVar1 + 1,*(undefined4 *)*piVar1);
  iVar5 = iRam2013c49c;
  if ((iRam2013c49c == 0) && (iVar5 = FUN_0c783a10(), iVar5 == 0)) goto LAB_0c783c2e;
  fusion_center_page_control_next(iVar5 + 0x1008);
  iVar3 = iRam2013c49c;
  if ((iRam2013c49c != 0) || (iVar3 = FUN_0c783a10(), iVar3 != 0)) {
    iVar2 = FUN_0c782728(auStack_68);
    for (piVar10 = *(int **)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8);
        piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      iVar3 = func_0x0c4c9518(piVar10[2],auStack_68);
      if (iVar3 == 0) {
        piVar10 = (int *)piVar10[3];
        iVar3 = *(int *)*piVar1;
        if ((int *)piVar1[1] != (int *)0x0) {
          iVar3 = iVar3 + *(int *)piVar1[1];
        }
        iVar2 = *(int *)piVar1[2];
        if (piVar10 != (int *)0x0) {
          goto LAB_0c783ba0;
        }
        break;
      }
    }
  }
  goto LAB_0c783c28;
  while( true ) {
    *(uint *)(iVar4 + 0xc) = (uint)*(byte *)(piVar1 + 3);
    uVar8 = *(undefined4 *)((int)piVar1 + 0x15);
    uVar7 = *(undefined4 *)((int)piVar1 + 0x11);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)((int)piVar1 + 0xd);
    *(undefined4 *)(iVar4 + 0x14) = uVar7;
    *(undefined4 *)(iVar4 + 0x18) = uVar8;
    *(char *)(iVar4 + 0x1c) = (char)*(undefined4 *)*piVar1;
    puVar9 = (ushort *)piVar1[1];
    if (puVar9 != (ushort *)0x0) {
      puVar9 = (ushort *)(uint)*puVar9;
    }
    *(short *)(iVar4 + 0x1e) = (short)puVar9;
    iVar11 = iVar4 + 0x24;
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)piVar1[2];
    func_0x0c4c8db0(iVar11,(undefined4 *)*piVar1 + 1,*(undefined4 *)*piVar1);
    puVar6 = (undefined4 *)piVar1[1];
    if (puVar6 != (undefined4 *)0x0) {
      func_0x0c4c8db0(*(int *)*piVar1 + iVar11,puVar6 + 1,*puVar6);
    }
    if (*(int *)piVar1[2] == 0) {
      FUN_0c78ab6c(iVar4,piVar10[1]);
      FUN_0c78982c(iVar4);
      piVar10 = (int *)*piVar10;
    }
    else {
      func_0x0c4c8db0((uint)*(ushort *)(iVar4 + 0x1e) + *(int *)*piVar1 + iVar11,
                      (int *)piVar1[2] + 1);
      FUN_0c78ab6c(iVar4,piVar10[1]);
      FUN_0c78982c(iVar4);
      piVar10 = (int *)*piVar10;
    }
    if (piVar10 == (int *)0x0) break;
LAB_0c783ba0:
    iVar4 = FUN_0c7897f0(5,0,iVar3 + iVar2 + 0x18);
    if (iVar4 == 0) break;
  }
LAB_0c783c28:
  FUN_0c21cdc4(iVar5 + 0x1008);
LAB_0c783c2e:
  FUN_0c783424(piVar1);
  return;
}


