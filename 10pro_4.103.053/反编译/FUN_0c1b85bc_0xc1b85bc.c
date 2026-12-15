// FUN_0c1b85bc @ 0xc1b85bc  (thumb)

undefined4 FUN_0c1b85bc(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int aiStack_2c [2];
  
  iVar2 = FUN_0c19d6c0(param_1,2);
  if (iVar2 < 1) {
    iVar2 = FUN_0c19d6c0(param_1,1);
    if (iVar2 == 3) {
      FUN_0c19d3c4(param_1,1);
      return 1;
    }
    iVar2 = FUN_0c19dd60(param_1,1,aiStack_2c);
    if ((iVar2 != 0) && (iVar2 = FUN_0c19db8c(param_1,iVar2), iVar2 == aiStack_2c[0] + 1)) {
      return 1;
    }
    FUN_0c1a0208(param_1,1);
  }
  else {
    uVar12 = FUN_0c1a034c(param_1,2);
    iVar2 = (int)uVar12;
    FUN_0c1a01dc(param_1,1,4);
    iVar3 = FUN_0c19dd60(param_1,1,aiStack_2c);
    uVar7 = (uint)(uVar12 - 2 >> 0x20);
    if (uVar7 != 0 || uVar7 < (0x22 < (uint)(uVar12 - 2))) {
      FUN_0c19fc20(param_1,2,0x2cbbdc48);
    }
    iVar4 = FUN_0ca4ea34(iVar3,0x2cbbdc5c);
    uVar7 = (uint)*(byte *)(iVar3 + iVar4);
    pbVar8 = (byte *)(iVar3 + iVar4);
    if (uVar7 == 0x2d) {
      uVar7 = (uint)pbVar8[1];
      bVar11 = true;
      pbVar8 = pbVar8 + 1;
    }
    else if (uVar7 == 0x2b) {
      uVar7 = (uint)pbVar8[1];
      bVar11 = false;
      pbVar8 = pbVar8 + 1;
    }
    else {
      bVar11 = false;
    }
    iVar4 = FUN_0ca3e08c(uVar7);
    if (iVar4 != 0) {
      uVar9 = 0;
      iVar4 = 0;
      do {
        uVar6 = uVar7 - 0x30;
        if (9 < uVar6) {
          iVar5 = FUN_0ca3e1cc(uVar7);
          uVar6 = iVar5 - 0x37;
        }
        if (iVar2 <= (int)uVar6) goto LAB_0c1b866e;
        lVar1 = (uVar12 & 0xffffffff) * (ulonglong)uVar9;
        uVar10 = (uint)lVar1;
        iVar5 = uVar9 * (iVar2 >> 0x1f);
        pbVar8 = pbVar8 + 1;
        uVar7 = (uint)*pbVar8;
        uVar9 = uVar6 + uVar10;
        iVar4 = iVar5 + iVar2 * iVar4 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar10);
        iVar5 = FUN_0ca3e08c(uVar7);
      } while (iVar5 != 0);
      uVar13 = FUN_0ca4ea34(pbVar8,0x2cbbdc5c);
      if (bVar11) {
        bVar11 = uVar9 != 0;
        uVar9 = -uVar9;
        iVar4 = -iVar4 - (uint)bVar11;
      }
      if (pbVar8 + (int)uVar13 == (byte *)(iVar3 + aiStack_2c[0])) {
        FUN_0c19e0f0(param_1,(int)((ulonglong)uVar13 >> 0x20),uVar9,iVar4);
        return 1;
      }
    }
  }
LAB_0c1b866e:
  FUN_0c19e0bc(param_1);
  return 1;
}


