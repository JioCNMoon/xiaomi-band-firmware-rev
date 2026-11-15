//  @ 0xc080d08  (thumb)

undefined4 FUN_0c080d08(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  undefined4 *puVar8;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *unaff_r4;
  int unaff_r5;
  code *pcVar13;
  int unaff_r6;
  int iVar14;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *piVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined4 uVar9;
  
  do {
    *(undefined4 **)(unaff_r7 + 0x20) = unaff_r8;
    while( true ) {
      *unaff_r8 = 0;
      puVar8 = *(undefined4 **)(unaff_r6 + *(int *)(unaff_r7 + 8) * 0x10);
      uVar17 = func_0x0c03c47c(unaff_r7 + 0x44);
      if (puVar8 != (undefined4 *)0x0) {
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x20);
        bVar5 = 0;
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          uVar9 = getBasePriority();
          bVar5 = (byte)uVar9;
        }
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          setBasePriority(0x80);
        }
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          setBasePriority((uint)bVar5);
        }
        func_0x0c03bacc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0x80,(uint)bVar5);
        piVar1 = (int *)FUN_0c071140(0x2c);
        if (piVar1 == (int *)0x0) {
          iVar14 = -0xc;
          goto LAB_0c080d64;
        }
        iVar14 = -2;
        cVar6 = *(char *)(iRam200b11d0 + 0x10);
        if (cVar6 == '\0') {
          cVar6 = 'd';
        }
        *(char *)(piVar1 + 7) = cVar6;
        func_0x0c03bacc();
        piVar15 = (int *)iRam200af830;
        goto LAB_0c080d50;
      }
      FUN_0c064b8a(0x2c5e8d00,99,0);
      do {
        puVar4 = puVar8;
        puVar8 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
      if (puVar4 == (undefined4 *)0x0) break;
      *puVar4 = unaff_r8;
    }
  } while( true );
LAB_0c080d50:
  if (piVar15 == (int *)0x0) goto code_r0x0c080d56;
  iVar14 = (*(code *)piVar15[1])(piVar1,puVar8,0);
  if (iVar14 == 0) {
    piVar1[10] = piVar15[2];
    func_0x0c03b900();
    goto LAB_0c080d8a;
  }
  piVar15 = (int *)*piVar15;
  goto LAB_0c080d50;
code_r0x0c080d56:
  func_0x0c03b900();
  if (iVar14 < 0) {
LAB_0c080d5e:
    FUN_0c0707a4(piVar1);
LAB_0c080d64:
    iVar2 = -iVar14;
    iVar14 = unaff_r10;
  }
  else {
LAB_0c080d8a:
    if (*(char *)(unaff_r7 + 0x45) != '\0') {
      *(char *)(piVar1 + 7) = *(char *)(unaff_r7 + 0x45);
    }
    if (*(int *)(unaff_r7 + 0x4c) != 0) {
      piVar1[8] = *(int *)(unaff_r7 + 0x4c);
    }
    if (*(int *)(unaff_r7 + 0x50) != 0) {
      piVar1[9] = *(int *)(unaff_r7 + 0x50);
    }
    func_0x0c03bacc();
    if ((*piVar1 == 0) || (piVar1[8] == 0)) {
      iVar14 = -0x16;
LAB_0c080e1e:
      func_0x0c03b900();
      if (((code *)piVar1[10] == (code *)0x0) || (iVar2 = (*(code *)piVar1[10])(piVar1), -1 < iVar2)
         ) {
        if (piVar1[1] != 0) {
          func_0x0c45e9a0(piVar1[1],piVar1[6]);
        }
        piVar15 = piVar1 + 1;
        piVar11 = piVar1 + 5;
        do {
          piVar15 = piVar15 + 1;
          if (*piVar15 != 0) {
            *(int **)(unaff_r7 + 4) = piVar11;
            FUN_0c070790();
            piVar11 = *(int **)(unaff_r7 + 4);
          }
        } while (piVar11 != piVar15);
      }
      goto LAB_0c080d5e;
    }
    iVar2 = FUN_0c071140(0xb0);
    if (iVar2 == 0) {
      iVar14 = -0xc;
      goto LAB_0c080e1e;
    }
    func_0x0c03a9c0();
    uVar10 = piVar1[8];
    puVar4 = *(undefined4 **)(unaff_r7 + 0x54);
    bVar16 = (uVar10 & 0xff000000) != 0;
    if (bVar16) {
      uVar10 = (uint)*(ushort *)(iVar2 + 0x1e);
    }
    uVar7 = (ushort)uVar10;
    if (bVar16) {
      uVar7 = uVar7 | 2;
    }
    if (bVar16) {
      *(ushort *)(iVar2 + 0x1e) = uVar7;
    }
    piVar1[8] = piVar1[8] & 0xffffff;
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = puVar4;
    }
    iVar14 = func_0x0c03ff34(iVar2,puVar8,(char)piVar1[7],piVar1[9]);
    if (iVar14 < 0) {
      FUN_0c0707a4(iVar2);
      goto LAB_0c080e1e;
    }
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       (iVar14 = func_0x0c03ac6a(iVar2,*(int *)(unaff_r7 + 4)), iVar14 < 0)) {
      if (piVar1[9] != 0) {
        *(undefined4 *)(iVar2 + 0x44) = 0;
      }
      func_0x0c03f938(iVar2);
      goto LAB_0c080e1e;
    }
    iVar14 = *(int *)(iVar2 + 0xc);
    func_0x0c03c7d4(iVar2);
    if (iVar14 < 0) goto LAB_0c080e1e;
    FUN_0c0707a4(piVar1);
    func_0x0c03b900();
    func_0x0c03c874(iVar14,unaff_r7 + 0x44);
    iVar2 = 0;
  }
  func_0x0c03b900();
  if (iVar2 == 0) {
LAB_0c080f88:
    func_0x0c47dd80(unaff_r7 + 0x20);
    if (*(char *)(unaff_r4 + 0x10b) != '\0') {
      func_0x0c03c26c(0x11,unaff_r7 + 0x34,0);
      func_0x0c03bc74(iVar14,unaff_r7 + 0x44);
      (*(code *)unaff_r4[6])();
      func_0x0c03b900();
      goto LAB_0c081040;
    }
    cVar6 = *(char *)(unaff_r4 + 0x117);
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    if (cVar6 == '\0') {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)unaff_r4[4])();
    }
    iVar14 = func_0x0c03db90(iVar14,unaff_r7 + 0x44,4);
    if (iVar14 < 0) {
      piVar1 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar1 != 10) {
        (*(code *)unaff_r4[5])();
        *(int *)(unaff_r7 + 0x14) = iVar14;
      }
    }
    else {
      iVar14 = *(int *)(unaff_r7 + 0x44);
      if (iVar14 != 0) {
        iVar14 = 1;
      }
      *(int *)(unaff_r7 + 0x14) = iVar14;
    }
    if ((*(char *)(unaff_r4 + 0x117) != '\0') && (iVar2 == 0)) {
      (*(code *)unaff_r4[4])();
    }
    func_0x0c03b900();
    if (-1 < *(int *)(unaff_r7 + 0x14)) goto LAB_0c081040;
  }
  else {
    iVar14 = *(int *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fd4);
    if (iVar14 != 0) {
      iVar14 = func_0x0c45b88e(*(undefined4 *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fc8),iVar14,
                               unaff_r7 + 0x20,unaff_r7 + 0x44);
      if (-1 < iVar14) goto LAB_0c080f88;
      iVar2 = -iVar14;
    }
    func_0x0c47dd80(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x14) = iVar2;
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar8 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c03b900();
  }
  if (*(char *)((int)unaff_r4 + 0x42d) == '\0') {
    iVar14 = -1;
  }
  else {
    iVar14 = func_0x0c2fe30c();
    if (iVar14 < 0) {
      pcVar13 = (code *)unaff_r4[5];
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
      nfc_app_bridge_sem_timedwait();
      (*pcVar13)();
      goto LAB_0c081040;
    }
  }
  if (*(char *)(unaff_r4 + 0x10b) == '\0') {
    if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
      (*(code *)unaff_r4[8])();
    }
    FUN_0c07b934();
    if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
      (*(code *)unaff_r4[9])();
    }
  }
  else {
    iVar2 = (*(code *)*unaff_r4)();
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0c07112c(0x60);
      if (piVar1 != (int *)0x0) {
        iVar12 = 0;
        *piVar1 = iVar2;
        piVar1[1] = iVar14;
        puVar8 = (undefined4 *)(unaff_r7 + 0x54);
        piVar15 = piVar1 + 2;
        *piVar15 = unaff_r5;
        do {
          uVar9 = *puVar8;
          *(int *)(unaff_r7 + 0xc) = iVar12;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar8 + 1;
          iVar3 = FUN_0c06756c(uVar9);
          puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
          iVar12 = *(int *)(unaff_r7 + 0xc) + 1;
          piVar15 = piVar15 + 1;
          *piVar15 = iVar3;
        } while (unaff_r5 != iVar12);
        if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
          (**(code **)(iVar2 + 0x20))(iVar2,iVar14,0);
        }
        iVar14 = func_0x0c03bc74(0,unaff_r7 + 0x24);
        if (iVar14 == 0) {
          iVar14 = unaff_r4[0x10c];
          if (iVar14 != 0) {
            iVar2 = *(int *)(unaff_r7 + 0x24) - iVar14;
            if (iVar14 < 0) {
              if (0xfe < iVar2) {
                iVar2 = 0xff;
              }
            }
            else if (iVar2 < 1) {
              iVar2 = 1;
            }
            *(int *)(unaff_r7 + 0x24) = iVar2;
          }
          FUN_0c064744(unaff_r7 + 0x44);
          *(undefined1 *)(unaff_r7 + 0x45) = 1;
          *(char *)(unaff_r7 + 0x44) = (char)*(undefined4 *)(unaff_r7 + 0x24);
          iVar14 = FUN_0c066a00(unaff_r7 + 0x34,unaff_r7 + 0x44,&UNK_0c100305,piVar1);
          if (iVar14 == 0) {
            func_0x0c0401ac(*(undefined4 *)(unaff_r7 + 0x34));
            (*(code *)unaff_r4[6])();
            goto LAB_0c081040;
          }
          pcVar13 = (code *)unaff_r4[5];
        }
        else {
          pcVar13 = (code *)unaff_r4[5];
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
          nfc_app_bridge_sem_timedwait();
        }
        (*pcVar13)();
        setUint16(piVar1);
        goto LAB_0c081040;
      }
      (**(code **)(iVar2 + 8))(iVar2);
    }
    if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
      func_0x0c2fdba4(iVar14);
    }
  }
LAB_0c081040:
  uVar9 = FUN_0c07b7f2();
  if (unaff_r9 != 0) {
    FUN_0c07bbb2();
    *(char *)((int)unaff_r4 + 0x42d) = (char)*(undefined4 *)(unaff_r7 + 0x10);
  }
  return uVar9;
}


