// FUN_0c7b7bbc @ 0xc7b7bbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c7b7bbc(undefined4 param_1,undefined1 *param_2,int param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined1 uVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  int *piVar15;
  int unaff_r4;
  byte *unaff_r6;
  int unaff_r7;
  undefined4 uVar16;
  int *unaff_r8;
  undefined4 uVar17;
  uint uVar18;
  undefined4 *unaff_r9;
  int in_r12;
  char in_NG;
  char in_OV;
  bool bVar19;
  undefined8 uVar20;
  
  if (in_NG == in_OV) {
    *param_2 = *(undefined1 *)(param_4 + *(int *)(param_2 + 0x70) * 2);
    param_2[1] = *(undefined1 *)(param_3 + in_r12 * 2);
    param_2[2] = *(undefined1 *)(param_4 + in_r12 * 2);
    param_2[3] = *(undefined1 *)(param_3 + unaff_r4 * 2);
    param_2[4] = *(undefined1 *)(param_4 + unaff_r4 * 2);
    return param_2 + 5;
  }
  piVar12 = *(int **)(param_3 + 8);
  *(undefined1 *)(param_3 + 0xc) = 1;
  *(undefined1 *)(piVar12 + 3) = 0;
  iVar10 = *piVar12;
  iVar6 = *(int *)(iVar10 + 4);
  *piVar12 = iVar6;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 8) = piVar12;
  }
  piVar7 = (int *)piVar12[2];
  *(int **)(iVar10 + 8) = piVar7;
  piVar2 = (int *)*piVar7;
  if (piVar12 == piVar2) {
    *piVar7 = iVar10;
  }
  if (piVar12 != piVar2) {
    piVar7[1] = iVar10;
  }
  *(int **)(iVar10 + 4) = piVar12;
  piVar12[2] = iVar10;
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x88);
  piVar12 = (int *)0x29d;
  FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
  *puVar3 = unaff_r8;
  unaff_r8[4] = (int)puVar3;
  iVar6 = FUN_0c223994(*(undefined4 *)(unaff_r4 + 0xc),puVar3);
  if (iVar6 != 0) goto LAB_0c7b7ac0;
  iVar10 = FUN_0c223b84(puVar3,&UNK_0c876f3d,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f);
  if (iVar10 == 0) {
    return (undefined1 *)0x0;
  }
  FUN_0c124180(0x2cc8d9bc,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto LAB_0c7b77da;
  uVar20 = app_weather_get_local_icon(puVar3);
  uVar8 = (undefined4)uVar20;
  uVar16 = **(undefined4 **)unaff_r6;
  uVar17 = (*(undefined4 **)unaff_r6)[1];
  iVar10 = FUN_0c7a0f64(uVar8,(int)((ulonglong)uVar20 >> 0x20),uVar16,uVar17);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252);
  if (iVar10 != 7) goto LAB_0c7b77da;
  iVar10 = ALA_DeInit(uVar8,extraout_r1,uVar16,uVar17);
  if (iVar10 == 0) {
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto LAB_0c7b77da;
  }
  uVar5 = func_0x0c4c85b0();
  if (uVar5 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar5 << 1);
    iVar13 = unaff_r7 + 0x1d;
    if (uVar5 != 0) goto LAB_0c7b7a54;
  }
  else {
    uVar18 = uVar5 + 0x10 & 0xfffffff0;
    iVar13 = FUN_0c689664(uVar18);
    *(uint *)(unaff_r7 + 0x1c) = uVar18 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar5;
    *(int *)(unaff_r7 + 0x24) = iVar13;
LAB_0c7b7a54:
    iVar13 = func_0x0c4c7d80(iVar13,iVar10,uVar5);
  }
  unaff_r9 = (undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar13 + uVar5) = 0;
  *(undefined4 *)(unaff_r7 + 4) = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c7a10dc(uVar8,iVar10);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto LAB_0c7b77da;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
LAB_0c7b77da:
    puVar4 = (undefined1 *)
             charger_fault_proc(puVar3,*(undefined4 *)(unaff_r7 + 0x58),0xca,0x2cc8e460);
    return puVar4;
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
  uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar8;
  *(undefined4 *)(unaff_r6 + 8) = uVar16;
  uVar8 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar8;
  piVar12 = (int *)0x20;
  piVar2 = piVar12;
  if (piRam00000020 != (int *)0x0) {
    pbVar14 = (byte *)piRam00000020[4];
    bVar19 = pbVar14 <= unaff_r6;
    piVar2 = piRam00000020;
    if (bVar19) goto LAB_0c7b78c0;
    while (piVar7 = (int *)*piVar2, piVar12 = piVar2, piVar7 != (int *)0x0) {
      while( true ) {
        pbVar14 = (byte *)piVar7[4];
        bVar19 = pbVar14 <= unaff_r6;
        piVar2 = piVar7;
        if (!bVar19) break;
LAB_0c7b78c0:
        if (!bVar19 || unaff_r6 == pbVar14) {
          unaff_r8 = piVar12;
          if (*piVar12 != 0) goto LAB_0c7b799e;
          goto LAB_0c7b78ce;
        }
        piVar7 = (int *)piVar2[1];
        piVar12 = piVar2 + 1;
        if (piVar7 == (int *)0x0) goto LAB_0c7b78ce;
      }
    }
  }
LAB_0c7b78ce:
  piVar7 = (int *)FUN_0c689664(0x14);
  *piVar7 = 0;
  piVar7[1] = 0;
  piVar7[2] = (int)piVar2;
  piVar7[4] = (int)unaff_r6;
  *piVar12 = (int)piVar7;
  piVar2 = piRam00000020;
  piVar15 = (int *)*piRam0000001c;
  if (piVar15 != (int *)0x0) {
    piVar7 = (int *)*piVar12;
    piRam0000001c = piVar15;
  }
  bVar19 = piVar7 == piRam00000020;
  if (bVar19) {
    piVar15 = (int *)0x1;
  }
  uVar11 = SUB41(piVar15,0);
  if (!bVar19) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar7 + 3) = uVar11;
  if (!bVar19) {
    do {
      piVar15 = (int *)piVar7[2];
      if ((char)piVar15[3] != '\0') break;
      piVar12 = (int *)piVar15[2];
      piVar9 = (int *)*piVar12;
      if (piVar15 == piVar9) {
        piVar9 = (int *)piVar12[1];
        if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar15 != piVar7) {
            piVar7 = (int *)piVar15[1];
            iVar10 = *piVar7;
            piVar15[1] = iVar10;
            piVar2 = piVar12;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar15;
              piVar2 = (int *)piVar15[2];
            }
            piVar7[2] = (int)piVar2;
            piVar9 = (int *)*piVar2;
            if (piVar15 == piVar9) {
              *piVar2 = (int)piVar7;
            }
            if (piVar15 != piVar9) {
              piVar2[1] = (int)piVar7;
            }
            *piVar7 = (int)piVar15;
            piVar15[2] = (int)piVar7;
            piVar15 = piVar7;
          }
          piVar2 = (int *)piVar15[2];
          *(undefined1 *)(piVar15 + 3) = 1;
          *(undefined1 *)(piVar2 + 3) = 0;
          iVar13 = *piVar2;
          iVar10 = *(int *)(iVar13 + 4);
          *piVar2 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar2;
          }
          piVar15 = (int *)piVar2[2];
          *(int **)(iVar13 + 8) = piVar15;
          piVar7 = (int *)*piVar15;
          if (piVar2 == piVar7) {
            *piVar15 = iVar13;
          }
          if (piVar2 != piVar7) {
            piVar15[1] = iVar13;
          }
          *(int **)(iVar13 + 4) = piVar2;
          piVar2[2] = iVar13;
          break;
        }
      }
      else {
        unaff_r8 = piVar12;
        if (piVar9 == (int *)0x0) goto LAB_0c7b7acc;
        if ((char)piVar9[3] != '\0') goto LAB_0c7b7acc;
      }
      *(undefined1 *)(piVar15 + 3) = 1;
      *(bool *)(piVar12 + 3) = piVar2 == piVar12;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar7 = piVar12;
    } while (piVar2 != piVar12);
  }
  while( true ) {
    *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
    unaff_r8 = piVar12;
LAB_0c7b799e:
    piVar12 = *(int **)(iVar6 + 0x10);
    if (piVar12 == (int *)0x5) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
LAB_0c7b7ac0:
    piVar15 = (int *)0x0;
    piVar7 = (int *)FUN_0c124180(0x2cc8d9bc,0x2a2);
LAB_0c7b7acc:
    if ((int *)*piVar15 == piVar7) {
      iVar10 = piVar7[1];
      *piVar15 = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar15;
        piVar12 = (int *)piVar15[2];
      }
      piVar7[2] = (int)piVar12;
      piVar2 = (int *)*piVar12;
      if (piVar15 == piVar2) {
        *piVar12 = (int)piVar7;
      }
      if (piVar15 != piVar2) {
        piVar12[1] = (int)piVar7;
      }
      piVar7[1] = (int)piVar15;
      piVar15[2] = (int)piVar7;
      piVar15 = piVar7;
      unaff_r8 = (int *)piVar7[2];
    }
    piVar12 = unaff_r8;
    *(undefined1 *)(piVar15 + 3) = 1;
    piVar2 = (int *)piVar12[1];
    *(undefined1 *)(piVar12 + 3) = 0;
    iVar10 = *piVar2;
    piVar12[1] = iVar10;
    if (iVar10 != 0) {
      *(int **)(iVar10 + 8) = piVar12;
    }
    puVar3 = (undefined4 *)piVar12[2];
    piVar2[2] = (int)puVar3;
    piVar7 = (int *)*puVar3;
    if (piVar12 == piVar7) {
      *puVar3 = piVar2;
    }
    if (piVar12 != piVar7) {
      puVar3[1] = piVar2;
    }
    *piVar2 = (int)piVar12;
    piVar12[2] = (int)piVar2;
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r6 + 4);
    pbVar14 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar14 = unaff_r6 + 1;
    uVar5 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar14;
  *(uint *)(unaff_r7 + 0x20) = uVar5;
  puVar4 = (undefined1 *)FUN_0c228684(*(undefined4 *)(iVar6 + 0x18),0,unaff_r9,uRam0c7b7bc0);
  return puVar4;
}


