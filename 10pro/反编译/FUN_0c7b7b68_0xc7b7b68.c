// FUN_0c7b7b68 @ 0xc7b7b68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b7b68(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 uVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r4;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar16;
  int *unaff_r8;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *puVar19;
  bool bVar20;
  undefined8 uVar21;
  
  *(int *)(param_2 + 8) = param_3;
  piVar15 = *(int **)(param_3 + 8);
  *(int **)(param_1 + 8) = piVar15;
  iVar7 = *piVar15;
  if (param_3 == iVar7) {
    *piVar15 = param_1;
  }
  if (param_3 != iVar7) {
    piVar15[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  puVar19 = *(undefined4 **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar15 = (int *)puVar19[1];
  *(undefined1 *)(puVar19 + 3) = 0;
  iVar7 = *piVar15;
  puVar19[1] = iVar7;
  if (iVar7 != 0) {
    *(undefined4 **)(iVar7 + 8) = puVar19;
  }
  puVar8 = (undefined4 *)puVar19[2];
  piVar15[2] = (int)puVar8;
  puVar6 = (undefined4 *)*puVar8;
  if (puVar19 == puVar6) {
    *puVar8 = piVar15;
  }
  if (puVar19 != puVar6) {
    puVar8[1] = piVar15;
  }
  *piVar15 = (int)puVar19;
  puVar19[2] = piVar15;
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  puVar6 = (undefined4 *)async_complete_screen_state_change(1,0x88);
  piVar15 = (int *)0x29d;
  FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
  *puVar6 = unaff_r8;
  unaff_r8[4] = (int)puVar6;
  iVar7 = FUN_0c223994(*(undefined4 *)(unaff_r4 + 0xc),puVar6);
  if (iVar7 != 0) goto LAB_0c7b7ac0;
  iVar2 = FUN_0c223b84(puVar6,&UNK_0c876f3d,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c124180(0x2cc8d9bc,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto LAB_0c7b77da;
  uVar21 = app_weather_get_local_icon(puVar6);
  uVar4 = (undefined4)uVar21;
  uVar16 = **(undefined4 **)unaff_r6;
  uVar17 = (*(undefined4 **)unaff_r6)[1];
  iVar2 = FUN_0c7a0f64(uVar4,(int)((ulonglong)uVar21 >> 0x20),uVar16,uVar17);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252);
  if (iVar2 != 7) goto LAB_0c7b77da;
  iVar2 = ALA_DeInit(uVar4,extraout_r1,uVar16,uVar17);
  if (iVar2 == 0) {
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto LAB_0c7b77da;
  }
  uVar3 = func_0x0c4c85b0();
  if (uVar3 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar3 << 1);
    iVar10 = unaff_r7 + 0x1d;
    if (uVar3 != 0) goto LAB_0c7b7a54;
  }
  else {
    uVar18 = uVar3 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar18);
    *(uint *)(unaff_r7 + 0x1c) = uVar18 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar3;
    *(int *)(unaff_r7 + 0x24) = iVar10;
LAB_0c7b7a54:
    iVar10 = func_0x0c4c7d80(iVar10,iVar2,uVar3);
  }
  puVar19 = (undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar10 + uVar3) = 0;
  *(undefined4 *)(unaff_r7 + 4) = *puVar19;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c7a10dc(uVar4,iVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto LAB_0c7b77da;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
LAB_0c7b77da:
    charger_fault_proc(puVar6,*(undefined4 *)(unaff_r7 + 0x58),0xca,0x2cc8e460);
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
  unaff_r6 = (byte *)FUN_0c689664(0x18);
  if (unaff_r6 == (byte *)0x0) {
    if ((int)(uRam00000000 << 0x1f) < 0) {
      FUN_0c688864(uRam00000008,uRam00000000 & 0xfffffffe);
    }
  }
  else {
    unaff_r6[0] = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    unaff_r6[4] = 0;
    unaff_r6[5] = 0;
    unaff_r6[6] = 0;
    unaff_r6[7] = 0;
    unaff_r6[8] = 0;
    unaff_r6[9] = 0;
    unaff_r6[10] = 0;
    unaff_r6[0xb] = 0;
    unaff_r6[0xc] = 0;
    unaff_r6[0xd] = 0;
    unaff_r6[0xe] = 0;
    unaff_r6[0xf] = 0;
    unaff_r6[0x10] = 0;
    unaff_r6[0x11] = 0;
    unaff_r6[0x12] = 0;
    unaff_r6[0x13] = 0;
    unaff_r6[0x14] = 0;
    unaff_r6[0x15] = 0;
    unaff_r6[0x16] = 0;
    unaff_r6[0x17] = 0;
  }
  uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar4;
  *(undefined4 *)(unaff_r6 + 8) = uVar16;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar4;
  piVar15 = (int *)0x20;
  piVar14 = piVar15;
  if (piRam00000020 != (int *)0x0) {
    pbVar11 = (byte *)piRam00000020[4];
    bVar20 = pbVar11 <= unaff_r6;
    piVar14 = piRam00000020;
    if (bVar20) goto LAB_0c7b78c0;
    while (piVar12 = (int *)*piVar14, piVar15 = piVar14, piVar12 != (int *)0x0) {
      while( true ) {
        pbVar11 = (byte *)piVar12[4];
        bVar20 = pbVar11 <= unaff_r6;
        piVar14 = piVar12;
        if (!bVar20) break;
LAB_0c7b78c0:
        if (!bVar20 || unaff_r6 == pbVar11) {
          unaff_r8 = piVar15;
          if (*piVar15 != 0) goto LAB_0c7b799e;
          goto LAB_0c7b78ce;
        }
        piVar12 = (int *)piVar14[1];
        piVar15 = piVar14 + 1;
        if (piVar12 == (int *)0x0) goto LAB_0c7b78ce;
      }
    }
  }
LAB_0c7b78ce:
  piVar12 = (int *)FUN_0c689664(0x14);
  *piVar12 = 0;
  piVar12[1] = 0;
  piVar12[2] = (int)piVar14;
  piVar12[4] = (int)unaff_r6;
  *piVar15 = (int)piVar12;
  piVar14 = piRam00000020;
  piVar13 = (int *)*piRam0000001c;
  if (piVar13 != (int *)0x0) {
    piVar12 = (int *)*piVar15;
    piRam0000001c = piVar13;
  }
  bVar20 = piVar12 == piRam00000020;
  if (bVar20) {
    piVar13 = (int *)0x1;
  }
  uVar9 = SUB41(piVar13,0);
  if (!bVar20) {
    uVar9 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar9;
  if (!bVar20) {
    do {
      piVar13 = (int *)piVar12[2];
      if ((char)piVar13[3] != '\0') break;
      piVar15 = (int *)piVar13[2];
      piVar5 = (int *)*piVar15;
      if (piVar13 == piVar5) {
        piVar5 = (int *)piVar15[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar13 != piVar12) {
            piVar12 = (int *)piVar13[1];
            iVar2 = *piVar12;
            piVar13[1] = iVar2;
            piVar14 = piVar15;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar13;
              piVar14 = (int *)piVar13[2];
            }
            piVar12[2] = (int)piVar14;
            piVar5 = (int *)*piVar14;
            if (piVar13 == piVar5) {
              *piVar14 = (int)piVar12;
            }
            if (piVar13 != piVar5) {
              piVar14[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar13;
            piVar13[2] = (int)piVar12;
            piVar13 = piVar12;
          }
          piVar14 = (int *)piVar13[2];
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          iVar10 = *piVar14;
          iVar2 = *(int *)(iVar10 + 4);
          *piVar14 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar14;
          }
          piVar13 = (int *)piVar14[2];
          *(int **)(iVar10 + 8) = piVar13;
          piVar12 = (int *)*piVar13;
          if (piVar14 == piVar12) {
            *piVar13 = iVar10;
          }
          if (piVar14 != piVar12) {
            piVar13[1] = iVar10;
          }
          *(int **)(iVar10 + 4) = piVar14;
          piVar14[2] = iVar10;
          break;
        }
      }
      else {
        unaff_r8 = piVar15;
        if (piVar5 == (int *)0x0) goto LAB_0c7b7acc;
        if ((char)piVar5[3] != '\0') goto LAB_0c7b7acc;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar15 + 3) = piVar14 == piVar15;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar12 = piVar15;
    } while (piVar14 != piVar15);
  }
  while( true ) {
    *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
    unaff_r8 = piVar15;
LAB_0c7b799e:
    piVar15 = *(int **)(iVar7 + 0x10);
    if (piVar15 == (int *)0x5) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
LAB_0c7b7ac0:
    piVar13 = (int *)0x0;
    piVar12 = (int *)FUN_0c124180(0x2cc8d9bc,0x2a2);
LAB_0c7b7acc:
    if ((int *)*piVar13 == piVar12) {
      iVar2 = piVar12[1];
      *piVar13 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = piVar13;
        piVar15 = (int *)piVar13[2];
      }
      piVar12[2] = (int)piVar15;
      piVar14 = (int *)*piVar15;
      if (piVar13 == piVar14) {
        *piVar15 = (int)piVar12;
      }
      if (piVar13 != piVar14) {
        piVar15[1] = (int)piVar12;
      }
      piVar12[1] = (int)piVar13;
      piVar13[2] = (int)piVar12;
      piVar13 = piVar12;
      unaff_r8 = (int *)piVar12[2];
    }
    piVar15 = unaff_r8;
    *(undefined1 *)(piVar13 + 3) = 1;
    piVar14 = (int *)piVar15[1];
    *(undefined1 *)(piVar15 + 3) = 0;
    iVar2 = *piVar14;
    piVar15[1] = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar15;
    }
    puVar6 = (undefined4 *)piVar15[2];
    piVar14[2] = (int)puVar6;
    piVar12 = (int *)*puVar6;
    if (piVar15 == piVar12) {
      *puVar6 = piVar14;
    }
    if (piVar15 != piVar12) {
      puVar6[1] = piVar14;
    }
    *piVar14 = (int)piVar15;
    piVar15[2] = (int)piVar14;
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar3 = *(uint *)(unaff_r6 + 4);
    pbVar11 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar11 = unaff_r6 + 1;
    uVar3 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar11;
  *(uint *)(unaff_r7 + 0x20) = uVar3;
  FUN_0c228684(*(undefined4 *)(iVar7 + 0x18),0,puVar19,&UNK_0c876f0d);
  return;
}


