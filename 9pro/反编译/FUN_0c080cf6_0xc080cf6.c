//  @ 0xc080cf6  (thumb)

undefined4 FUN_0c080cf6(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  undefined4 *in_r3;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *unaff_r4;
  int unaff_r5;
  code *pcVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *piVar14;
  bool bVar15;
  undefined4 *unaff_s16;
  undefined8 uVar16;
  undefined4 uVar8;
  
  do {
    FUN_0c064b8a(0x2c5e8d00,99,unaff_s16);
    do {
      puVar2 = in_r3;
      in_r3 = (undefined4 *)*puVar2;
    } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 **)(unaff_r7 + 0x20) = unaff_r8;
    }
    else {
      *puVar2 = unaff_r8;
    }
    *unaff_r8 = 0;
    in_r3 = *(undefined4 **)(unaff_r6 + *(int *)(unaff_r7 + 8) * 0x10);
    uVar16 = func_0x0c03c47c(unaff_r7 + 0x44);
    unaff_s16 = in_r3;
  } while (in_r3 == (undefined4 *)0x0);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x20);
  bVar5 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar8 = getBasePriority();
    bVar5 = (byte)uVar8;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar5);
  }
  func_0x0c03bacc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0x80,(uint)bVar5);
  piVar1 = (int *)FUN_0c071140(0x2c);
  if (piVar1 == (int *)0x0) {
    iVar13 = -0xc;
LAB_0c080d64:
    iVar3 = -iVar13;
    iVar13 = unaff_r10;
  }
  else {
    iVar13 = -2;
    cVar6 = *(char *)(iRam200b11d0 + 0x10);
    if (cVar6 == '\0') {
      cVar6 = 'd';
    }
    *(char *)(piVar1 + 7) = cVar6;
    func_0x0c03bacc();
    for (piVar14 = (int *)iRam200af830; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
      iVar13 = (*(code *)piVar14[1])(piVar1,in_r3,0);
      if (iVar13 == 0) {
        piVar1[10] = piVar14[2];
        func_0x0c03b900();
        goto LAB_0c080d8a;
      }
    }
    func_0x0c03b900();
    if (iVar13 < 0) {
LAB_0c080d5e:
      FUN_0c0707a4(piVar1);
      goto LAB_0c080d64;
    }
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
      iVar13 = -0x16;
LAB_0c080e1e:
      func_0x0c03b900();
      if (((code *)piVar1[10] == (code *)0x0) || (iVar3 = (*(code *)piVar1[10])(piVar1), -1 < iVar3)
         ) {
        if (piVar1[1] != 0) {
          func_0x0c45e9a0(piVar1[1],piVar1[6]);
        }
        piVar14 = piVar1 + 1;
        piVar10 = piVar1 + 5;
        do {
          piVar14 = piVar14 + 1;
          if (*piVar14 != 0) {
            *(int **)(unaff_r7 + 4) = piVar10;
            FUN_0c070790();
            piVar10 = *(int **)(unaff_r7 + 4);
          }
        } while (piVar10 != piVar14);
      }
      goto LAB_0c080d5e;
    }
    iVar3 = FUN_0c071140(0xb0);
    if (iVar3 == 0) {
      iVar13 = -0xc;
      goto LAB_0c080e1e;
    }
    func_0x0c03a9c0();
    uVar9 = piVar1[8];
    puVar2 = *(undefined4 **)(unaff_r7 + 0x54);
    bVar15 = (uVar9 & 0xff000000) != 0;
    if (bVar15) {
      uVar9 = (uint)*(ushort *)(iVar3 + 0x1e);
    }
    uVar7 = (ushort)uVar9;
    if (bVar15) {
      uVar7 = uVar7 | 2;
    }
    if (bVar15) {
      *(ushort *)(iVar3 + 0x1e) = uVar7;
    }
    piVar1[8] = piVar1[8] & 0xffffff;
    if (puVar2 != (undefined4 *)0x0) {
      in_r3 = puVar2;
    }
    iVar13 = func_0x0c03ff34(iVar3,in_r3,(char)piVar1[7],piVar1[9]);
    if (iVar13 < 0) {
      FUN_0c0707a4(iVar3);
      goto LAB_0c080e1e;
    }
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       (iVar13 = func_0x0c03ac6a(iVar3,*(int *)(unaff_r7 + 4)), iVar13 < 0)) {
      if (piVar1[9] != 0) {
        *(undefined4 *)(iVar3 + 0x44) = 0;
      }
      func_0x0c03f938(iVar3);
      goto LAB_0c080e1e;
    }
    iVar13 = *(int *)(iVar3 + 0xc);
    func_0x0c03c7d4(iVar3);
    if (iVar13 < 0) goto LAB_0c080e1e;
    FUN_0c0707a4(piVar1);
    func_0x0c03b900();
    func_0x0c03c874(iVar13,unaff_r7 + 0x44);
    iVar3 = 0;
  }
  func_0x0c03b900();
  if (iVar3 == 0) {
LAB_0c080f88:
    func_0x0c47dd80(unaff_r7 + 0x20);
    if (*(char *)(unaff_r4 + 0x10b) != '\0') {
      func_0x0c03c26c(0x11,unaff_r7 + 0x34,0);
      func_0x0c03bc74(iVar13,unaff_r7 + 0x44);
      (*(code *)unaff_r4[6])();
      func_0x0c03b900();
      goto LAB_0c081040;
    }
    cVar6 = *(char *)(unaff_r4 + 0x117);
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    if (cVar6 == '\0') {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(code *)unaff_r4[4])();
    }
    iVar13 = func_0x0c03db90(iVar13,unaff_r7 + 0x44,4);
    if (iVar13 < 0) {
      piVar1 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar1 != 10) {
        (*(code *)unaff_r4[5])();
        *(int *)(unaff_r7 + 0x14) = iVar13;
      }
    }
    else {
      iVar13 = *(int *)(unaff_r7 + 0x44);
      if (iVar13 != 0) {
        iVar13 = 1;
      }
      *(int *)(unaff_r7 + 0x14) = iVar13;
    }
    if ((*(char *)(unaff_r4 + 0x117) != '\0') && (iVar3 == 0)) {
      (*(code *)unaff_r4[4])();
    }
    func_0x0c03b900();
    if (-1 < *(int *)(unaff_r7 + 0x14)) goto LAB_0c081040;
  }
  else {
    iVar13 = *(int *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fd4);
    if (iVar13 != 0) {
      iVar13 = func_0x0c45b88e(*(undefined4 *)(*(int *)(unaff_r7 + 8) * 0x10 + 0x2c5e4fc8),iVar13,
                               unaff_r7 + 0x20,unaff_r7 + 0x44);
      if (-1 < iVar13) goto LAB_0c080f88;
      iVar3 = -iVar13;
    }
    func_0x0c47dd80(unaff_r7 + 0x20);
    *(int *)(unaff_r7 + 0x14) = iVar3;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar2 = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0c03b900();
  }
  if (*(char *)((int)unaff_r4 + 0x42d) == '\0') {
    iVar13 = -1;
  }
  else {
    iVar13 = func_0x0c2fe30c();
    if (iVar13 < 0) {
      pcVar12 = (code *)unaff_r4[5];
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
      nfc_app_bridge_sem_timedwait();
      (*pcVar12)();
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
    iVar3 = (*(code *)*unaff_r4)();
    if (iVar3 != 0) {
      piVar1 = (int *)FUN_0c07112c(0x60);
      if (piVar1 != (int *)0x0) {
        iVar11 = 0;
        *piVar1 = iVar3;
        piVar1[1] = iVar13;
        puVar2 = (undefined4 *)(unaff_r7 + 0x54);
        piVar14 = piVar1 + 2;
        *piVar14 = unaff_r5;
        do {
          uVar8 = *puVar2;
          *(int *)(unaff_r7 + 0xc) = iVar11;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar2 + 1;
          iVar4 = FUN_0c06756c(uVar8);
          puVar2 = *(undefined4 **)(unaff_r7 + 0x14);
          iVar11 = *(int *)(unaff_r7 + 0xc) + 1;
          piVar14 = piVar14 + 1;
          *piVar14 = iVar4;
        } while (unaff_r5 != iVar11);
        if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
          (**(code **)(iVar3 + 0x20))(iVar3,iVar13,0);
        }
        iVar13 = func_0x0c03bc74(0,unaff_r7 + 0x24);
        if (iVar13 == 0) {
          iVar13 = unaff_r4[0x10c];
          if (iVar13 != 0) {
            iVar3 = *(int *)(unaff_r7 + 0x24) - iVar13;
            if (iVar13 < 0) {
              if (0xfe < iVar3) {
                iVar3 = 0xff;
              }
            }
            else if (iVar3 < 1) {
              iVar3 = 1;
            }
            *(int *)(unaff_r7 + 0x24) = iVar3;
          }
          FUN_0c064744(unaff_r7 + 0x44);
          *(undefined1 *)(unaff_r7 + 0x45) = 1;
          *(char *)(unaff_r7 + 0x44) = (char)*(undefined4 *)(unaff_r7 + 0x24);
          iVar13 = FUN_0c066a00(unaff_r7 + 0x34,unaff_r7 + 0x44,&UNK_0c100305,piVar1);
          if (iVar13 == 0) {
            func_0x0c0401ac(*(undefined4 *)(unaff_r7 + 0x34));
            (*(code *)unaff_r4[6])();
            goto LAB_0c081040;
          }
          pcVar12 = (code *)unaff_r4[5];
        }
        else {
          pcVar12 = (code *)unaff_r4[5];
          *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x54);
          nfc_app_bridge_sem_timedwait();
        }
        (*pcVar12)();
        setUint16(piVar1);
        goto LAB_0c081040;
      }
      (**(code **)(iVar3 + 8))(iVar3);
    }
    if (*(char *)((int)unaff_r4 + 0x42d) != '\0') {
      func_0x0c2fdba4(iVar13);
    }
  }
LAB_0c081040:
  uVar8 = FUN_0c07b7f2();
  if (unaff_r9 != 0) {
    FUN_0c07bbb2();
    *(char *)((int)unaff_r4 + 0x42d) = (char)*(undefined4 *)(unaff_r7 + 0x10);
  }
  return uVar8;
}


