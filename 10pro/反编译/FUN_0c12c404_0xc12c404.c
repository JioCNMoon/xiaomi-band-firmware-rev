// FUN_0c12c404 @ 0xc12c404  (thumb)

undefined8 FUN_0c12c404(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  longlong lVar13;
  char *apcStack_34 [2];
  uint auStack_2c [2];
  
  apcStack_34[0] = param_1;
  if (param_1 == (char *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    FUN_0c130640(apcStack_34);
    cVar1 = *apcStack_34[0];
    if ((cVar1 == '-') || (cVar1 == '+')) {
      apcStack_34[0] = apcStack_34[0] + 1;
      uVar3 = FUN_0c12cffc(param_3,apcStack_34);
      if ((int)uVar3 < 0) goto LAB_0c12c530;
LAB_0c12c440:
      iVar6 = (int)uVar3 >> 0x1f;
      lVar13 = FUN_0c67e7f8(0xffffffff,0xffffffff,uVar3,iVar6);
      uVar7 = (uint)((ulonglong)lVar13 >> 0x20);
      uVar8 = uVar3;
      FUN_0c67e7f8(0xffffffff,0xffffffff,uVar3,iVar6);
      uVar10 = 0;
      uVar11 = 0;
      while( true ) {
        iVar4 = FUN_0c1305d8(*apcStack_34[0],uVar3,auStack_2c);
        if (iVar4 == 0) break;
        if ((uVar7 <= uVar10 && (uint)(uVar11 <= (uint)lVar13) <= uVar7 - uVar10) ||
           ((lVar13 == CONCAT44(uVar10,uVar11) && ((int)uVar8 < (int)auStack_2c[0])))) {
          uVar11 = 0xffffffff;
          puVar5 = (undefined4 *)FUN_0c1245bc();
          uVar10 = 0xffffffff;
          *puVar5 = 0x22;
          break;
        }
        uVar2 = (ulonglong)uVar11;
        uVar9 = (uint)(uVar3 * uVar2);
        iVar4 = uVar11 * iVar6;
        uVar11 = auStack_2c[0] + uVar9;
        apcStack_34[0] = apcStack_34[0] + 1;
        uVar10 = iVar4 + uVar3 * uVar10 + (int)(uVar3 * uVar2 >> 0x20) +
                 ((int)auStack_2c[0] >> 0x1f) + (uint)CARRY4(auStack_2c[0],uVar9);
      }
      while (iVar6 = FUN_0c1305d8(*apcStack_34[0],uVar3,auStack_2c), iVar6 != 0) {
        apcStack_34[0] = apcStack_34[0] + 1;
      }
      if (cVar1 != '-') goto LAB_0c12c4f2;
      bVar12 = uVar11 != 0;
      uVar11 = -uVar11;
      uVar10 = -uVar10 - (uint)bVar12;
      if (param_2 == (undefined4 *)0x0) goto LAB_0c12c512;
    }
    else {
      cVar1 = '\0';
      uVar3 = FUN_0c12cffc(param_3,apcStack_34);
      if (-1 < (int)uVar3) goto LAB_0c12c440;
LAB_0c12c530:
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar11 = 0;
      uVar10 = 0;
      *puVar5 = 0x16;
LAB_0c12c4f2:
      if (param_2 == (undefined4 *)0x0) goto LAB_0c12c512;
      if (cVar1 == '\0') goto LAB_0c12c50e;
    }
    if (apcStack_34[0][-1] == cVar1) {
      apcStack_34[0] = apcStack_34[0] + -1;
    }
  }
LAB_0c12c50e:
  *param_2 = apcStack_34[0];
LAB_0c12c512:
  return CONCAT44(uVar10,uVar11);
}


