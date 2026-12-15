// FUN_0c13c2d0 @ 0xc13c2d0  (thumb)

void FUN_0c13c2d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar6 = FUN_0c13d798();
  iVar7 = FUN_0c13d798(param_2);
  if (iVar6 != iVar7) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  piVar8 = (int *)FUN_0c175b60();
  while (piVar8 != (int *)0x0) {
    while (*piVar8 == param_1) {
      *piVar8 = param_2;
      piVar8 = (int *)FUN_0c175b80(iVar6);
      if (piVar8 == (int *)0x0) goto LAB_0c13c31c;
    }
    if (*piVar8 == param_2) {
      *piVar8 = param_1;
    }
    piVar8 = (int *)FUN_0c175b80(iVar6);
  }
LAB_0c13c31c:
  if (*(int **)(iVar6 + 0xc) == (int *)0x0) {
    if (param_1 != 0) {
      bVar14 = param_2 != 0;
      param_2 = param_1;
      if (bVar14) {
        return;
      }
      goto LAB_0c13c338;
    }
  }
  else {
    iVar6 = **(int **)(iVar6 + 0xc);
    if (param_1 != iVar6) {
      if (param_2 != iVar6) {
        return;
      }
      param_2 = param_1;
      if (param_1 == 0) {
        return;
      }
      goto LAB_0c13c338;
    }
  }
  if (param_2 == 0) {
    return;
  }
LAB_0c13c338:
  uStack_20 = uStack_18;
  uStack_1c = unaff_r4;
  uStack_18 = unaff_r5;
  iVar6 = FUN_0c13d798();
  if (iVar6 != 0) {
    bVar1 = *(byte *)(iVar6 + 0x1c);
    uVar11 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        *(byte *)(iVar6 + 0x1c) = bVar1 & 0xfd | (byte)(uVar11 << 1);
        if ((*(int **)(iVar6 + 0xc) != (int *)0x0) && (iVar7 = **(int **)(iVar6 + 0xc), iVar7 != 0))
        {
          uVar2 = FUN_0c1675d0(uVar11);
          uVar10 = uVar2;
          while ((uVar2 != 0 && (iVar3 = FUN_0c167678(uVar2), uVar10 = uVar2, iVar3 != 1))) {
            iVar3 = FUN_0c167698(uVar2);
            if (iVar6 == iVar3) {
              uVar11 = uVar2;
            }
            uVar2 = FUN_0c1675d0(uVar2);
            uVar10 = uVar11;
          }
          iVar3 = func_0x0c196174(iVar7,0x12,uVar10);
          if (iVar3 == 1) {
            FUN_0c13fc14(iVar7);
          }
        }
      }
      for (piVar8 = (int *)FUN_0c175b60(iVar6); piVar8 != (int *)0x0;
          piVar8 = (int *)FUN_0c175b80(iVar6,piVar8)) {
        if (param_2 == *piVar8) {
          if ((*(int **)(iVar6 + 0xc) == (int *)0x0) ||
             (iVar7 = **(int **)(iVar6 + 0xc), param_2 == iVar7)) goto LAB_0c13c106;
          iVar4 = FUN_0c1675d0(0);
          iVar3 = iVar4;
          if (iVar4 == 0) goto LAB_0c13c0f0;
          iVar12 = 0;
          goto LAB_0c13c0e6;
        }
      }
    }
  }
  return;
  while( true ) {
    iVar5 = FUN_0c167698(iVar4);
    iVar3 = iVar12;
    if (iVar6 == iVar5) {
      iVar3 = iVar4;
    }
    iVar4 = FUN_0c1675d0(iVar4);
    iVar12 = iVar3;
    if (iVar4 == 0) break;
LAB_0c13c0e6:
    iVar5 = FUN_0c167678(iVar4);
    iVar3 = iVar4;
    if (iVar5 == 1) break;
  }
LAB_0c13c0f0:
  iVar7 = func_0x0c196174(iVar7,0x13,iVar3);
  if (iVar7 != 1) {
    return;
  }
  FUN_0c13fc14(**(undefined4 **)(iVar6 + 0xc));
LAB_0c13c106:
  *(int **)(iVar6 + 0xc) = piVar8;
  if (*(code **)(iVar6 + 0x10) != (code *)0x0) {
    (**(code **)(iVar6 + 0x10))(iVar6);
    piVar8 = *(int **)(iVar6 + 0xc);
  }
  iVar4 = *piVar8;
  iVar3 = FUN_0c1675d0(0);
  iVar7 = iVar3;
  if (iVar3 != 0) {
    iVar12 = 0;
    do {
      iVar5 = FUN_0c167678(iVar3);
      iVar7 = iVar3;
      if (iVar5 == 1) break;
      iVar5 = FUN_0c167698(iVar3);
      iVar7 = iVar12;
      if (iVar6 == iVar5) {
        iVar7 = iVar3;
      }
      iVar3 = FUN_0c1675d0(iVar3);
      iVar12 = iVar7;
    } while (iVar3 != 0);
  }
  iVar7 = func_0x0c196174(iVar4,0x12,iVar7);
  uStack_20 = uStack_1c;
  if (iVar7 != 1) {
    return;
  }
  iVar6 = **(int **)(iVar6 + 0xc);
  uStack_1c = uStack_18;
  iVar7 = FUN_0c13e878();
  iVar12 = *(int *)(iVar6 + 0x20);
  iVar4 = *(int *)(iVar6 + 0x24);
  iVar13 = *(int *)(iVar6 + 0x1c);
  iVar5 = *(int *)(iVar6 + 0x28);
  FUN_0c143e98(iVar6);
  iVar3 = FUN_0c1454bc();
  if (iVar3 != 0) {
    iStack_30 = iVar13 - iVar7;
    iStack_2c = iVar12 - iVar7;
    iStack_28 = iVar4 + iVar7;
    iStack_24 = iVar7 + iVar5;
    iVar7 = FUN_0c13fabc(iVar6,&iStack_30);
    if (iVar7 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar9 = FUN_0c143e98(iVar6);
      func_0x0c195c84(uVar9,&iStack_30);
      return;
    }
  }
  return;
}


