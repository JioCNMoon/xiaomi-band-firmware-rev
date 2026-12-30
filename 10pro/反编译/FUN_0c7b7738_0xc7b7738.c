// FUN_0c7b7738 @ 0xc7b7738  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c7b7738(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r4;
  byte *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar15;
  undefined4 *unaff_r9;
  undefined4 uVar16;
  uint uVar17;
  char in_ZR;
  bool bVar18;
  undefined8 uVar19;
  
  if (in_ZR != '\0') {
    *param_2 = param_3;
  }
  if (in_ZR == '\0') {
    param_2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x88);
  piVar9 = (int *)0x29d;
  FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
  *puVar2 = unaff_r8;
  unaff_r8[4] = (int)puVar2;
  iVar3 = FUN_0c223994(*(undefined4 *)(unaff_r4 + 0xc),puVar2);
  if (iVar3 != 0) goto LAB_0c7b7ac0;
  iVar4 = FUN_0c223b84(puVar2,&UNK_0c876f3d,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f);
  if (iVar4 == 0) {
    return;
  }
  FUN_0c124180(0x2cc8d9bc,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto LAB_0c7b77da;
  uVar19 = app_weather_get_local_icon(puVar2);
  uVar6 = (undefined4)uVar19;
  uVar15 = **(undefined4 **)unaff_r6;
  uVar16 = (*(undefined4 **)unaff_r6)[1];
  iVar4 = FUN_0c7a0f64(uVar6,(int)((ulonglong)uVar19 >> 0x20),uVar15,uVar16);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252);
  if (iVar4 != 7) goto LAB_0c7b77da;
  iVar4 = ALA_DeInit(uVar6,extraout_r1,uVar15,uVar16);
  if (iVar4 == 0) {
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto LAB_0c7b77da;
  }
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar5 << 1);
    iVar10 = unaff_r7 + 0x1d;
    if (uVar5 != 0) goto LAB_0c7b7a54;
  }
  else {
    uVar17 = uVar5 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar17);
    *(uint *)(unaff_r7 + 0x1c) = uVar17 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar5;
    *(int *)(unaff_r7 + 0x24) = iVar10;
LAB_0c7b7a54:
    iVar10 = func_0x0c4c7d80(iVar10,iVar4,uVar5);
  }
  unaff_r9 = (undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar10 + uVar5) = 0;
  *(undefined4 *)(unaff_r7 + 4) = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c7a10dc(uVar6,iVar4);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto LAB_0c7b77da;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
LAB_0c7b77da:
    charger_fault_proc(puVar2,*(undefined4 *)(unaff_r7 + 0x58),0xca,0x2cc8e460);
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
  uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar6;
  *(undefined4 *)(unaff_r6 + 8) = uVar15;
  uVar6 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar6;
  piVar9 = (int *)0x20;
  piVar14 = piVar9;
  if (piRam00000020 != (int *)0x0) {
    pbVar11 = (byte *)piRam00000020[4];
    bVar18 = pbVar11 <= unaff_r6;
    piVar14 = piRam00000020;
    if (bVar18) goto LAB_0c7b78c0;
    while (piVar12 = (int *)*piVar14, piVar9 = piVar14, piVar12 != (int *)0x0) {
      while( true ) {
        pbVar11 = (byte *)piVar12[4];
        bVar18 = pbVar11 <= unaff_r6;
        piVar14 = piVar12;
        if (!bVar18) break;
LAB_0c7b78c0:
        if (!bVar18 || unaff_r6 == pbVar11) {
          unaff_r8 = piVar9;
          if (*piVar9 != 0) goto LAB_0c7b799e;
          goto LAB_0c7b78ce;
        }
        piVar12 = (int *)piVar14[1];
        piVar9 = piVar14 + 1;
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
  *piVar9 = (int)piVar12;
  piVar14 = piRam00000020;
  piVar13 = (int *)*piRam0000001c;
  if (piVar13 != (int *)0x0) {
    piVar12 = (int *)*piVar9;
    piRam0000001c = piVar13;
  }
  bVar18 = piVar12 == piRam00000020;
  if (bVar18) {
    piVar13 = (int *)0x1;
  }
  uVar8 = SUB41(piVar13,0);
  if (!bVar18) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar8;
  if (!bVar18) {
    do {
      piVar13 = (int *)piVar12[2];
      if ((char)piVar13[3] != '\0') break;
      piVar9 = (int *)piVar13[2];
      piVar7 = (int *)*piVar9;
      if (piVar13 == piVar7) {
        piVar7 = (int *)piVar9[1];
        if ((piVar7 == (int *)0x0) || ((char)piVar7[3] != '\0')) {
          if ((int *)*piVar13 != piVar12) {
            piVar12 = (int *)piVar13[1];
            iVar4 = *piVar12;
            piVar13[1] = iVar4;
            piVar14 = piVar9;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 8) = piVar13;
              piVar14 = (int *)piVar13[2];
            }
            piVar12[2] = (int)piVar14;
            piVar7 = (int *)*piVar14;
            if (piVar13 == piVar7) {
              *piVar14 = (int)piVar12;
            }
            if (piVar13 != piVar7) {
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
          iVar4 = *(int *)(iVar10 + 4);
          *piVar14 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar14;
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
        unaff_r8 = piVar9;
        if (piVar7 == (int *)0x0) goto LAB_0c7b7acc;
        if ((char)piVar7[3] != '\0') goto LAB_0c7b7acc;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar14 == piVar9;
      *(undefined1 *)(piVar7 + 3) = 1;
      piVar12 = piVar9;
    } while (piVar14 != piVar9);
  }
  while( true ) {
    *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + 1;
    unaff_r8 = piVar9;
LAB_0c7b799e:
    piVar9 = *(int **)(iVar3 + 0x10);
    if (piVar9 == (int *)0x5) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
LAB_0c7b7ac0:
    piVar13 = (int *)0x0;
    piVar12 = (int *)FUN_0c124180(0x2cc8d9bc,0x2a2);
LAB_0c7b7acc:
    if ((int *)*piVar13 == piVar12) {
      iVar4 = piVar12[1];
      *piVar13 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 8) = piVar13;
        piVar9 = (int *)piVar13[2];
      }
      piVar12[2] = (int)piVar9;
      piVar14 = (int *)*piVar9;
      if (piVar13 == piVar14) {
        *piVar9 = (int)piVar12;
      }
      if (piVar13 != piVar14) {
        piVar9[1] = (int)piVar12;
      }
      piVar12[1] = (int)piVar13;
      piVar13[2] = (int)piVar12;
      piVar13 = piVar12;
      unaff_r8 = (int *)piVar12[2];
    }
    piVar9 = unaff_r8;
    *(undefined1 *)(piVar13 + 3) = 1;
    piVar14 = (int *)piVar9[1];
    *(undefined1 *)(piVar9 + 3) = 0;
    iVar4 = *piVar14;
    piVar9[1] = iVar4;
    if (iVar4 != 0) {
      *(int **)(iVar4 + 8) = piVar9;
    }
    puVar2 = (undefined4 *)piVar9[2];
    piVar14[2] = (int)puVar2;
    piVar12 = (int *)*puVar2;
    if (piVar9 == piVar12) {
      *puVar2 = piVar14;
    }
    if (piVar9 != piVar12) {
      puVar2[1] = piVar14;
    }
    *piVar14 = (int)piVar9;
    piVar9[2] = (int)piVar14;
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r6 + 4);
    pbVar11 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar11 = unaff_r6 + 1;
    uVar5 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar11;
  *(uint *)(unaff_r7 + 0x20) = uVar5;
  FUN_0c228684(*(undefined4 *)(iVar3 + 0x18),0,unaff_r9,&UNK_0c876f0d);
  return;
}


