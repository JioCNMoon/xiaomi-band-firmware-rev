// FUN_0c7479f4 @ 0xc7479f4  (thumb)

uint * FUN_0c7479f4(int param_1,int *param_2)

{
  short *psVar1;
  code *pcVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  short sVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint *puVar19;
  uint uVar20;
  ushort uVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  ushort uStack_42;
  undefined1 auStack_40 [8];
  uint *puStack_38;
  uint *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  
  iVar6 = ctrl_data_init(0x28);
  func_0x0c4c8980(iVar6,0,0x28);
  puVar7 = (uint *)FUN_0c747018(param_2,&puStack_30,&puStack_38);
  if (puVar7 != (uint *)0x0) goto LAB_0c747a26;
  if (1 < ((uint)puStack_38 >> 3 & 0x1f) - 6) {
LAB_0c747a4e:
    puVar7 = (uint *)0x3;
    goto LAB_0c747a26;
  }
  *param_2 = (int)puStack_2c;
  puVar7 = (uint *)FUN_0c747124(&puStack_30,iVar6);
  if (puVar7 != (uint *)0x0) goto LAB_0c747a26;
  puVar13 = (ushort *)*param_2;
  if (((ushort *)param_2[1] <= puVar13) || (param_2[1] - (int)puVar13 == 1)) {
    puVar7 = (uint *)0x4;
    goto LAB_0c747a26;
  }
  uVar21 = (ushort)((*puVar13 & 0xff) << 8) | *puVar13 >> 8;
  *(ushort *)(iVar6 + 8) = uVar21;
  if (uVar21 < 7) goto LAB_0c747a4e;
  *param_2 = *param_2 + 2;
  puVar7 = (uint *)FUN_0c7472f0(param_2,iVar6 + 0xc);
  if ((puVar7 != (uint *)0x0) ||
     (puVar7 = (uint *)FUN_0c7470d0(param_2,iVar6 + 0x14), puVar7 != (uint *)0x0))
  goto LAB_0c747a26;
  puVar13 = (ushort *)ctrl_data_init(0x20);
  func_0x0c4c8980(puVar13,0,0x20);
  uVar15 = *(undefined4 *)(iVar6 + 0x20);
  uVar23 = *(undefined4 *)(iVar6 + 0x14);
  uVar25 = *(undefined4 *)(iVar6 + 0x1c);
  *(undefined4 *)(puVar13 + 8) = *(undefined4 *)(iVar6 + 0x18);
  *(undefined4 *)(puVar13 + 6) = uVar23;
  *(undefined4 *)(puVar13 + 10) = uVar25;
  *(undefined4 *)(puVar13 + 0xc) = uVar15;
  *(undefined1 *)(puVar13 + 0xe) = *(undefined1 *)(iVar6 + 0x24);
  puStack_38 = puVar7;
  puStack_34 = puVar7;
  FUN_0c747248(iVar6,&puStack_38,0xffff);
  sVar12 = 0;
  if (puStack_38 != (uint *)0x0) {
    puVar19 = puStack_38;
    do {
      piVar8 = (int *)FUN_0c72add4(8);
      for (puVar16 = *(ushort **)(iVar6 + 0xc); puVar16 != (ushort *)0x0;
          puVar16 = *(ushort **)(puVar16 + -4)) {
        puVar14 = *(undefined4 **)(*piRam2013c038 + 8);
        while( true ) {
          if (puVar14 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)software_udf(0xff,0xc747e14);
            (*pcVar2)();
          }
          puVar18 = (ushort *)*puVar14;
          uVar11 = *(uint *)((int)puVar18 + 5);
          if (*puVar19 ==
              (uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18)) break;
          puVar14 = (undefined4 *)puVar14[-1];
        }
        uVar21 = *puVar18;
        if (*puVar16 <= uVar21) goto LAB_0c747b7a;
LAB_0c747b6c:
        puVar18 = *(ushort **)(puVar18 + -2);
        if (puVar18 != (ushort *)0x0) {
          uVar21 = *puVar18;
          if (*puVar16 <= uVar21) {
LAB_0c747b7a:
            if (uVar21 <= puVar16[1]) {
              for (puVar17 = (ushort *)*piVar8; puVar17 != (ushort *)0x0;
                  puVar17 = *(ushort **)(puVar17 + -2)) {
                if (*puVar17 == uVar21) goto LAB_0c747b6c;
              }
              uVar15 = FUN_0c72add4(puVar18[1] + 4);
              FUN_0c72adf0(piVar8);
              func_0x0c4c8db0(uVar15,puVar18,puVar18[1] + 4);
            }
          }
          goto LAB_0c747b6c;
        }
      }
      if (*piVar8 == 0) {
        status_init(piVar8 + -1);
      }
      else {
        FUN_0c72adf0(puVar13 + 2,piVar8);
        iVar24 = *piVar8;
        if (iVar24 == 0) {
          sVar5 = 0;
        }
        else {
          sVar5 = 0;
          do {
            psVar1 = (short *)(iVar24 + 2);
            iVar24 = *(int *)(iVar24 + -4);
            sVar5 = sVar5 + *psVar1 + 3;
          } while (iVar24 != 0);
        }
        sVar5 = FUN_0c74710c(sVar5);
        sVar12 = sVar12 + sVar5;
      }
      puVar19 = (uint *)puVar19[-2];
    } while (puVar19 != (uint *)0x0);
  }
  reset_setting(&puStack_38);
  sVar5 = *(short *)(param_1 + 0x1e);
  uVar9 = FUN_0c74710c(sVar12);
  uVar21 = sVar5 - 8;
  uVar11 = (uint)uVar21;
  if ((char)puVar13[6] == '\0') {
    uVar20 = 0;
  }
  else {
    if (((char)puVar13[6] != '\x02') ||
       (uVar20 = (*(ushort *)((int)puVar13 + 0xd) & 0xff) << 8 |
                 (uint)(*(ushort *)((int)puVar13 + 0xd) >> 8), uVar9 <= uVar20)) {
      *puVar13 = uVar21;
      FUN_0c7481ac(puVar13 + 2);
      status_init(puVar13);
      puVar7 = (uint *)0x5;
      goto LAB_0c747a26;
    }
    uVar9 = uVar9 - uVar20 & 0xffff;
  }
  if (*(ushort *)(iVar6 + 8) < uVar9) {
    uVar9 = *(ushort *)(iVar6 + 8) + 2 & 0xffff;
    if (uVar9 <= uVar11) {
      uVar11 = uVar9;
    }
LAB_0c747dee:
    uVar9 = uVar11 - 2 & 0xffff;
    *(char *)(puVar13 + 7) = (char)(uVar20 + uVar9);
    iVar24 = 5;
    uVar3 = 2;
    *(char *)((int)puVar13 + 0xd) = (char)(uVar20 + uVar9 >> 8);
  }
  else {
    if (uVar11 < uVar9) goto LAB_0c747dee;
    iVar24 = 3;
    uVar3 = 0;
  }
  *(undefined1 *)(puVar13 + 6) = uVar3;
  *puVar13 = (ushort)uVar9;
  uStack_42 = (ushort)uVar20;
  puVar10 = (undefined1 *)FUN_0c746f78(7,*(undefined2 *)(param_1 + 0x22),uVar9 + iVar24 & 0xffff);
  puVar22 = puVar10 + 2;
  *puVar10 = (char)(*puVar13 >> 8);
  puVar10[1] = (char)*puVar13;
  uVar11 = (uint)*puVar13;
  puStack_30 = puVar22;
  puStack_2c = puVar22 + uVar11;
  bVar4 = FUN_0c746fb4(auStack_40,6,sVar12);
  if (uVar20 < bVar4) {
    if (puVar22 < puVar22 + uVar11) {
      uVar9 = bVar4 - uVar20 & 0xffff;
      if (uVar9 <= uVar11) {
        uVar11 = uVar9;
      }
      func_0x0c4c8db0(puVar22,auStack_40 + uVar20,uVar11);
      puStack_30 = puVar22 + uVar11;
    }
    uStack_42 = 0;
  }
  else {
    uStack_42 = (ushort)uVar20 - (ushort)bVar4;
  }
  while (piVar8 = (int *)FUN_0c72aee8(puVar13 + 2), uVar21 = uStack_42, piVar8 != (int *)0x0) {
    iVar24 = *piVar8;
    if (iVar24 == 0) {
      sVar12 = 0;
    }
    else {
      sVar12 = 0;
      do {
        psVar1 = (short *)(iVar24 + 2);
        iVar24 = *(int *)(iVar24 + -4);
        sVar12 = sVar12 + *psVar1 + 3;
      } while (iVar24 != 0);
    }
    uVar11 = (uint)uStack_42;
    bVar4 = FUN_0c746fb4(auStack_40,6,sVar12);
    if (uVar11 < bVar4) {
      if (puStack_30 < puStack_2c) {
        uVar20 = (int)puStack_2c - (int)puStack_30 & 0xffff;
        uVar9 = bVar4 - uVar11 & 0xffff;
        if (uVar20 <= uVar9) {
          uVar9 = uVar20;
        }
        if (uVar9 != 0) {
          iVar24 = func_0x0c4c8db0(puStack_30,auStack_40 + uVar11);
          puStack_30 = (undefined1 *)(iVar24 + uVar9);
        }
      }
      uStack_42 = 0;
    }
    else {
      uStack_42 = uVar21 - bVar4;
    }
    while (iVar24 = FUN_0c72aee8(piVar8), iVar24 != 0) {
      FUN_0c7471a0(&puStack_30,iVar24,&uStack_42);
      status_init(iVar24 + -4);
    }
    status_init(piVar8 + -1);
  }
  FUN_0c7470b8(puStack_30,puVar13 + 6);
  FUN_0c746f68(puVar10,param_1);
  status_init(puVar13);
LAB_0c747a26:
  reset_setting(iVar6);
  reset_setting(iVar6 + 0xc);
  status_init(iVar6);
  return puVar7;
}


