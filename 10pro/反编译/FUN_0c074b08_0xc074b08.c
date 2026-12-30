// FUN_0c074b08 @ 0xc074b08  (thumb)

void FUN_0c074b08(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar2 = FUN_0c07622c();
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
    if ((*(int **)(iVar2 + 0xc) != (int *)0x0) && (iVar11 = **(int **)(iVar2 + 0xc), iVar11 != 0)) {
      uVar3 = FUN_0c09db80(uVar10);
      uVar8 = uVar3;
      while ((uVar3 != 0 && (iVar4 = FUN_0c09dc10(uVar3), uVar8 = uVar3, iVar4 != 1))) {
        iVar4 = FUN_0c09dc30(uVar3);
        if (iVar2 == iVar4) {
          uVar10 = uVar3;
        }
        uVar3 = FUN_0c09db80(uVar3);
        uVar8 = uVar10;
      }
      iVar4 = func_0x0c0c7dd0(iVar11,0x10,uVar8);
      if (iVar4 == 1) {
        FUN_0c078744(iVar11);
      }
    }
  }
  piVar5 = (int *)FUN_0c0a9e18(iVar2);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (param_1 == *piVar5) break;
    piVar5 = (int *)FUN_0c0a9e38(iVar2,piVar5);
  }
  if ((*(int **)(iVar2 + 0xc) != (int *)0x0) &&
     (iVar11 = **(int **)(iVar2 + 0xc), param_1 != iVar11)) {
    iVar6 = FUN_0c09db80(0);
    iVar4 = iVar6;
    if (iVar6 != 0) {
      iVar9 = 0;
      do {
        iVar7 = FUN_0c09dc10(iVar6);
        iVar4 = iVar6;
        if (iVar7 == 1) break;
        iVar7 = FUN_0c09dc30(iVar6);
        iVar4 = iVar9;
        if (iVar2 == iVar7) {
          iVar4 = iVar6;
        }
        iVar6 = FUN_0c09db80(iVar6);
        iVar9 = iVar4;
      } while (iVar6 != 0);
    }
    iVar11 = func_0x0c0c7dd0(iVar11,0x11,iVar4);
    if (iVar11 != 1) {
      return;
    }
    FUN_0c078744(**(undefined4 **)(iVar2 + 0xc));
  }
  *(int **)(iVar2 + 0xc) = piVar5;
  if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
    (**(code **)(iVar2 + 0x10))(iVar2);
    piVar5 = *(int **)(iVar2 + 0xc);
  }
  iVar6 = *piVar5;
  iVar4 = FUN_0c09db80(0);
  iVar11 = iVar4;
  if (iVar4 != 0) {
    iVar9 = 0;
    do {
      iVar7 = FUN_0c09dc10(iVar4);
      iVar11 = iVar4;
      if (iVar7 == 1) break;
      iVar7 = FUN_0c09dc30(iVar4);
      iVar11 = iVar9;
      if (iVar2 == iVar7) {
        iVar11 = iVar4;
      }
      iVar4 = FUN_0c09db80(iVar4);
      iVar9 = iVar11;
    } while (iVar4 != 0);
  }
  iVar11 = func_0x0c0c7dd0(iVar6,0x10,iVar11);
  if (iVar11 == 1) {
    FUN_0c078744(**(undefined4 **)(iVar2 + 0xc));
  }
  return;
}


