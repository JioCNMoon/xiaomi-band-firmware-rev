// FUN_0c64f1dc @ 0xc64f1dc  (thumb)

ushort * FUN_0c64f1dc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                     ushort param_5,ushort param_6)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort **ppuVar14;
  ushort **ppuVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined1 auStack_a0 [8];
  ushort auStack_98 [2];
  undefined1 auStack_94 [76];
  ushort *puStack_48;
  ushort *puStack_44;
  ushort *puStack_40;
  ushort *puStack_3c;
  ushort *puStack_38;
  undefined4 uStack_34;
  ushort *puStack_30;
  undefined4 uStack_2c;
  ushort auStack_28 [2];
  undefined1 auStack_24 [4];
  ushort *puStack_20;
  undefined2 uStack_1c;
  
  ppuVar15 = &puStack_30;
  ppuVar14 = &puStack_30;
  puVar8 = (ushort *)(uint)param_5;
  puVar12 = (ushort *)(uint)param_6;
  puStack_30 = puVar8;
  FUN_0c130d20(6,0x2cc155a0,0x2cb9da58,0x2cd4b17c);
  puVar5 = (ushort *)0x20126b30;
  puRam20126b30 = (ushort *)*param_2;
  uRam20126b34 = *(ushort *)(param_2 + 1);
  if ((puVar8 == (ushort *)0x0) ||
     (puVar6 = (ushort *)(param_4 + (int)puVar12), puVar6 == (ushort *)0x0)) {
    return puVar8;
  }
  cVar18 = SCARRY4((int)puVar8,2);
  puVar1 = (ushort *)report_screen_on_count_power_event(puVar8 + 1);
  if (puVar1 == (ushort *)0x0) {
    puVar2 = (ushort *)FUN_0c124180(0x2cc155b8,0x33,0);
  }
  else {
    *puVar1 = param_5;
    func_0x0c4c8db0(puVar1 + 1,puVar6,puVar8);
    puVar5 = (ushort *)0x0;
    auStack_24[0] = 2;
    uStack_1c = 0;
    puStack_20 = puVar1;
    puVar2 = (ushort *)report_screen_on_count_power_event(0x200);
    puVar6 = puVar2;
    if (puVar2 != (ushort *)0x0) {
      uStack_2c = 0x200;
      puStack_30 = puVar2;
      iVar3 = FUN_0c9fdf38(0x19,0x1b,auStack_24,0xc);
      aod_alarm_cb(puVar1);
      if (iVar3 != 0) {
        FUN_0c648a1c(0xb,puVar2,iVar3);
      }
      aod_alarm_cb(puVar2);
      return puVar8;
    }
  }
  cVar17 = '\0';
  uVar16 = 0xc64f28d;
  uVar19 = FUN_0c124180(0x2cc155b8);
  puVar4 = (ushort *)((ulonglong)uVar19 >> 0x20);
  iVar3 = (int)uVar19;
  if (cVar17 != cVar18) {
    *(char *)((int)puVar6 + (int)puVar1) = (char)uVar19;
    puVar7 = puVar6;
    puVar9 = puVar8;
    puVar10 = puVar1;
    puVar11 = auStack_28;
    puVar13 = puVar12;
    if (puVar6 != (ushort *)0x0) {
      *(char *)((int)auStack_28 + (int)puVar1) = '\x12';
      ppuVar14 = (ushort **)auStack_a0;
      puVar11 = auStack_98;
      iVar3 = 6;
      puVar13 = (ushort *)((uint)puStack_30 & 0xffff);
      puVar7 = puVar2;
      puVar9 = puVar4;
      puVar10 = puVar5;
      puStack_48 = puVar6;
      puStack_44 = puVar8;
      puStack_40 = puVar1;
      puStack_3c = auStack_28;
      puStack_38 = puVar12;
      uStack_34 = uVar16;
    }
    *ppuVar14 = puVar7;
    FUN_0c130d20(iVar3,0x2cc155f4);
    puRam20126b30 = *(ushort **)puVar9;
    uRam20126b34 = puVar9[2];
    if (((puVar7 == (ushort *)0x22) && (puVar13 == (ushort *)0x2)) && ((char)*puVar10 != '\0')) {
      FUN_0c130d20(6,0x2cc15610,0x2cb9da58,0x2cd4b19c);
      *ppuVar14 = (ushort *)0x1;
      FUN_0c130d20(6,0x2cc1562c,0x2cb9da58,0x2cd4b188);
      *ppuVar14 = puVar11 + 8;
      ppuVar14[1] = (ushort *)0x40;
      *(char *)(puVar11 + 2) = '\x03';
      puVar11[4] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0x101;
      iVar3 = FUN_0c9fdf38(0x19,0x1b,puVar11 + 2,0xc);
      if (iVar3 != 0) {
        FUN_0c648a1c(0xb,puVar11 + 8,iVar3);
      }
    }
    return puVar13;
  }
  puVar5 = auStack_28;
  if (puVar6 != (ushort *)0x0) {
    iVar3 = (int)(char)puVar2[9];
    ppuVar15 = &puStack_30;
    if (iVar3 == 0) goto LAB_0c64f372;
    puStack_44 = (ushort *)(int)*(char *)((int)puVar8 + iVar3);
    puVar6 = (ushort *)0x2;
    ppuVar15 = (ushort **)auStack_a0;
    puVar5 = auStack_98;
    puStack_40 = puVar8;
    puStack_3c = puVar1;
    puStack_38 = auStack_28;
    uStack_34 = uVar16;
    FUN_0c130d20(6,0x2cc15648,0x2cb9da58,0x2cd4b168);
    iVar3 = 6;
  }
  puVar4 = (ushort *)0x2cc1562c;
  *ppuVar15 = puVar6;
LAB_0c64f372:
  FUN_0c130d20(iVar3,puVar4);
  *ppuVar15 = puVar5 + 8;
  ppuVar15[1] = (ushort *)0x40;
  puVar5[6] = 0x201;
  puVar5[4] = 0;
  puVar5[5] = 0;
  *(char *)(puVar5 + 2) = '\x03';
  iVar3 = FUN_0c9fdf38(0x19,0x1b,puVar5 + 2,0xc);
  if (iVar3 == 0) {
    puVar5 = (ushort *)FUN_0c2e8f28(0x20126b30);
  }
  else {
    FUN_0c648a1c(0xb,puVar5 + 8,iVar3);
    puVar5 = (ushort *)FUN_0c2e8f28(0x20126b30);
  }
  if (puVar5 == (ushort *)0x0) {
    puRam20126b30 = puVar5;
    uRam20126b34 = 0;
    return (ushort *)0x0;
  }
  return puVar5;
}


