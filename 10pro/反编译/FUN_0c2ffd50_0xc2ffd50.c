// FUN_0c2ffd50 @ 0xc2ffd50  (thumb)

int FUN_0c2ffd50(int param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  short asStack_2a [3];
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 == 0) {
    return 7;
  }
  iVar2 = FUN_0c2e920c(uRam20104724);
  while( true ) {
    if (iVar2 == 0) {
      return 7;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    if (param_1 == iVar3) break;
    iVar2 = FUN_0c2e922c(uRam20104724,iVar2);
  }
  asStack_2a[0] = *(short *)param_2[1] + *(short *)(param_1 + 4);
  iVar2 = FUN_0c2e935c(*(undefined4 *)(param_1 + 0x30),&UNK_0c3bf2c9,asStack_2a);
  if (iVar2 != 0) {
    return 7;
  }
  uVar6 = *param_2;
  puVar4 = (undefined2 *)report_screen_on_count_power_event(uVar6 * 0x34 + 8);
  if (puVar4 == (undefined2 *)0x0) {
    return 3;
  }
  uVar8 = param_2[1];
  *(uint *)(puVar4 + 2) = uVar6;
  puVar10 = puVar4 + 4;
  if (0 < (int)uVar6) {
    iVar3 = uVar8 + 4;
    puVar7 = puVar4 + 6;
    iVar2 = 0;
    do {
      puVar7[-2] = *(short *)(param_1 + 4) + *(short *)(iVar3 + -4);
      *(undefined1 *)(puVar7 + 10) = *(undefined1 *)(iVar3 + 0x14);
      puVar7[0xb] = (short)*(undefined4 *)(iVar3 + 0x18);
      puVar7[0xc] = (short)*(undefined4 *)(iVar3 + 0x1c);
      cVar1 = *(char *)(iVar3 + 0x20);
      *(char *)(puVar7 + 0xe) = cVar1;
      *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(puVar7 + 0x12) = *(undefined4 *)(iVar3 + 0x28);
      uVar8 = *(uint *)(iVar3 + 0x2c);
      *(undefined4 *)(puVar7 + 0x16) = 0;
      uVar6 = uVar8 & 0xffff;
      puVar7[0x14] = (short)uVar8;
      if ((cVar1 == '\0') && (uVar6 != 0)) {
        uVar5 = report_screen_on_count_power_event();
        *(undefined4 *)(puVar7 + 0x16) = uVar5;
        func_0x0c4c8db0(uVar5,*(undefined4 *)(iVar3 + 0x30),uVar6);
      }
      *(undefined1 *)puVar7 = 0x10;
      FUN_0c2e93a0(iVar3,puVar7);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x38;
      puVar7 = puVar7 + 0x1a;
    } while (iVar2 < (int)*param_2);
    uVar6 = *(uint *)(puVar4 + 2);
  }
  *puVar4 = puVar4[4];
  puVar4[1] = puVar4[(uVar6 - 1) * 0x1a + 4];
  iVar2 = FUN_0c2fcf94(puVar10,uVar6 & 0xffff);
  if (iVar2 == 0) {
    FUN_0c2e9268(*(undefined4 *)(param_1 + 0x30),puVar4);
    return 0;
  }
  iVar3 = *(int *)(puVar4 + 2);
  if (0 < iVar3) {
    iVar9 = 0;
    do {
      while (*(int *)(puVar10 + 0x18) != 0) {
        aod_alarm_cb();
        iVar3 = *(int *)(puVar4 + 2);
        iVar9 = iVar9 + 1;
        puVar10 = puVar10 + 0x1a;
        if (iVar3 <= iVar9) goto LAB_0c2ffec2;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 0x1a;
    } while (iVar9 < iVar3);
  }
LAB_0c2ffec2:
  aod_alarm_cb(puVar4);
  return iVar2;
}


