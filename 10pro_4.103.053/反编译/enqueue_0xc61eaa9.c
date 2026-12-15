// enqueue @ 0xc61eaa9  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void enqueue(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  uint *puVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char cVar14;
  undefined4 unaff_lr;
  bool bVar15;
  
  if ((*(int *)(param_1 + 0x44) == 0) || (*(char *)(*(int *)(param_1 + 0x44) + 0xd) != '\0')) {
    return;
  }
  if ((*_DAT_0c61e9d8 == 0) || (iVar6 = *(int *)(*_DAT_0c61e9d8 + 8), iVar6 == 0)) {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c8d9f28,_DAT_0c8d9f24,_DAT_0c8d9f1c,*(undefined4 *)(iVar6 + 8),iVar6,
                  *(undefined4 *)(_DAT_0c8d9f20 + 8));
  if ((*(char *)(iVar6 + 0x13) == '\x02') ||
     (*(undefined1 *)(iVar6 + 0x13) = 2, uVar9 = _DAT_0c8d6580, iVar7 = _DAT_0c8d6574,
     *(char *)(iVar6 + 0x1d) == '\0')) {
    return;
  }
  puVar2 = (uint *)(_DAT_0c8d6574 + 0xe8);
  puVar12 = (uint *)*puVar2;
  cVar11 = *(char *)(_DAT_0c8d6574 + 0xc0);
  cVar14 = *(char *)(_DAT_0c8d6574 + 0xc1);
  uVar10 = *(uint *)(_DAT_0c8d6574 + 0xc4);
  if (puVar12 != puVar2) {
    bVar15 = true;
    if (cVar11 == '\0') {
      do {
        if ((char)puVar12[5] != '\0') {
          cVar14 = (char)puVar12[5] == '\x01';
        }
        uVar10 = uVar10 & (int)puVar12[6] >> 0x20;
        if (!bVar15) {
          uVar10 = puVar12[6];
        }
        if (*(char *)((int)puVar12 + 0x13) != '\0') {
          cVar11 = *(char *)((int)puVar12 + 0x13) == '\x01';
        }
        puVar12 = (uint *)*puVar12;
        bVar15 = puVar2 <= puVar12;
      } while (puVar12 != puVar2);
    }
    else {
      do {
        if ((char)puVar12[5] != '\0') {
          cVar14 = (char)puVar12[5] == '\x01';
        }
        puVar3 = puVar12 + 6;
        pcVar1 = (char *)((int)puVar12 + 0x13);
        puVar12 = (uint *)*puVar12;
        uVar10 = uVar10 & (int)*puVar3 >> 0x20;
        if (!bVar15) {
          uVar10 = *puVar3;
        }
        if (*pcVar1 != '\0') {
          cVar11 = '\x01';
        }
        bVar15 = puVar2 <= puVar12;
      } while (puVar12 != puVar2);
    }
  }
  if (cVar11 == '\0') {
    uVar13 = _DAT_0c8d6578;
  }
  else {
    uVar13 = _DAT_0c8d657c;
  }
  uVar8 = _DAT_0c8d657c;
  if (cVar14 == '\0') {
    uVar8 = _DAT_0c8d6578;
  }
  *(char *)(_DAT_0c8d6574 + 0x1b4) = cVar11;
  *(char *)(iVar7 + 0x1b5) = cVar14;
  uVar5 = _DAT_0c8d6584;
  *(uint *)(iVar7 + 0x1b8) = uVar10;
  func_0x0ca4ef40(6,0,uVar5,_DAT_0c8d6588,uVar9,uVar13,uVar8,uVar10,unaff_r4,unaff_r5,unaff_r7,
                  unaff_lr);
  func_0x0c8d5690(*(undefined1 *)(iVar7 + 0x1b4));
  func_0x0c8d558c(*(undefined1 *)(iVar7 + 0x1b5));
  iVar6 = _DAT_0c8d5504;
  if (*(char *)(iVar7 + 0x1b5) != '\0') {
    return;
  }
  uVar9 = *(undefined4 *)(iVar7 + 0x1b8);
  if (*(char *)(_DAT_0c8d5504 + 4) == '\0') {
    iVar7 = func_0x0c8fb9f4();
    if (iVar7 == 0) {
      uVar9 = func_0x0c8fbd80(uVar9);
    }
    *(undefined4 *)(iVar6 + 0xc) = uVar9;
    if (*(char *)(iVar6 + 0x1d8) != '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c8d5514,_DAT_0c8d550c,_DAT_0c8d5508,uVar9);
      uVar13 = uVar9;
    }
    puVar4 = _DAT_0c8d4a90;
    if ((*(char *)(iVar6 + 0x19) == '\x02') && (*(char *)(iVar6 + 0x18) == '\0')) {
      uVar9 = *(undefined4 *)(iVar6 + 0xc);
      if (-1 < (int)_DAT_0c8d4a90[7]) {
        if (*(char *)(_DAT_0c8d4a90 + 0x76) == '\0') {
          iVar6 = func_0x0c278a10(_DAT_0c8d4a94);
        }
        else {
          func_0x0ca4ef40(6,0,_DAT_0c8d4ab8,_DAT_0c8d4ab4,_DAT_0c8d4ab0,uVar9,0,uVar13,uVar8,
                          unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_lr);
          iVar6 = func_0x0c278a10(_DAT_0c8d4a94);
        }
        if ((iVar6 == 0) || (*(char *)(puVar4 + 0x4a) == '\0')) {
          puVar4[4] = uVar9;
          *(undefined1 *)(puVar4 + 0x4c) = 0;
          *(undefined1 *)(puVar4 + 0x4a) = 1;
          func_0x0c2789f0(*puVar4);
          iVar6 = func_0x0c8fb964();
          if (iVar6 == 0) {
            uVar9 = func_0x0c8fbaa4();
          }
          else {
            uVar9 = 0x10;
          }
          func_0x0c280bc0(_DAT_0c8d4a94,_DAT_0c8d4aac,0,0,uVar9,0);
          return;
        }
        puVar4[4] = uVar9;
        *(undefined1 *)(puVar4 + 0x4c) = 0;
      }
      return;
    }
  }
  else {
    pcVar1 = (char *)(_DAT_0c8d5504 + 0x1d8);
    *(undefined4 *)(_DAT_0c8d5504 + 0xac) = uVar9;
    if (*pcVar1 != '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c8d5510,_DAT_0c8d550c,_DAT_0c8d5508,uVar9);
      return;
    }
  }
  return;
}


