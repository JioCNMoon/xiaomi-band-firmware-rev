// FUN_0c4a36d4 @ 0xc4a36d4  (thumb)

void FUN_0c4a36d4(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 *puVar14;
  
  uVar3 = FUN_0c2e8f98(param_2);
  iVar10 = (int)*(char *)((int)param_2 + 6);
  uVar11 = param_2[2];
  puVar12 = param_2 + 3;
  puVar14 = puVar12;
  FUN_0c130d20(6,0x2cbaca74,0x2cba5818,0x2cd25408,uVar3,puVar12,uVar11,iVar10);
  iVar8 = iRam200d33ac;
  if ((param_2[2] & 0x201f00) != 0x200400) {
    return;
  }
  if (*(char *)(param_2 + 3) == '\0') {
    return;
  }
  uVar1 = *(undefined1 *)((int)param_2 + 6);
  if (iRam20112d8c == 0) {
    return;
  }
  iVar9 = *(int *)(iRam200d33ac + 4);
  iVar5 = iRam200d33ac;
  iVar7 = iVar9;
  if (iRam200d33ac == 0x200d33a8) goto LAB_0c4a379c;
  do {
    iVar4 = FUN_0c130b48(iVar5 + 9,param_2,6);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar5 + 0x4f) = uVar1;
      return;
    }
    bVar13 = iVar7 != 0x200d33a8;
    iVar5 = iVar7;
    iVar7 = *(int *)(iVar7 + 4);
  } while (bVar13);
  if (iVar8 == 0x200d33a8) goto LAB_0c4a379c;
  if (iVar9 == 0x200d33a8) {
    if (iVar8 == 0x200d33a8) goto LAB_0c4a379c;
    iVar5 = 1;
LAB_0c4a3780:
    iVar7 = 0;
    do {
      if (*(char *)(iVar8 + 0x51) != '\0') {
        iVar7 = iVar7 + 1;
      }
      bVar13 = iVar9 != 0x200d33a8;
      iVar8 = iVar9;
      iVar9 = *(int *)(iVar9 + 4);
    } while (bVar13);
    iVar5 = iVar5 - iVar7;
  }
  else {
    iVar5 = 1;
    iVar7 = iVar9;
    do {
      iVar7 = *(int *)(iVar7 + 4);
      iVar5 = iVar5 + 1;
    } while (iVar7 != 0x200d33a8);
    if (iVar8 != 0x200d33a8) goto LAB_0c4a3780;
  }
  if (0xf < iVar5) {
    FUN_0c130d20(6,0x2cbacaa4,0x2cba5818,0x2cd253ec,0xf,puVar14,uVar11,iVar10);
    FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638);
    if (iRam20112d60 == 0) {
      return;
    }
    uRam20112d55 = 0;
    uRam20112d56 = 0;
    FUN_0c2ef550();
    return;
  }
LAB_0c4a379c:
  piVar6 = (int *)async_complete_screen_state_change(0x60,1);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)piVar6 + 9) = *param_2;
    *(undefined2 *)((int)piVar6 + 0xd) = *(undefined2 *)(param_2 + 1);
    uVar2 = func_0x0c4c85b0(puVar12);
    if (uVar2 < 0x3f) {
      func_0x0c4c8980((int)piVar6 + 0xf,0,0x40);
      func_0x0c4c8db0((int)piVar6 + 0xf,puVar12,uVar2);
    }
    *(undefined1 *)((int)piVar6 + 0x4f) = uVar1;
    *piVar6 = (int)piRam200d33a8;
    piVar6[1] = 0x200d33a8;
    *(undefined2 *)(piVar6 + 0x14) = 0;
    piRam200d33a8[1] = (int)piVar6;
    piRam200d33a8 = piVar6;
    uVar3 = FUN_0c2e8f98((int)piVar6 + 9);
    FUN_0c130d20(6,0x2cbacad8,0x2cba5818,0x2cd253ec,uVar3,(int)piVar6 + 0xf,
                 (int)*(char *)((int)piVar6 + 0x4f));
    if (iRam20112d8c != 0) {
      func_0x0c4c91b0(uRam20112d90,1);
      func_0x0c4c8960(uRam20112d88,1);
      func_0x0c4c8960(uRam20112d84,1);
      func_0x0c4c80a0(uRam20112d90,0,0);
      func_0x0c4c93c0(uRam20112d90,0x78,0);
      FUN_0c4a2584(uRam200d33b0);
      FUN_0c4a1ef8();
      FUN_0c4a16ec(uRam200d33b0);
    }
  }
  return;
}


