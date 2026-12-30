// FUN_0c107ba8 @ 0xc107ba8  (thumb)

undefined4 FUN_0c107ba8(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  ulonglong uVar12;
  int aiStack_2c [2];
  
  iVar2 = FUN_0c0ffea4(param_1,2);
  if (iVar2 < 1) {
    iVar2 = FUN_0c0ffea4(param_1,1);
    if (iVar2 == 3) {
      FUN_0c0ffd16(param_1,1);
      return 1;
    }
    iVar2 = FUN_0c0fff38(param_1,1,aiStack_2c);
    if ((iVar2 != 0) && (iVar2 = FUN_0c1007cc(param_1,iVar2), iVar2 == aiStack_2c[0] + 1)) {
      return 1;
    }
    FUN_0c10541c(param_1,1);
  }
  else {
    uVar12 = calculate_whether_have_fes(param_1,2);
    iVar2 = (int)uVar12;
    FUN_0c0ffec8(param_1,1,4);
    iVar3 = FUN_0c0fff38(param_1,1,aiStack_2c);
    uVar6 = (uint)(uVar12 - 2 >> 0x20);
    if (uVar6 != 0 || uVar6 < (0x22 < (uint)(uVar12 - 2))) {
      FUN_0c105334(param_1,2,0x2c64bd1d);
    }
    iVar4 = FUN_0c06681c(iVar3,0x2c64bd2f);
    pbVar9 = (byte *)(iVar3 + iVar4);
    if (*(char *)(iVar3 + iVar4) == '-') {
      bVar11 = true;
      pbVar9 = pbVar9 + 1;
    }
    else {
      bVar11 = false;
      if (*(char *)(iVar3 + iVar4) == '+') {
        pbVar9 = pbVar9 + 1;
      }
    }
    pbVar5 = (byte *)FUN_0c06401e(*pbVar9);
    pbVar7 = pbVar5;
    pbVar10 = pbVar5;
    if (pbVar5 != (byte *)0x0) {
      pbVar7 = (byte *)0x0;
      pbVar10 = (byte *)0x0;
      do {
        uVar6 = *pbVar9 - 0x30;
        if (9 < uVar6) {
          iVar4 = SeApi_Probesector_lower_layer();
          uVar6 = iVar4 - 0x37;
        }
        if (iVar2 <= (int)uVar6) {
          pbVar5 = (byte *)0x0;
          pbVar7 = pbVar5;
          pbVar10 = pbVar5;
          goto LAB_0c107cc4;
        }
        iVar4 = (int)pbVar7 * (iVar2 >> 0x1f);
        lVar1 = (uVar12 & 0xffffffff) * ZEXT48(pbVar7);
        uVar8 = (uint)lVar1;
        pbVar7 = (byte *)(uVar6 + uVar8);
        pbVar10 = (byte *)(iVar4 + iVar2 * (int)pbVar10 + (int)((ulonglong)lVar1 >> 0x20) +
                          ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar8));
        pbVar9 = pbVar9 + 1;
        iVar4 = FUN_0c06401e(*pbVar9);
      } while (iVar4 != 0);
      iVar2 = FUN_0c06681c(pbVar9,0x2c64bd2f);
      pbVar5 = pbVar9 + iVar2;
      if (bVar11) {
        bVar11 = pbVar7 != (byte *)0x0;
        pbVar7 = (byte *)-(int)pbVar7;
        pbVar10 = (byte *)(-(int)pbVar10 - (uint)bVar11);
      }
    }
LAB_0c107cc4:
    if (pbVar5 == (byte *)(iVar3 + aiStack_2c[0])) {
      FUN_0c107540(param_1,aiStack_2c[0],pbVar7,pbVar10);
      return 1;
    }
  }
  FUN_0c106ea8(param_1);
  return 1;
}


