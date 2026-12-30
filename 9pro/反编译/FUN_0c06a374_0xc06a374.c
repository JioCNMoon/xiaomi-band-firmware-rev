// FUN_0c06a374 @ 0xc06a374  (thumb)

uint FUN_0c06a374(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  byte abStack_90 [6];
  byte abStack_8a [102];
  
  iVar1 = func_0x0c434888();
  uVar2 = iVar1 + param_1;
  uVar7 = uVar2 - 6;
  uVar10 = uVar2;
  while ((iVar1 = uVar2 - uVar10, param_1 < uVar10 &&
         (uVar11 = uVar10 - 1, *(char *)(uVar10 - 1) == 'X'))) {
    uVar10 = uVar11;
    if (uVar7 == uVar11) {
      iVar1 = 6;
LAB_0c06a3e6:
      iVar14 = -1;
LAB_0c06a3b2:
      pbVar13 = abStack_90 + (6 - iVar1);
      if (iVar1 == 6) {
        pbVar13 = abStack_90;
      }
      do {
        if (iVar14 == 0) {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar3 = 0x16;
          return 0;
        }
        ftp_entry_path(0x20097cbc);
        func_0x0c4349f0(abStack_90,0x200b6779,6);
        iVar12 = 5;
        pbVar4 = (byte *)0x200b677f;
        do {
          pbVar4 = pbVar4 + -1;
          if (*pbVar4 < 0x3d) {
            *(byte *)(iVar12 + 0x200b6779) = *pbVar4 + 1;
            break;
          }
          bVar15 = iVar12 != 0;
          iVar12 = iVar12 + -1;
          *pbVar4 = 0;
        } while (bVar15);
        FUN_0c069e8c(0x20097cbc);
        pcVar5 = (char *)(uVar7 - 1);
        pbVar4 = pbVar13;
        do {
          uVar16 = CONCAT44(pbVar4 + 1,pcVar5);
          bVar9 = *pbVar4;
          if (bVar9 < 10) {
            cVar8 = bVar9 + 0x30;
          }
          else if (bVar9 < 0x24) {
            cVar8 = bVar9 + 0x37;
          }
          else {
            if (0x3d < bVar9) {
              bVar9 = 0;
              uVar16 = FUN_0c064b8a(0x2c5e4324,0x5e);
            }
            cVar8 = bVar9 + 0x3d;
          }
          pbVar4 = (byte *)((ulonglong)uVar16 >> 0x20);
          pcVar5 = (char *)((int)uVar16 + 1);
          *pcVar5 = cVar8;
        } while (pbVar13 + (iVar1 - (int)pbVar4) != (byte *)0x0);
        iVar12 = maxSize(param_1,abStack_8a + 2);
        if ((iVar12 < 0) && (piVar6 = (int *)nfc_app_bridge_sem_timedwait(), *piVar6 == 2)) {
          puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          *puVar3 = 0;
          return param_1;
        }
        iVar14 = iVar14 + -1;
      } while( true );
    }
  }
  if (iVar1 == 0) {
    return param_1;
  }
  uVar7 = uVar10;
  if (iVar1 < 5) {
    iVar14 = 0x3e;
    for (iVar12 = 1; iVar12 != iVar1; iVar12 = iVar12 + 1) {
      iVar14 = iVar14 * 0x3e;
    }
    goto LAB_0c06a3b2;
  }
  goto LAB_0c06a3e6;
}


