// FUN_0c13c548 @ 0xc13c548  (thumb)

void FUN_0c13c548(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (param_1 == 0) {
    return;
  }
  uStack_20 = param_4;
  iVar2 = FUN_0c13d798();
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(iVar2 + 0x1c);
  uVar10 = bVar1 & 1;
  if ((bVar1 & 1) != 0) {
    return;
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    *(byte *)(iVar2 + 0x1c) = bVar1 & 0xfd | (byte)(uVar10 << 1);
    if ((*(int **)(iVar2 + 0xc) != (int *)0x0) && (iVar12 = **(int **)(iVar2 + 0xc), iVar12 != 0)) {
      uVar3 = FUN_0c1675d0(uVar10);
      uVar9 = uVar3;
      while ((uVar3 != 0 && (iVar4 = FUN_0c167678(uVar3), uVar9 = uVar3, iVar4 != 1))) {
        iVar4 = FUN_0c167698(uVar3);
        if (iVar2 == iVar4) {
          uVar10 = uVar3;
        }
        uVar3 = FUN_0c1675d0(uVar3);
        uVar9 = uVar10;
      }
      iVar4 = func_0x0c196174(iVar12,0x12,uVar9);
      if (iVar4 == 1) {
        FUN_0c13fc14(iVar12);
      }
    }
  }
  piVar5 = (int *)FUN_0c175b60(iVar2);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar5) break;
    piVar5 = (int *)FUN_0c175b80(iVar2,piVar5);
  }
  if ((*(int **)(iVar2 + 0xc) != (int *)0x0) &&
     (iVar12 = **(int **)(iVar2 + 0xc), param_1 != iVar12)) {
    iVar6 = FUN_0c1675d0(0);
    iVar4 = iVar6;
    if (iVar6 != 0) {
      iVar11 = 0;
      do {
        iVar7 = FUN_0c167678(iVar6);
        iVar4 = iVar6;
        if (iVar7 == 1) break;
        iVar7 = FUN_0c167698(iVar6);
        iVar4 = iVar11;
        if (iVar2 == iVar7) {
          iVar4 = iVar6;
        }
        iVar6 = FUN_0c1675d0(iVar6);
        iVar11 = iVar4;
      } while (iVar6 != 0);
    }
    iVar12 = func_0x0c196174(iVar12,0x13,iVar4);
    if (iVar12 != 1) {
      return;
    }
    FUN_0c13fc14(**(undefined4 **)(iVar2 + 0xc));
  }
  *(int **)(iVar2 + 0xc) = piVar5;
  if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
    (**(code **)(iVar2 + 0x10))(iVar2);
    piVar5 = *(int **)(iVar2 + 0xc);
  }
  iVar6 = *piVar5;
  iVar4 = FUN_0c1675d0(0);
  iVar12 = iVar4;
  if (iVar4 != 0) {
    iVar11 = 0;
    do {
      iVar7 = FUN_0c167678(iVar4);
      iVar12 = iVar4;
      if (iVar7 == 1) break;
      iVar7 = FUN_0c167698(iVar4);
      iVar12 = iVar11;
      if (iVar2 == iVar7) {
        iVar12 = iVar4;
      }
      iVar4 = FUN_0c1675d0(iVar4);
      iVar11 = iVar12;
    } while (iVar4 != 0);
  }
  iVar12 = func_0x0c196174(iVar6,0x12,iVar12);
  if (iVar12 != 1) {
    return;
  }
  iVar2 = **(int **)(iVar2 + 0xc);
  iVar12 = FUN_0c13e878();
  iVar11 = *(int *)(iVar2 + 0x20);
  iVar6 = *(int *)(iVar2 + 0x24);
  iVar13 = *(int *)(iVar2 + 0x1c);
  iVar7 = *(int *)(iVar2 + 0x28);
  FUN_0c143e98(iVar2);
  iVar4 = FUN_0c1454bc();
  if (iVar4 != 0) {
    iStack_30 = iVar13 - iVar12;
    iStack_2c = iVar11 - iVar12;
    iStack_28 = iVar6 + iVar12;
    iStack_24 = iVar12 + iVar7;
    iVar12 = FUN_0c13fabc(iVar2,&iStack_30);
    if (iVar12 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar8 = FUN_0c143e98(iVar2);
      func_0x0c195c84(uVar8,&iStack_30);
      return;
    }
  }
  return;
}


