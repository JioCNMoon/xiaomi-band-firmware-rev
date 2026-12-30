// get_device_status_cb @ 0xc1e11cc  (thumb)

void get_device_status_cb(int param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short sVar5;
  undefined1 uVar6;
  int iVar8;
  int iVar9;
  ushort uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  short sVar7;
  
  iVar12 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
  iVar9 = *(int *)(param_1 + 0x70);
  sVar5 = *(short *)(iVar12 + 2);
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) == 0) {
    pcVar11 = (char *)((int)piRam200bf4a4 + 0x133);
    for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(piRam200bf4a4 + 0x55); iVar8 = iVar8 + 1) {
      pcVar11 = pcVar11 + 1;
      if ((*pcVar11 == '\0') &&
         (sVar7 = *(short *)((int)piRam200bf4a4 + iVar8 * 8 + 0x36), sVar5 < sVar7)) {
        if ((sVar5 < 0xf0) && (0xef < sVar7)) goto LAB_0c1e125a;
        break;
      }
    }
  }
  else {
LAB_0c1e125a:
    iVar8 = *(int *)(iVar9 + 0x98);
    if (0xef < sVar5) {
      iVar8 = iVar8 + 0x3b000;
    }
    uVar4 = 0x20000000;
    iVar13 = *piRam200bf4a4;
    if (0xef < sVar5) {
      uVar4 = 0x2003b100;
      iVar8 = iVar8 + 0x100;
    }
    if (*(char *)(iVar9 + 0x1e6) != '\0') {
      FUN_0c03c146(iRam200bfc68 + 0x1e8);
    }
    *(undefined1 *)(iVar9 + 0x1e6) = 1;
    *(undefined4 *)(iVar9 + 0x1e0) = *(undefined4 *)(iVar9 + 0x98);
    iVar14 = *(int *)(*(int *)(iVar13 + 0xc) + 0x14);
    iVar13 = iVar14;
    if (iVar14 != 0) {
      iVar13 = 1;
    }
    *(char *)(iVar9 + 0x1e4) = (char)iVar13;
    sVar5 = *(short *)(iVar12 + 2);
    sVar7 = sVar5;
    if (0xef < sVar5) {
      sVar7 = 0;
    }
    uVar6 = (undefined1)sVar7;
    if (sVar5 < 0xf0) {
      uVar6 = 1;
    }
    *(undefined1 *)(iVar9 + 0x1e5) = uVar6;
    if (cRam200a1d00 != '\0') {
      iVar12 = FUN_0c2fe1b4(*(undefined4 *)(iRam200bfc68 + 0x1a8),0x2808,0);
      if (iVar12 != 0) {
        puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        FUN_0c1d97ec(3,0x2c6843f8,0x1ae,0x2c684eeb,0x2c684507,iVar12,*puVar3);
      }
      cRam200a1d00 = '\0';
    }
    if (iVar14 != 0) {
      cRam200a1d00 = '\x01';
    }
    FUN_0c4988e0(iVar8,uVar4,0x3b100,&UNK_0c2613d5);
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x14) != 0) {
    iVar12 = *(int *)(iVar9 + 0x90);
    if (*(short *)(iVar9 + 0x19c) != 0) {
      *(undefined2 *)(iVar9 + 0x19c) = 0;
    }
    bVar2 = false;
    for (uVar10 = 0; uVar10 < *(ushort *)(iVar12 + 0x154); uVar10 = uVar10 + 1) {
      if (*(char *)(iVar12 + (uint)uVar10 + 0x134) == '\0') {
        uVar1 = *(ushort *)(iVar9 + 0x19c);
        iVar8 = iVar12 + (uint)uVar10 * 8;
        iVar13 = iVar9 + (uint)uVar1 * 8;
        uVar4 = *(undefined4 *)(iVar8 + 0x38);
        *(undefined4 *)(iVar13 + 0x9c) = *(undefined4 *)(iVar8 + 0x34);
        *(undefined4 *)(iVar13 + 0xa0) = uVar4;
        *(ushort *)(iVar9 + 0x19c) = uVar1 + 1;
        if (bVar2) {
          iVar8 = iVar12 + (uint)uVar10 * 8;
          sVar5 = *(short *)(iVar8 + 0x34);
          if (*(short *)(iVar9 + 0x19e) <= *(short *)(iVar8 + 0x34)) {
            sVar5 = *(short *)(iVar9 + 0x19e);
          }
          *(short *)(iVar9 + 0x19e) = sVar5;
          sVar5 = *(short *)(iVar8 + 0x36);
          if (*(short *)(iVar9 + 0x1a0) <= *(short *)(iVar8 + 0x36)) {
            sVar5 = *(short *)(iVar9 + 0x1a0);
          }
          *(short *)(iVar9 + 0x1a0) = sVar5;
          sVar5 = *(short *)(iVar8 + 0x38);
          if (*(short *)(iVar8 + 0x38) < *(short *)(iVar9 + 0x1a2)) {
            sVar5 = *(short *)(iVar9 + 0x1a2);
          }
          *(short *)(iVar9 + 0x1a2) = sVar5;
          sVar5 = *(short *)(iVar8 + 0x3a);
          if (*(short *)(iVar8 + 0x3a) < *(short *)(iVar9 + 0x1a4)) {
            sVar5 = *(short *)(iVar9 + 0x1a4);
          }
          *(short *)(iVar9 + 0x1a4) = sVar5;
        }
        else {
          uVar4 = *(undefined4 *)(iVar8 + 0x38);
          bVar2 = true;
          *(undefined4 *)(iVar9 + 0x19e) = *(undefined4 *)(iVar8 + 0x34);
          *(undefined4 *)(iVar9 + 0x1a2) = uVar4;
        }
      }
    }
    iVar12 = *(int *)(iVar9 + 0x1ac);
    *(int *)(iVar9 + 0x94) = *(int *)(iVar9 + 0x98);
    if (*(int *)(iVar9 + 0x98) == iVar12) {
      iVar12 = *(int *)(iVar9 + 0x1b0);
    }
    *(int *)(iVar9 + 0x98) = iVar12;
  }
  return;
}


