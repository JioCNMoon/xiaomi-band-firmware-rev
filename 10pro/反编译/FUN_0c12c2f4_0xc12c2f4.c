// FUN_0c12c2f4 @ 0xc12c2f4  (thumb)

uint FUN_0c12c2f4(char *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char *apcStack_34 [2];
  int aiStack_2c [2];
  
  if (param_1 == (char *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar4 = 0;
    goto LAB_0c12c3be;
  }
  apcStack_34[0] = param_1;
  aiStack_2c[0] = param_4;
  FUN_0c130640(apcStack_34);
  cVar6 = *apcStack_34[0];
  if ((cVar6 == '-') || (cVar6 == '+')) {
    apcStack_34[0] = apcStack_34[0] + 1;
    uVar1 = FUN_0c12cffc(param_3,apcStack_34);
    if (-1 < (int)uVar1) goto LAB_0c12c332;
LAB_0c12c3dc:
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = 0;
    *puVar3 = 0x16;
LAB_0c12c398:
    if (param_2 == (undefined4 *)0x0) {
      return uVar4;
    }
    if (cVar6 != '\0') goto LAB_0c12c3a4;
  }
  else {
    uVar1 = FUN_0c12cffc(param_3,apcStack_34);
    cVar6 = '\0';
    if ((int)uVar1 < 0) goto LAB_0c12c3dc;
LAB_0c12c332:
    uVar5 = 0xffffffff / uVar1;
    uVar4 = 0;
    while (iVar2 = FUN_0c1305d8(*apcStack_34[0],uVar1,aiStack_2c), iVar2 != 0) {
      if ((uVar5 < uVar4) || ((uVar4 == uVar5 && ((int)~(uVar1 * uVar5) < aiStack_2c[0])))) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar4 = 0xffffffff;
        *puVar3 = 0x22;
        break;
      }
      uVar4 = uVar4 * uVar1 + aiStack_2c[0];
      apcStack_34[0] = apcStack_34[0] + 1;
    }
    while (iVar2 = FUN_0c1305d8(*apcStack_34[0],uVar1,aiStack_2c), iVar2 != 0) {
      apcStack_34[0] = apcStack_34[0] + 1;
    }
    if (cVar6 != '-') goto LAB_0c12c398;
    uVar4 = -uVar4;
    if (param_2 == (undefined4 *)0x0) {
      return uVar4;
    }
LAB_0c12c3a4:
    if (apcStack_34[0][-1] == cVar6) {
      apcStack_34[0] = apcStack_34[0] + -1;
    }
  }
  if (aiStack_2c[0] != -1) {
    param_1 = apcStack_34[0];
  }
LAB_0c12c3be:
  *param_2 = param_1;
  return uVar4;
}


