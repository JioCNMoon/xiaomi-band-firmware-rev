// FUN_0c9fe090 @ 0xc9fe090  (thumb)

undefined4 FUN_0c9fe090(int *param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint unaff_r6;
  byte *unaff_r8;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2ccbd4b8,0x92,0);
    param_2 = extraout_r1;
LAB_0c9fe152:
    param_1 = (int *)FUN_0c124180(0x2ccbd4b8,0x93,param_2);
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == (byte *)0x0) goto LAB_0c9fe152;
    uVar3 = (uint)*param_2;
    unaff_r6 = param_3;
    if (uVar3 != 0) {
      uVar7 = 0x1505;
      iVar1 = 0;
      pbVar10 = param_2 + 1;
      do {
        iVar5 = iVar1;
        uVar7 = uVar7 * 0x21 + uVar3;
        uVar3 = (uint)*pbVar10;
        iVar1 = iVar5 + 1;
        pbVar10 = pbVar10 + 1;
      } while (uVar3 != 0);
      uVar3 = iVar5 + 2;
      goto LAB_0c9fe0ca;
    }
  }
  uVar3 = 1;
  uVar7 = 0x1505;
LAB_0c9fe0ca:
  uVar4 = *param_1 - 1U & uVar7;
  puVar8 = (uint *)param_1[uVar4 + 1];
  puVar6 = puVar8;
  while( true ) {
    if (puVar6 == (uint *)0x0) {
      puVar6 = (uint *)report_screen_on_count_power_event(0x14);
      if (puVar6 != (uint *)0x0) {
        uVar2 = report_screen_on_count_power_event(uVar3);
        if (uVar2 != 0) {
          func_0x0ca00600(uVar2,unaff_r8);
          *puVar6 = uVar7;
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6[3] = unaff_r6;
          puVar6[4] = 0;
          if (puVar8 == (uint *)0x0) {
            param_1[uVar4 + 1] = (int)puVar6;
          }
          else {
            do {
              puVar9 = puVar8;
              puVar8 = (uint *)puVar9[4];
            } while (puVar8 != (uint *)0x0);
            puVar9[4] = (uint)puVar6;
          }
          return 0;
        }
        aod_alarm_cb(puVar6);
      }
      return 0xfffffff4;
    }
    if (((uVar7 == *puVar6) && (puVar6[2] == uVar3)) &&
       (iVar1 = func_0x0ca00a48(puVar6[1],unaff_r8), iVar1 == 0)) break;
    puVar6 = (uint *)puVar6[4];
  }
  puVar6[3] = unaff_r6;
  return 0;
}


