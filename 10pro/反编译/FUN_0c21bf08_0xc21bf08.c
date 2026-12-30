// FUN_0c21bf08 @ 0xc21bf08  (thumb)

int FUN_0c21bf08(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r5;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  bool bVar8;
  undefined8 uVar9;
  
  cVar7 = '\0';
  if (-1 < param_1) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar2;
    iVar3 = FUN_0c0f9e48(param_1);
    if (iVar3 != -1) {
      return iVar3;
    }
    piVar4 = (int *)FUN_0c1245bc();
    iVar3 = *piVar4;
    if ((iVar3 == 4) || (iVar3 == 0x73)) {
      iVar3 = 0;
    }
    else {
      iVar3 = -iVar3;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = uVar5;
    return iVar3;
  }
  bVar8 = true;
  cVar6 = '\0';
  uVar9 = FUN_0c124180(0x2cb3dcc4,0x26f);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if (!bVar8 && cVar6 == cVar7) {
    while( true ) {
      FUN_0c124180(0x2cb3dcc4,uVar5);
      piVar4 = (int *)FUN_0c1245bc();
      iVar3 = -*piVar4;
      if (*piVar4 == 0) {
        return param_1;
      }
      if (2 < param_1) break;
      uVar5 = 0x27f;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar5 = *puVar2;
    iVar1 = FUN_0c0f9e48(param_1);
    if (iVar1 != -1) {
      return iVar3;
    }
    FUN_0c1245bc();
    puVar2 = (undefined4 *)FUN_0c1245bc();
    *puVar2 = uVar5;
    return iVar3;
  }
  if ((int)uVar9 < 3) {
    FUN_0c124180(0x2cb3dcc4,0x27f,0);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    unaff_r5 = *puVar2;
    iVar3 = FUN_0c0f9e48((int)uVar9);
    if (iVar3 != -1) {
      return iVar3;
    }
    piVar4 = (int *)FUN_0c1245bc();
    iVar3 = *piVar4;
    if ((iVar3 != 4) && (iVar3 != 0x73)) {
      iVar3 = -iVar3;
      goto LAB_0c21bf8a;
    }
  }
  iVar3 = 0;
LAB_0c21bf8a:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = unaff_r5;
  return iVar3;
}


