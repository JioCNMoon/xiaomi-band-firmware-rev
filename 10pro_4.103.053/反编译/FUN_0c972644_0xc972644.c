// FUN_0c972644 @ 0xc972644  (thumb)

void FUN_0c972644(int param_1)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  char cVar13;
  char cVar14;
  float fVar15;
  undefined1 *puStack_3c;
  uint auStack_34 [2];
  
  auStack_34[0] = 0;
  FUN_0c977a44(auStack_34);
  FUN_0ca4ef40(3,0,0x2ccee380);
  iVar12 = 0;
  *(undefined1 *)(param_1 + 0x2730) = 0;
  *(undefined1 *)(param_1 + 0x272e) = 0;
  *(undefined1 *)(param_1 + 0x2724) = 0;
  pbVar9 = (byte *)0x2ce0ed60;
  puStack_3c = (undefined1 *)0x2ce0ed60;
  iVar8 = param_1;
  do {
    if (*(char *)(iVar8 + 0x36) == '\0') {
      if (*(char *)(iVar8 + 0x35) == '\0') {
        if (*(char *)(iVar8 + 0x37) != '\0') goto LAB_0c97274e;
      }
      else {
        if (*(char *)(iVar8 + 0x37) == '\0') {
          fVar15 = 1e+06 / (float)*(uint *)(iVar8 + 0x28);
          *(byte *)(param_1 + 0x2724) = *(byte *)(param_1 + 0x2724) | *pbVar9;
          bVar1 = *(byte *)(iVar8 + 0x34);
          uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
          if (bVar1 < 3) goto LAB_0c9727a6;
          if (bVar1 == 5) goto LAB_0c9726d8;
          goto LAB_0c9726e8;
        }
LAB_0c97274e:
        *(undefined1 *)(iVar8 + 0x37) = 0;
        *(undefined1 *)(iVar8 + 0x35) = 0;
        FUN_0ca4ef40(6,0,0x2ccee3b4,iVar12);
      }
    }
    else {
      fVar15 = 1e+06 / (float)*(uint *)(iVar8 + 0x28);
      *(byte *)(param_1 + 0x2724) = *pbVar9 | *(byte *)(param_1 + 0x2724);
      bVar1 = *(byte *)(iVar8 + 0x34);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
LAB_0c9727a6:
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
LAB_0c9726e0:
        if (*(char *)(iVar8 + 0x36) != '\0') goto LAB_0c972796;
      }
      else {
        if (bVar1 == 5) {
LAB_0c9726d8:
          FUN_0c976f00(6,uVar7);
          goto LAB_0c9726e0;
        }
LAB_0c972796:
        FUN_0ca4ef40(6,0,0x2ccee398,iVar12,uVar7);
      }
LAB_0c9726e8:
      *(undefined2 *)(iVar8 + 0x35) = 1;
      *(undefined1 *)(iVar8 + 0x37) = 0;
      *(char *)(param_1 + 0x272e) = *(char *)(param_1 + 0x272e) + '\x01';
    }
    iVar12 = iVar12 + 1;
    iVar8 = iVar8 + 0x38;
    pbVar9 = pbVar9 + 1;
  } while (iVar12 != 6);
  if (*(char *)(param_1 + 0x272e) == '\0') {
    if (*(short *)(param_1 + 0x2726) == 0) {
      FUN_0ca6c348(0,param_1 + 0x178);
    }
    else {
      piVar3 = *(int **)(*(int *)(param_1 + 400) + 0x18);
      (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(param_1 + 400) + 4),2);
    }
    iVar8 = FUN_0ca4efc4();
    if (iVar8 != 0) {
      FUN_0c9fbb04(6,0,0x2ccee438,&stack0xffffffdc);
    }
    return;
  }
  cVar6 = *(char *)(param_1 + 0x35);
  if (cVar6 == '\0') {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x2c);
  }
  cVar5 = *(char *)(param_1 + 0x6d);
  if ((cVar5 != '\0') && (*(uint *)(param_1 + 100) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 100);
  }
  cVar11 = *(char *)(param_1 + 0xa5);
  if ((cVar11 != '\0') && (*(uint *)(param_1 + 0x9c) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x9c);
  }
  cVar14 = *(char *)(param_1 + 0xdd);
  if ((cVar14 != '\0') && (*(uint *)(param_1 + 0xd4) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0xd4);
  }
  cVar13 = *(char *)(param_1 + 0x115);
  if ((cVar13 != '\0') && (*(uint *)(param_1 + 0x10c) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x10c);
  }
  cVar2 = *(char *)(param_1 + 0x14d);
  if ((cVar2 != '\0') && (*(uint *)(param_1 + 0x144) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x144);
  }
  if (uVar7 == 0xffffffff) {
LAB_0c97285e:
    uVar10 = 0;
  }
  else {
    *(uint *)(param_1 + 0x2718) = uVar7;
    if (uVar7 == 0) {
      cVar6 = *(char *)(param_1 + 0x35);
      cVar5 = *(char *)(param_1 + 0x6d);
      cVar11 = *(char *)(param_1 + 0xa5);
      cVar14 = *(char *)(param_1 + 0xdd);
      cVar13 = *(char *)(param_1 + 0x115);
      cVar2 = *(char *)(param_1 + 0x14d);
      goto LAB_0c97285e;
    }
    uVar10 = 0;
    iVar8 = param_1;
    do {
      if (*(char *)(iVar8 + 0x35) != '\0') {
        switch(*puStack_3c) {
        case 2:
        case 4:
        case 8:
          uVar10 = uVar10 + (uVar7 / *(uint *)(iVar8 + 0x28)) * 4 & 0xffff;
          break;
        default:
          FUN_0ca4ef40(0x2903,0,0x2ccee3c8,0x2ce0eca4);
          break;
        case 0x20:
          uVar10 = uVar7 / *(uint *)(iVar8 + 0x28) + uVar10 & 0xffff;
        }
      }
      puStack_3c = puStack_3c + 1;
      iVar8 = iVar8 + 0x38;
    } while (puStack_3c != (undefined1 *)0x2ce0ed66);
    cVar6 = *(char *)(param_1 + 0x35);
    cVar5 = *(char *)(param_1 + 0x6d);
    cVar11 = *(char *)(param_1 + 0xa5);
    cVar14 = *(char *)(param_1 + 0xdd);
    cVar13 = *(char *)(param_1 + 0x115);
    cVar2 = *(char *)(param_1 + 0x14d);
  }
  if (cVar6 == '\0') {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  if ((cVar5 != '\0') && (*(uint *)(param_1 + 0x60) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x60);
  }
  if ((cVar11 != '\0') && (*(uint *)(param_1 + 0x98) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x98);
  }
  if ((cVar14 != '\0') && (*(uint *)(param_1 + 0xd0) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0xd0);
  }
  if ((cVar13 != '\0') && (*(uint *)(param_1 + 0x108) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x108);
  }
  if ((cVar2 != '\0') && (*(uint *)(param_1 + 0x140) <= uVar7)) {
    uVar7 = *(uint *)(param_1 + 0x140);
  }
  *(uint *)(param_1 + 0x271c) = uVar7;
  if (*(short *)(param_1 + 0x2726) == 0) {
    auStack_34[0] = *(byte *)(param_1 + 0x2724) & 0xffffff3e;
    uVar4 = FUN_0c977a44(auStack_34);
    FUN_0ca4ef40(3,0,0x2ccee3f0,uVar4);
    if ((uVar10 == 0) || (*(ushort *)(param_1 + 0x2726) == uVar10)) goto LAB_0c9728f4;
  }
  else {
    if (cVar6 != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0x28);
      bVar1 = *(byte *)(param_1 + 0x34);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (*(char *)(param_1 + 0x6d) != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0x60);
      bVar1 = *(byte *)(param_1 + 0x6c);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (*(char *)(param_1 + 0xa5) != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0x98);
      bVar1 = *(byte *)(param_1 + 0xa4);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (*(char *)(param_1 + 0xdd) != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0xd0);
      bVar1 = *(byte *)(param_1 + 0xdc);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (*(char *)(param_1 + 0x115) != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0x108);
      bVar1 = *(byte *)(param_1 + 0x114);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (*(char *)(param_1 + 0x14d) != '\0') {
      fVar15 = 1e+06 / (float)*(uint *)(param_1 + 0x140);
      bVar1 = *(byte *)(param_1 + 0x14c);
      uVar7 = (uint)(0.0 < fVar15) * (int)fVar15 & 0xffff;
      if (bVar1 < 3) {
        FUN_0c976f00(bVar1 * '\x02',uVar7);
        FUN_0c976f00(bVar1 * '\x02' + '\x01',uVar7);
      }
      else if (bVar1 == 5) {
        FUN_0c976f00(6,uVar7);
      }
    }
    if (uVar10 == 0) goto LAB_0c9728f4;
  }
  FUN_0c973448(uVar10);
LAB_0c9728f4:
  FUN_0ca4ef40(6,0,0x2ccee40c,uVar10);
  *(short *)(param_1 + 0x2726) = (short)uVar10;
  return;
}


