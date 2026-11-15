//  @ 0xc080ab8  (thumb)

undefined4 FUN_0c080ab8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  byte bVar8;
  char cVar9;
  ushort uVar10;
  undefined4 in_r3;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  code *pcVar14;
  int iVar15;
  int unaff_r7;
  undefined4 *unaff_r8;
  char *pcVar16;
  int unaff_r10;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x44) = in_r3;
    iVar1 = func_0x0c455414();
    *(int *)(unaff_r7 + (int)unaff_r5 * 4 + 0x54) = iVar1;
    iVar2 = iVar1;
    if (iVar1 == 0) goto LAB_0c080c0a;
    if (*(int *)(unaff_r7 + 0x44) != 0) {
      puVar12 = (undefined4 *)(unaff_r7 + 0x54 + (int)unaff_r5 * 4);
      do {
        unaff_r8 = puVar12 + 1;
        pcVar6 = (char *)*puVar12;
        do {
          *(char **)(unaff_r7 + 0x14) = pcVar6;
          pcVar16 = pcVar6 + 1;
          if (*pcVar6 == '\0') goto LAB_0c080b26;
          iVar2 = FUN_0c0667a4();
          pcVar6 = pcVar16;
        } while (iVar2 == 0);
        unaff_r5 = (undefined4 *)((int)unaff_r5 + 1);
        **(undefined1 **)(unaff_r7 + 0x14) = 0;
        do {
          pcVar6 = pcVar16;
          pcVar16 = pcVar6 + 1;
          if (*pcVar6 == '\0') break;
          *(char **)(unaff_r7 + 0x14) = pcVar6;
          iVar2 = FUN_0c0667a4();
          pcVar6 = *(char **)(unaff_r7 + 0x14);
        } while (iVar2 != 0);
        *unaff_r8 = pcVar6;
        puVar12 = unaff_r8;
      } while (unaff_r5 != (undefined4 *)0x14);
    }
LAB_0c080b26:
    unaff_r5 = (undefined4 *)((int)unaff_r5 + 1);
    if (0x13 < (int)unaff_r5) break;
    in_r3 = 0;
  } while( true );
LAB_0c080b2c:
  unaff_r8 = (undefined4 *)((int)unaff_r5 + -1);
  iVar2 = func_0x0c434c78(*(undefined4 *)(unaff_r7 + (int)unaff_r8 * 4 + 0x54),0x2c6ee170);
  if (iVar2 == 0) {
    *(undefined1 *)(unaff_r4 + 0x10b) = 1;
    unaff_r5 = unaff_r8;
  }
  if ((int)unaff_r5 < 3) {
LAB_0c080c7a:
    iVar2 = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
  }
  else {
    unaff_r8 = (undefined4 *)((int)unaff_r5 + -2);
    iVar1 = unaff_r7 + 0xa8 + (int)unaff_r8 * 4;
    iVar2 = func_0x0c434c78(*(undefined4 *)(iVar1 + -0x54),0x2c5ea436);
    if (iVar2 == 0) {
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)((int)unaff_r4 + 0x42d);
      *(undefined1 *)((int)unaff_r4 + 0x42d) = 1;
      iVar2 = FUN_0c07c894();
      uVar11 = 0x26;
    }
    else {
      iVar2 = func_0x0c434c78(*(undefined4 *)(iVar1 + -0x54),0x2c5ea438);
      if (iVar2 != 0) goto LAB_0c080c7a;
      *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)((int)unaff_r4 + 0x42d);
      *(undefined1 *)((int)unaff_r4 + 0x42d) = 1;
      iVar2 = FUN_0c07c894();
      uVar11 = 0x16;
    }
    *(undefined4 *)(unaff_r7 + 0xc) = uVar11;
    unaff_r5 = unaff_r8;
  }
  while( true ) {
    *(undefined4 *)(unaff_r7 + (int)unaff_r5 * 4 + 0x54) = 0;
    if (0x10 < (int)unaff_r5) {
      (*(code *)unaff_r4[5])();
    }
    uVar11 = *(undefined4 *)(unaff_r7 + 0x54);
    func_0x0c03bacc();
    if (*(char *)(unaff_r4 + 0x10b) != '\0') {
      *(undefined4 *)(unaff_r7 + 0x28) = 0;
      *(undefined4 *)(unaff_r7 + 0x2c) = 4;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      func_0x0c03c26c(0x11,unaff_r7 + 0x24,unaff_r7 + 0x34);
    }
    uVar3 = WiredEnable_Timer_CallBack(uVar11);
    *(uint *)(unaff_r7 + 8) = uVar3;
    if (0x24 < uVar3) {
      *(undefined4 *)(unaff_r7 + 0x14) = 2;
      goto LAB_0c080ef4;
    }
    iVar1 = FUN_0c064d28(unaff_r7 + 0x44);
    *(int *)(unaff_r7 + 0x14) = iVar1;
    if (iVar1 != 0) goto LAB_0c080ef4;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    iVar1 = *(int *)(unaff_r7 + 8) * 0x10;
    uVar3 = *(uint *)(iVar1 + 0x2c5e4fcc);
    if (uVar3 < 0x100) {
      uVar11 = *(undefined4 *)(iVar1 + 0x2c5e4fd0);
      *(char *)(unaff_r7 + 0x45) = (char)uVar3;
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar11;
      *(undefined1 *)(unaff_r7 + 0x44) = 4;
      if (iVar2 == 0) goto LAB_0c080cde;
      iVar1 = func_0x0c434888(iVar2);
      unaff_r8 = (undefined4 *)FUN_0c07112c(iVar1 + 0x18);
      if (unaff_r8 != (undefined4 *)0x0) {
        *(undefined1 *)(unaff_r8 + 1) = 3;
        unaff_r8[2] = 1;
        unaff_r8[3] = *(undefined4 *)(unaff_r7 + 0xc);
        unaff_r8[4] = 0x1a4;
        FUN_0c0669c8(unaff_r8 + 5,iVar2,iVar1 + 1);
        puVar12 = *(undefined4 **)(unaff_r7 + 0x20);
        puVar7 = *(undefined4 **)(unaff_r7 + 0x14);
        goto LAB_0c080cd0;
      }
      iVar1 = 0xc;
      goto LAB_0c080eea;
    }
    iVar1 = FUN_0c064d74();
LAB_0c080c0a:
    if (unaff_r5 != (undefined4 *)0x1) break;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    *(int *)(unaff_r7 + 0x10) = iVar1;
  }
  goto LAB_0c080b2c;
LAB_0c080cd0:
  if (puVar12 == (undefined4 *)0x0) {
    if (puVar7 == (undefined4 *)0x0) {
      *(undefined4 **)(unaff_r7 + 0x20) = unaff_r8;
    }
    else {
      *puVar7 = unaff_r8;
    }
    *unaff_r8 = 0;
LAB_0c080cde:
    puVar12 = *(undefined4 **)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fc8);
    uVar19 = func_0x0c03c47c(unaff_r7 + 0x44);
    if (puVar12 != (undefined4 *)0x0) goto LAB_0c080d0e;
    FUN_0c064b8a(0x2c5e8d00,99,0);
  }
  puVar7 = puVar12;
  puVar12 = (undefined4 *)*puVar7;
  goto LAB_0c080cd0;
LAB_0c080d0e:
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x20);
  bVar8 = 0;
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    uVar11 = getBasePriority();
    bVar8 = (byte)uVar11;
  }
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    setBasePriority(0x80);
  }
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    setBasePriority((uint)bVar8);
  }
  func_0x0c03bacc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x80,(uint)bVar8);
  piVar4 = (int *)FUN_0c071140(0x2c);
  if (piVar4 == (int *)0x0) {
    iVar15 = -0xc;
LAB_0c080d64:
    iVar1 = -iVar15;
    iVar15 = unaff_r10;
  }
  else {
    iVar15 = -2;
    cVar9 = *(char *)(iRam200b11d0 + 0x10);
    if (cVar9 == '\0') {
      cVar9 = 'd';
    }
    *(char *)(piVar4 + 7) = cVar9;
    func_0x0c03bacc();
    for (piVar17 = (int *)iRam200af830; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
      iVar15 = (*(code *)piVar17[1])(piVar4,puVar12,0);
      if (iVar15 == 0) {
        piVar4[10] = piVar17[2];
        func_0x0c03b900();
        goto LAB_0c080d8a;
      }
    }
    func_0x0c03b900();
    if (iVar15 < 0) {
LAB_0c080d5e:
      FUN_0c0707a4(piVar4);
      goto LAB_0c080d64;
    }
LAB_0c080d8a:
    if (*(char *)(unaff_r7 + 0x45) != '\0') {
      *(char *)(piVar4 + 7) = *(char *)(unaff_r7 + 0x45);
    }
    if (*(int *)(unaff_r7 + 0x4c) != 0) {
      piVar4[8] = *(int *)(unaff_r7 + 0x4c);
    }
    if (*(int *)(unaff_r7 + 0x50) != 0) {
      piVar4[9] = *(int *)(unaff_r7 + 0x50);
    }
    func_0x0c03bacc();
    if ((*piVar4 == 0) || (piVar4[8] == 0)) {
      iVar15 = -0x16;
LAB_0c080e1e:
      func_0x0c03b900();
      if (((code *)piVar4[10] == (code *)0x0) || (iVar1 = (*(code *)piVar4[10])(piVar4), -1 < iVar1)
         ) {
        if (piVar4[1] != 0) {
          func_0x0c45e9a0(piVar4[1],piVar4[6]);
        }
        piVar17 = piVar4 + 1;
        piVar13 = piVar4 + 5;
        do {
          piVar17 = piVar17 + 1;
          if (*piVar17 != 0) {
            *(int **)(unaff_r7 + 4) = piVar13;
            FUN_0c070790();
            piVar13 = *(int **)(unaff_r7 + 4);
          }
        } while (piVar13 != piVar17);
      }
      goto LAB_0c080d5e;
    }
    iVar1 = FUN_0c071140(0xb0);
    if (iVar1 == 0) {
      iVar15 = -0xc;
      goto LAB_0c080e1e;
    }
    func_0x0c03a9c0();
    uVar3 = piVar4[8];
    puVar7 = *(undefined4 **)(unaff_r7 + 0x54);
    bVar18 = (uVar3 & 0xff000000) != 0;
    if (bVar18) {
      uVar3 = (uint)*(ushort *)(iVar1 + 0x1e);
    }
    uVar10 = (ushort)uVar3;
    if (bVar18) {
      uVar10 = uVar10 | 2;
    }
    if (bVar18) {
      *(ushort *)(iVar1 + 0x1e) = uVar10;
    }
    piVar4[8] = piVar4[8] & 0xffffff;
    if (puVar7 != (undefined4 *)0x0) {
      puVar12 = puVar7;
    }
    iVar15 = func_0x0c03ff34(iVar1,puVar12,(char)piVar4[7],piVar4[9]);
    if (iVar15 < 0) {
      FUN_0c0707a4(iVar1);
      goto LAB_0c080e1e;
    }
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       (iVar15 = func_0x0c03ac6a(iVar1,*(int *)(unaff_r7 + 4)), iVar15 < 0)) {
      if (piVar4[9] != 0) {
        *(undefined4 *)(iVar1 + 0x44) = 0;
      }
      func_0x0c03f938(iVar1);
      goto LAB_0c080e1e;
    }
    iVar15 = *(int *)(iVar1 + 0xc);
    func_0x0c03c7d4(iVar1);
    if (iVar15 < 0) goto LAB_0c080e1e;
    FUN_0c0707a4(piVar4);
    func_0x0c03b900();
    func_0x0c03c874(iVar15,unaff_r7 + 0x44);
    iVar1 = 0;
  }
  func_0x0c03b900();
  if (iVar1 == 0) {
LAB_0c080f88:
    func_0x0c47dd80(unaff_r7 + 0x20);
    if (*(char *)(unaff_r4 + 0x10b) != '\0') {
      func_0x0c03c26c(0x11,unaff_r7 + 0x34,0);
      func_0x0c03bc74(iVar15,unaff_r7 + 0x44);
      (*(code *)unaff_r4[6])();
      func_0x0c03b900();
      goto LAB_0c081040;
    }
    cVar9 = *(char *)(unaff_r4 + 0x117);
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    if (cVar9 == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)unaff_r4[4])();
    }
    iVar15 = func_0x0c03db90(iVar15,unaff_r7 + 0x44,4);
    if (iVar15 < 0) {
      piVar4 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar4 != 10) {
        (*(code *)unaff_r4[5])();
        *(int *)(unaff_r7 + 0x14) = iVar15;
      }
    }
    else {
      iVar15 = *(int *)(unaff_r7 + 0x44);
      if (iVar15 != 0) {
        iVar15 = 1;
      }
      *(int *)(unaff_r7 + 0x14) = iVar15;
    }
    if ((*(char *)(unaff_r4 + 0x117) != '\0') && (iVar1 == 0)) {
      (*(code *)unaff_r4[4])();
    }
    func_0x0c03b900();
    if (-1 < *(int *)(unaff_r7 + 0x14)) goto LAB_0c081040;
  }
  else {
    iVar15 = *(int *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fd4);
    if (iVar15 != 0) {
      iVar15 = func_0x0c45b88e(*(undefined4 *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fc8),iVar15,
                               unaff_r7 + 0x20,unaff_r7 + 0x44);
      if (-1 < iVar15) goto LAB_0c080f88;
      iVar1 = -iVar15;
    }
LAB_0c080eea:
    func_0x0c47dd80(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x14) = iVar1;
LAB_0c080ef4:
    puVar12 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar12 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c03b900();
  }
  if (*(char *)((int)unaff_r4 + 0x42d) == '\0') {
    iVar1 = -1;
  }
  else {
    iVar1 = func_0x0c2fe30c(iVar2,*(undefined4 *)(unaff_r7 + 0xc),0x1b6);
    if (iVar1 < 0) {
      pcVar14 = (code *)unaff_r4[5];
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
      nfc_app_bridge_sem_timedwait();
      (*pcVar14)();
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
    iVar15 = (*(code *)*unaff_r4)();
    if (iVar15 != 0) {
      piVar4 = (int *)FUN_0c07112c(0x60);
      if (piVar4 != (int *)0x0) {
        puVar7 = (undefined4 *)0x0;
        *piVar4 = iVar15;
        piVar4[1] = iVar1;
        puVar12 = (undefined4 *)(unaff_r7 + 0x54);
        piVar17 = piVar4 + 2;
        *piVar17 = (int)unaff_r5;
        do {
          uVar11 = *puVar12;
          *(undefined4 **)(unaff_r7 + 0xc) = puVar7;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar12 + 1;
          iVar5 = FUN_0c06756c(uVar11);
          puVar12 = *(undefined4 **)(unaff_r7 + 0x14);
          puVar7 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + 1);
          piVar17 = piVar17 + 1;
          *piVar17 = iVar5;
        } while (unaff_r5 != puVar7);
        if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
          (**(code **)(iVar15 + 0x20))(iVar15,iVar1,0);
        }
        iVar1 = func_0x0c03bc74(0,unaff_r7 + 0x24);
        if (iVar1 == 0) {
          iVar1 = unaff_r4[0x10c];
          if (iVar1 != 0) {
            iVar15 = *(int *)(unaff_r7 + 0x24) - iVar1;
            if (iVar1 < 0) {
              if (0xfe < iVar15) {
                iVar15 = 0xff;
              }
            }
            else if (iVar15 < 1) {
              iVar15 = 1;
            }
            *(int *)(unaff_r7 + 0x24) = iVar15;
          }
          FUN_0c064744(unaff_r7 + 0x44);
          *(undefined1 *)(unaff_r7 + 0x45) = 1;
          *(char *)(unaff_r7 + 0x44) = (char)*(undefined4 *)(unaff_r7 + 0x24);
          iVar1 = FUN_0c066a00(unaff_r7 + 0x34,unaff_r7 + 0x44,&UNK_0c100305,piVar4);
          if (iVar1 == 0) {
            func_0x0c0401ac(*(undefined4 *)(unaff_r7 + 0x34));
            (*(code *)unaff_r4[6])();
            goto LAB_0c081040;
          }
          pcVar14 = (code *)unaff_r4[5];
        }
        else {
          pcVar14 = (code *)unaff_r4[5];
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
          nfc_app_bridge_sem_timedwait();
        }
        (*pcVar14)();
        setUint16(piVar4);
        goto LAB_0c081040;
      }
      (**(code **)(iVar15 + 8))(iVar15);
    }
    if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
      func_0x0c2fdba4(iVar1);
    }
  }
LAB_0c081040:
  uVar11 = FUN_0c07b7f2();
  if (iVar2 != 0) {
    FUN_0c07bbb2(iVar2);
    *(char *)((int)unaff_r4 + 0x42d) = (char)*(undefined4 *)(unaff_r7 + 0x10);
  }
  return uVar11;
}


