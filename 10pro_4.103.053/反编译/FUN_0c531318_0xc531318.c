// FUN_0c531318 @ 0xc531318  (thumb)

uint FUN_0c531318(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return 0;
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar4 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar4 = param_2 + 1;
  }
  iVar3 = func_0x0c597140(uRam200d7738,pbVar4);
  if (iVar3 == 0) {
    return 1;
  }
  bVar2 = *param_2;
  if ((bVar2 & 1) == 0) {
    pbVar4 = param_2 + 1;
    uVar5 = (uint)(bVar2 >> 1);
  }
  else {
    uVar5 = *(uint *)(param_2 + 4);
    pbVar4 = *(byte **)(param_2 + 8);
  }
  pbVar7 = pbVar4 + uVar5;
  do {
    if (pbVar4 == pbVar7) {
      return 0;
    }
    pbVar7 = pbVar7 + -1;
  } while (*pbVar7 != 0x2e);
  uVar8 = (int)pbVar7 - (int)pbVar4;
  if (uVar8 == 0xffffffff) {
    return 0;
  }
  if (uVar8 <= uVar5) {
    uVar5 = uVar8;
  }
  if (uVar5 < 0xfffffff0) {
    if (uVar5 < 0xb) {
      uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar5 << 1));
      iVar3 = (int)&uStack_38 + 1;
      if (uVar5 != 0) goto LAB_0c53140a;
    }
    else {
      uVar9 = uVar5 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar9);
      uStack_38 = uVar9 | 1;
      uStack_34 = uVar5;
      iStack_30 = iVar3;
LAB_0c53140a:
      iVar3 = func_0x0c595c58(iVar3,pbVar4,uVar5);
      bVar2 = *param_2;
    }
    uVar8 = uVar8 + 1;
    *(undefined1 *)(iVar3 + uVar5) = 0;
    if ((bVar2 & 1) == 0) {
      uVar5 = (uint)(*param_2 >> 1);
      if (uVar8 <= *param_2 >> 1) {
        param_2 = param_2 + 1;
        goto LAB_0c5313a4;
      }
      goto LAB_0c531458;
    }
    uVar5 = *(uint *)(param_2 + 4);
    if (uVar5 < uVar8) goto LAB_0c531458;
    param_2 = *(byte **)(param_2 + 8);
LAB_0c5313a4:
    uVar5 = uVar5 - uVar8;
    if (0xffffffef < uVar5) goto LAB_0c531458;
    if (uVar5 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar5 * '\x02');
      iVar3 = (int)&uStack_2c + 1;
      if (uVar5 != 0) goto LAB_0c531484;
    }
    else {
      uVar9 = uVar5 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c9c1e5c(uVar9);
      uStack_2c = uVar9 | 1;
      uStack_28 = uVar5;
      iStack_24 = iVar3;
LAB_0c531484:
      iVar3 = func_0x0c595c58(iVar3,param_2 + uVar8,uVar5);
    }
    *(undefined1 *)(iVar3 + uVar5) = 0;
    iVar3 = iStack_30;
    if (-1 < (int)(uStack_38 << 0x1f)) {
      iVar3 = (int)&uStack_38 + 1;
    }
    iVar3 = func_0x0c597140(uRam200d7738,iVar3);
    if (iVar3 == 0) {
      iVar3 = *piRam200d773c;
      piVar1 = piRam200d773c;
      while (iVar3 != 0) {
        iVar6 = iStack_24;
        if (-1 < (int)(uStack_2c << 0x1f)) {
          iVar6 = (int)&uStack_2c + 1;
        }
        iVar3 = func_0x0c597140(iVar3,iVar6);
        if (iVar3 != 0) {
          uVar8 = 1;
          goto LAB_0c5313d6;
        }
        piVar1 = piVar1 + 1;
        iVar3 = *piVar1;
      }
    }
    uVar8 = 0;
LAB_0c5313d6:
    if (-1 < (int)(uStack_2c << 0x1f)) goto LAB_0c5313dc;
  }
  else {
LAB_0c531458:
    FUN_0ca47fd4();
  }
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
LAB_0c5313dc:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  }
  return uVar8;
}


