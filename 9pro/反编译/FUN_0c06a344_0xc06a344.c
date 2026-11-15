//  @ 0xc06a344  (thumb)

undefined4 FUN_0c06a344(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  byte abStack_98 [6];
  byte abStack_92 [102];
  undefined4 uStack_2c;
  int iStack_28;
  
  iVar1 = iRam200b11d0;
  func_0x0c03bacc();
  *(ushort *)(iVar1 + 0x1e) = *(ushort *)(iVar1 + 0x1e) | 4;
  func_0x0c03b900();
  func_0x0c06f4b8();
  FUN_0c06a2d0(0);
  func_0x0c03fb54(param_1);
  iStack_28 = iVar1;
  uStack_2c = param_1;
  iVar1 = func_0x0c434888();
  uVar6 = iVar1 + 5;
  uVar9 = iVar1 + 0xbU;
  while ((iVar13 = (iVar1 + 0xbU) - uVar9, 0xb < uVar9 &&
         (uVar10 = uVar9 - 1, *(char *)(uVar9 - 1) == 'X'))) {
    uVar9 = uVar10;
    if (uVar6 == uVar10) {
      iVar13 = 6;
LAB_0c06a3e6:
      iVar1 = -1;
LAB_0c06a3b2:
      pbVar12 = abStack_98 + (6 - iVar13);
      if (iVar13 == 6) {
        pbVar12 = abStack_98;
      }
      do {
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar2 = 0x16;
          return 0;
        }
        ftp_entry_path(0x20097cbc);
        func_0x0c4349f0(abStack_98,0x200b6779,6);
        iVar11 = 5;
        pbVar3 = (byte *)0x200b677f;
        do {
          pbVar3 = pbVar3 + -1;
          if (*pbVar3 < 0x3d) {
            *(byte *)(iVar11 + 0x200b6779) = *pbVar3 + 1;
            break;
          }
          bVar14 = iVar11 != 0;
          iVar11 = iVar11 + -1;
          *pbVar3 = 0;
        } while (bVar14);
        FUN_0c069e8c(0x20097cbc);
        pcVar4 = (char *)(uVar6 - 1);
        pbVar3 = pbVar12;
        do {
          uVar15 = CONCAT44(pbVar3 + 1,pcVar4);
          bVar8 = *pbVar3;
          if (bVar8 < 10) {
            cVar7 = bVar8 + 0x30;
          }
          else if (bVar8 < 0x24) {
            cVar7 = bVar8 + 0x37;
          }
          else {
            if (0x3d < bVar8) {
              bVar8 = 0;
              uVar15 = FUN_0c064b8a(0x2c5e4324,0x5e);
            }
            cVar7 = bVar8 + 0x3d;
          }
          pbVar3 = (byte *)((ulonglong)uVar15 >> 0x20);
          pcVar4 = (char *)((int)uVar15 + 1);
          *pcVar4 = cVar7;
        } while (pbVar12 + (iVar13 - (int)pbVar3) != (byte *)0x0);
        iVar11 = func_0x0c2ffc38(0xb,abStack_92 + 2);
        if ((iVar11 < 0) && (piVar5 = (int *)nfc_app_bridge_sem_timedwait(), *piVar5 == 2)) {
          puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar2 = 0;
          return 0xb;
        }
        iVar1 = iVar1 + -1;
      } while( true );
    }
  }
  if (iVar13 == 0) {
    return 0xb;
  }
  uVar6 = uVar9;
  if (iVar13 < 5) {
    iVar1 = 0x3e;
    for (iVar11 = 1; iVar11 != iVar13; iVar11 = iVar11 + 1) {
      iVar1 = iVar1 * 0x3e;
    }
    goto LAB_0c06a3b2;
  }
  goto LAB_0c06a3e6;
}


