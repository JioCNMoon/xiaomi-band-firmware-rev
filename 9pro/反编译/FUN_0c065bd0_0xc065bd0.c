//  @ 0xc065bd0  (thumb)

undefined8 FUN_0c065bd0(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  char *apcStack_34 [2];
  uint auStack_2c [2];
  
  apcStack_34[0] = param_1;
  if (param_1 == (char *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      uVar10 = 0;
      uVar11 = 0;
      goto LAB_0c065cba;
    }
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    FUN_0c064054(apcStack_34);
    cVar13 = *apcStack_34[0];
    if ((cVar13 == '-') || (cVar13 == '+')) {
      apcStack_34[0] = apcStack_34[0] + 1;
    }
    else {
      cVar13 = '\0';
    }
    uVar5 = crack_key_out_print(param_3,apcStack_34);
    if ((int)uVar5 < 0) {
      puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar11 = 0;
      *puVar6 = 0x16;
      uVar10 = 0;
LAB_0c065c1c:
      if (param_2 == (undefined4 *)0x0) goto LAB_0c065cba;
      if (cVar13 == '\0') goto LAB_0c065c34;
    }
    else {
      iVar1 = (int)uVar5 >> 0x1f;
      lVar15 = func_0x0c486a24(0xffffffff,0xffffffff,uVar5,iVar1);
      uVar7 = (uint)((ulonglong)lVar15 >> 0x20);
      uVar11 = 0;
      uVar8 = uVar5;
      func_0x0c486a24(0xffffffff,0xffffffff,uVar5,iVar1);
      uVar10 = 0;
      while( true ) {
        pcVar4 = apcStack_34[0];
        uVar16 = SeApi_Set_DefaulCard_lower_layer(*apcStack_34[0],uVar5,auStack_2c);
        if ((int)uVar16 == 0) break;
        bVar14 = uVar11 <= (uint)lVar15;
        uVar12 = (uint)((ulonglong)uVar16 >> 0x20);
        uVar9 = (uVar7 - uVar10) - (uint)!bVar14;
        if ((uVar7 <= uVar10 && (uint)bVar14 <= uVar7 - uVar10) ||
           ((lVar15 == CONCAT44(uVar10,uVar11) &&
            (uVar12 = uVar8, uVar9 = auStack_2c[0], (int)uVar8 < (int)auStack_2c[0])))) {
          puVar6 = (undefined4 *)nfc_app_bridge_sem_timedwait((int)uVar16,uVar12,uVar9);
          uVar11 = 0xffffffff;
          *puVar6 = 0x22;
          uVar10 = 0xffffffff;
          break;
        }
        iVar2 = uVar11 * iVar1;
        uVar3 = (ulonglong)uVar11;
        uVar12 = (uint)(uVar5 * uVar3);
        uVar11 = auStack_2c[0] + uVar12;
        uVar10 = iVar2 + uVar5 * uVar10 + (int)(uVar5 * uVar3 >> 0x20) +
                 ((int)auStack_2c[0] >> 0x1f) + (uint)CARRY4(auStack_2c[0],uVar12);
        apcStack_34[0] = pcVar4 + 1;
      }
      if (cVar13 != '-') goto LAB_0c065c1c;
      bVar14 = uVar11 != 0;
      uVar11 = -uVar11;
      uVar10 = -uVar10 - (uint)bVar14;
      if (param_2 == (undefined4 *)0x0) goto LAB_0c065cba;
    }
    if (apcStack_34[0][-1] == cVar13) {
      apcStack_34[0] = apcStack_34[0] + -1;
    }
  }
LAB_0c065c34:
  *param_2 = apcStack_34[0];
LAB_0c065cba:
  return CONCAT44(uVar10,uVar11);
}


