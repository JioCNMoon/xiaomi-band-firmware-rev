// FUN_0c761220 @ 0xc761220  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c761220(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  int *piVar5;
  uint uVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  char cVar16;
  int iVar17;
  
  bVar1 = *(byte *)((int)param_2 + 9);
  uVar11 = *(uint *)(*piRam2013c3bc + 0x10);
  uVar6 = bVar1 & 2;
  uVar15 = uVar11;
  if (uVar11 == 0) {
    uVar15 = uVar6;
    if ((bVar1 & 2) != 0) {
      return;
    }
  }
  else {
    do {
      if ((*(char *)(uVar15 + 5) == *(char *)((int)param_2 + 10)) &&
         (*(char *)(uVar15 + 4) == *(char *)((int)param_2 + 0xb))) {
        uVar6 = (uint)*(ushort *)(uVar15 + 2);
        break;
      }
      uVar6 = *(uint *)(uVar15 - 4);
      uVar15 = uVar6;
    } while (uVar6 != 0);
    do {
      if ((*(char *)(uVar11 + 5) == *(char *)((int)param_2 + 10)) &&
         (*(char *)(uVar11 + 4) == *(char *)(param_2 + 3))) {
        uVar15 = (uint)*(ushort *)(uVar11 + 2);
        goto joined_r0x0c76127e;
      }
      uVar11 = *(uint *)(uVar11 - 4);
    } while (uVar11 != 0);
    uVar15 = 0;
joined_r0x0c76127e:
    if ((bVar1 & 2) != 0) goto LAB_0c7612a6;
  }
  for (puVar13 = *(undefined4 **)(*piRam2013c3bc + 0x20); puVar13 != (undefined4 *)0x0;
      puVar13 = (undefined4 *)puVar13[-1]) {
    while (*(short *)(puVar13 + 1) != *(short *)(param_1 + 0x28)) {
      puVar13 = (undefined4 *)puVar13[-1];
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c7612a6;
    }
    if (((*(byte *)((int)puVar13 + 9) >> 4 == 6) &&
        ((int)((uint)*(byte *)((int)puVar13 + 0x12) << 0x1f) < 0)) &&
       (*(ushort *)(puVar13 + 4) == uVar15)) goto LAB_0c7612ca;
  }
LAB_0c7612a6:
  if ((uVar6 == 0) || (uVar15 == 0)) {
    return;
  }
  puVar8 = (ushort *)FUN_0c75ec7c(param_1,0,uVar15);
  if ((puVar8 == (ushort *)0x0) || ((*puVar8 & 3) == 0)) {
    if (*(char *)(param_2 + 3) != '\x04') {
      return;
    }
    cVar16 = 'k';
    uVar10 = *param_2;
    uVar3 = *(undefined2 *)(param_1 + 0x28);
    uVar2 = *(undefined1 *)(param_2 + 2);
  }
  else {
    cVar16 = 'k' - ((byte)*puVar8 & 1);
    uVar10 = *param_2;
    uVar3 = *(undefined2 *)(param_1 + 0x28);
    uVar2 = *(undefined1 *)(param_2 + 2);
  }
  puVar13 = (undefined4 *)FUN_0c72add4(0x18);
  sVar9 = 1;
  *puVar13 = uVar10;
  *(char *)((int)puVar13 + 9) = cVar16;
  piVar5 = piRam2013c3bc;
  *(undefined2 *)(puVar13 + 1) = uVar3;
  *(undefined1 *)((int)puVar13 + 0xb) = uVar2;
  *(undefined1 *)(puVar13 + 2) = 1;
  iVar14 = *piVar5;
  sVar4 = *(short *)(iVar14 + 0x4a);
  if (sVar4 != -1) {
    sVar9 = sVar4 + 1;
  }
  iVar17 = *(int *)(iVar14 + 0x20);
  for (iVar12 = iVar17; iVar12 != 0; iVar12 = *(int *)(iVar12 + -4)) {
LAB_0c76138e:
    while (*(short *)(iVar12 + 6) == sVar9) {
      if (sVar9 != -1) goto code_r0x0c761398;
      if (sVar4 == 1) goto LAB_0c7613a0;
      iVar12 = iVar17;
      sVar9 = 1;
    }
  }
  *(short *)(iVar14 + 0x4a) = sVar9;
LAB_0c7613a2:
  *(short *)((int)puVar13 + 6) = sVar9;
  *(short *)(puVar13 + 4) = (short)uVar15;
  *(undefined1 *)((int)puVar13 + 0x12) = *(undefined1 *)((int)param_2 + 9);
  FUN_0c72adf0(*piVar5 + 0x20,puVar13);
LAB_0c7612ca:
  puVar7 = (undefined2 *)ctrl_data_init(*(ushort *)((int)param_2 + 6) + 4);
  func_0x0c4c8980(puVar7,0,*(ushort *)((int)param_2 + 6) + 4);
  *puVar7 = (short)uVar6;
  status_init(puVar13[3]);
  puVar13[3] = puVar7;
  if (*(short *)((int)param_2 + 6) != 0) {
    puVar7[1] = *(short *)((int)param_2 + 6);
    func_0x0c4c8db0(puVar7 + 2,(int)param_2 + 0xd);
  }
  uVar10 = FUN_0c75ed5c(*(undefined2 *)(param_1 + 0x28),*(undefined1 *)(param_2 + 2));
  FUN_0c761168(puVar13,param_1,uVar10);
  return;
code_r0x0c761398:
  sVar9 = sVar9 + 1;
  iVar12 = iVar17;
  if (sVar4 == sVar9) {
LAB_0c7613a0:
    sVar9 = 0;
    goto LAB_0c7613a2;
  }
  goto LAB_0c76138e;
}


