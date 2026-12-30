// FUN_0c9c1820 @ 0xc9c1820  (thumb)

void FUN_0c9c1820(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcc10);
    return;
  }
  puVar6 = *(undefined4 **)(param_1 + 8);
  puVar9 = (undefined4 *)0x2013fe78;
  iVar7 = *(int *)(param_1 + 0xc);
  puVar8 = puVar6 + 8;
  do {
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar9 = uVar1;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar9 = puVar9 + 4;
  } while (puVar6 != puVar8);
  *puVar9 = *puVar6;
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcc10);
    return;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  fStack_20 = 0.0;
  switch(*(undefined2 *)(iVar7 + 0x18)) {
  case 21000:
    if (bRam2013fe90 != 0) {
      fStack_20 = fRam2013fe8c;
      break;
    }
    goto LAB_0c9c18d8;
  default:
    FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbcbec,*(undefined2 *)(iVar7 + 0x18));
    return;
  case 0x5210:
    fStack_20 = (float)bRam2013fe90;
    break;
  case 0x5218:
    if (bRam2013fe98 != 0) {
      fStack_20 = fRam2013fe94;
      break;
    }
    goto LAB_0c9c18d8;
  case 0x5220:
    fStack_20 = (float)bRam2013fe98;
    break;
  case 0x5228:
    iVar5 = iRam2013fe78;
    if (iRam2013fe78 < 0) goto LAB_0c9c18d8;
    goto LAB_0c9c1922;
  case 0x5230:
    fStack_20 = (float)(longlong)iRam2013fe7c;
    break;
  case 0x5238:
    fStack_20 = fRam2013fe80;
    if (fRam2013fe80 != 96.0 && fRam2013fe80 < 96.0 == NAN(fRam2013fe80)) {
      fRam2013fe80 = 96.0;
      fStack_20 = 96.0;
    }
    break;
  case 0x5240:
    iVar5 = iRam2013fe84;
    goto joined_r0x0c9c1966;
  case 0x5248:
    iVar5 = iRam2013fe88;
joined_r0x0c9c1966:
    if (0 < iVar5) {
LAB_0c9c1922:
      fStack_20 = (float)(longlong)iVar5;
      break;
    }
LAB_0c9c18d8:
    uStack_1c = 0;
  }
  FUN_0c9c1640(iVar7,&uStack_24);
  return;
}


