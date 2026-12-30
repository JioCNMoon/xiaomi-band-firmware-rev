// FUN_0c9fe17c @ 0xc9fe17c  (thumb)

undefined4 FUN_0c9fe17c(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  byte *extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  byte *unaff_r8;
  byte *pbVar9;
  
  if (param_1 == (int *)0x0) {
    FUN_0c124180(0x2ccbd4b8,0x9a,0,param_4,param_4);
    param_2 = extraout_r1;
LAB_0c9fe21a:
    param_1 = (int *)FUN_0c124180(0x2ccbd4b8,0x9b,param_2);
  }
  else {
    unaff_r8 = param_2;
    if (param_2 == (byte *)0x0) goto LAB_0c9fe21a;
    uVar3 = (uint)*param_2;
    if (uVar3 != 0) {
      uVar7 = 0x1505;
      iVar2 = 0;
      pbVar9 = param_2 + 1;
      do {
        iVar5 = iVar2;
        uVar7 = uVar7 * 0x21 + uVar3;
        uVar3 = (uint)*pbVar9;
        iVar2 = iVar5 + 1;
        pbVar9 = pbVar9 + 1;
      } while (uVar3 != 0);
      uVar3 = iVar5 + 2;
      goto LAB_0c9fe1b2;
    }
  }
  uVar3 = 1;
  uVar7 = 0x1505;
LAB_0c9fe1b2:
  uVar4 = *param_1 - 1U & uVar7;
  if ((uint *)param_1[uVar4 + 1] != (uint *)0x0) {
    puVar1 = (uint *)param_1[uVar4 + 1];
    puVar8 = (uint *)0x0;
    do {
      puVar6 = puVar1;
      if (((*puVar6 == uVar7) && (puVar6[2] == uVar3)) &&
         (iVar2 = func_0x0ca00a48(puVar6[1],unaff_r8), iVar2 == 0)) {
        if (puVar8 == (uint *)0x0) {
          param_1[uVar4 + 1] = puVar6[4];
        }
        else {
          puVar8[4] = puVar6[4];
        }
        aod_alarm_cb(puVar6[1]);
        aod_alarm_cb(puVar6);
        return 0;
      }
      puVar1 = (uint *)puVar6[4];
      puVar8 = puVar6;
    } while ((uint *)puVar6[4] != (uint *)0x0);
  }
  return 0xfffffffe;
}


