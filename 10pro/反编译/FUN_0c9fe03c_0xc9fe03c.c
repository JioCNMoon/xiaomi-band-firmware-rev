// FUN_0c9fe03c @ 0xc9fe03c  (thumb)

int * FUN_0c9fe03c(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *extraout_r1;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *unaff_r5;
  uint *unaff_r6;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  byte *pbVar15;
  undefined4 uVar16;
  char cVar17;
  bool bVar18;
  undefined8 uVar19;
  
  if (param_1 != (uint *)0x0) {
    uVar6 = *param_1;
    uVar10 = 1;
    if (uVar6 != 0) {
      do {
        uVar7 = param_1[uVar10];
        if (param_1[uVar10] != 0) {
          do {
            uVar6 = *(uint *)(uVar7 + 0x10);
            aod_alarm_cb(*(undefined4 *)(uVar7 + 4));
            aod_alarm_cb(uVar7);
            uVar7 = uVar6;
          } while (uVar6 != 0);
          uVar6 = *param_1;
        }
        bVar18 = uVar10 < uVar6;
        uVar10 = uVar10 + 1;
      } while (bVar18);
    }
    aod_alarm_cb(param_1);
    return (int *)0x0;
  }
  cVar17 = '\0';
  uVar16 = 0xc9fe08d;
  uVar19 = FUN_0c124180(0x2ccbd4b8);
  pbVar15 = (byte *)((ulonglong)uVar19 >> 0x20);
  iVar2 = (int)uVar19;
  if (cVar17 != '\0') {
    uVar4 = *unaff_r5;
    iVar5 = unaff_r5[1];
    iVar8 = unaff_r5[2];
    uVar11 = unaff_r5[4];
    *(char *)(iVar2 + 2) = (char)uVar19;
    uVar10 = (iVar5 - iVar2) - 1;
    uVar10 = uVar10 | uVar10 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar10 = uVar10 | uVar10 >> 0x10;
    piVar1 = (int *)screen_init((uVar10 + 2) * 4,pbVar15,uVar4,uVar10,iVar5,
                                *(undefined4 *)(iVar8 + 0x1c),uVar11,uVar16);
    if (piVar1 != (int *)0x0) {
      *piVar1 = uVar10 + 1;
    }
    return piVar1;
  }
  if (iVar2 == 0) {
    FUN_0c124180(0x2ccbd4b8,0x92,0);
    pbVar12 = (byte *)0x0;
    pbVar15 = extraout_r1;
LAB_0c9fe152:
    uVar16 = FUN_0c124180(0x2ccbd4b8,0x93,pbVar15);
    uVar19 = CONCAT44(pbVar12,uVar16);
  }
  else {
    pbVar12 = pbVar15;
    if (pbVar15 == (byte *)0x0) goto LAB_0c9fe152;
    uVar10 = (uint)*pbVar15;
    unaff_r6 = param_1;
    if (uVar10 != 0) {
      uVar6 = 0x1505;
      iVar2 = 0;
      do {
        iVar5 = iVar2;
        pbVar15 = pbVar15 + 1;
        uVar6 = uVar6 * 0x21 + uVar10;
        uVar10 = (uint)*pbVar15;
        iVar2 = iVar5 + 1;
      } while (uVar10 != 0);
      uVar10 = iVar5 + 2;
      goto LAB_0c9fe0ca;
    }
  }
  uVar10 = 1;
  uVar6 = 0x1505;
LAB_0c9fe0ca:
  uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
  piVar1 = (int *)uVar19;
  uVar7 = *piVar1 - 1U & uVar6;
  puVar13 = (uint *)piVar1[uVar7 + 1];
  puVar9 = puVar13;
  while( true ) {
    if (puVar9 == (uint *)0x0) {
      puVar9 = (uint *)report_screen_on_count_power_event(0x14);
      if (puVar9 != (uint *)0x0) {
        uVar3 = report_screen_on_count_power_event(uVar10);
        if (uVar3 != 0) {
          func_0x0ca00600(uVar3,uVar16);
          *puVar9 = uVar6;
          puVar9[1] = uVar3;
          puVar9[2] = uVar10;
          puVar9[3] = (uint)unaff_r6;
          puVar9[4] = 0;
          if (puVar13 == (uint *)0x0) {
            piVar1[uVar7 + 1] = (int)puVar9;
          }
          else {
            do {
              puVar14 = puVar13;
              puVar13 = (uint *)puVar14[4];
            } while (puVar13 != (uint *)0x0);
            puVar14[4] = (uint)puVar9;
          }
          return (int *)0x0;
        }
        aod_alarm_cb(puVar9);
      }
      return (int *)0xfffffff4;
    }
    if (((uVar6 == *puVar9) && (puVar9[2] == uVar10)) &&
       (iVar2 = func_0x0ca00a48(puVar9[1],uVar16), iVar2 == 0)) break;
    puVar9 = (uint *)puVar9[4];
  }
  puVar9[3] = (uint)unaff_r6;
  return (int *)0x0;
}


