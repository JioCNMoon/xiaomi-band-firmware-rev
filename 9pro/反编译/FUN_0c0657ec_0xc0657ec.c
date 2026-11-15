//  @ 0xc0657ec  (thumb)

uint FUN_0c0657ec(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  char *apcStack_34 [2];
  int aiStack_2c [2];
  
  apcStack_34[0] = param_1;
  if (param_1 == (char *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar5 = 0;
    goto LAB_0c065846;
  }
  FUN_0c064054(apcStack_34);
  cVar6 = *apcStack_34[0];
  if ((cVar6 == '-') || (cVar6 == '+')) {
    apcStack_34[0] = apcStack_34[0] + 1;
  }
  else {
    cVar6 = '\0';
  }
  uVar2 = crack_key_out_print(param_3,apcStack_34);
  if ((int)uVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = 0;
    *puVar3 = 0x16;
LAB_0c065830:
    if (param_2 == (undefined4 *)0x0) {
      return uVar5;
    }
    if (cVar6 == '\0') goto LAB_0c065846;
  }
  else {
    uVar7 = 0xffffffff / uVar2;
    uVar5 = 0;
    while (pcVar1 = apcStack_34[0],
          iVar4 = SeApi_Set_DefaulCard_lower_layer(*apcStack_34[0],uVar2,aiStack_2c), iVar4 != 0) {
      if ((uVar7 < uVar5) || ((uVar5 == uVar7 && ((int)~(uVar2 * uVar7) < aiStack_2c[0])))) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar5 = 0xffffffff;
        *puVar3 = 0x22;
        break;
      }
      uVar5 = uVar5 * uVar2 + aiStack_2c[0];
      apcStack_34[0] = pcVar1 + 1;
    }
    if (cVar6 != '-') goto LAB_0c065830;
    uVar5 = -uVar5;
    if (param_2 == (undefined4 *)0x0) {
      return uVar5;
    }
  }
  if (apcStack_34[0][-1] == cVar6) {
    apcStack_34[0] = apcStack_34[0] + -1;
  }
LAB_0c065846:
  *param_2 = apcStack_34[0];
  return uVar5;
}


