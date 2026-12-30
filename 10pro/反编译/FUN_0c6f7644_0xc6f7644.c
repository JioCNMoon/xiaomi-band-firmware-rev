// FUN_0c6f7644 @ 0xc6f7644  (thumb)

/* WARNING: Instruction at (ram,0x0c7b7768) overlaps instruction at (ram,0x0c7b7766)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c6f7644(undefined1 *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *piVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int unaff_r4;
  undefined4 *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar15;
  undefined4 *unaff_r9;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *in_r12;
  undefined4 uVar18;
  bool bVar19;
  undefined4 in_cr5;
  undefined8 uVar20;
  
  bVar1 = param_1[3];
  uVar8 = (uint)bVar1;
  uVar18 = 0xc6f767b;
  uVar20 = FUN_0c4161f0(0x2cd8ee20,0x2cd8e42b,0x2cd8f01c,0x2a7,uVar8,param_2,param_4);
  puVar6 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  piVar9 = (int *)(bVar1 - 1);
  bVar19 = piVar9 == (int *)0x8;
  if ((int *)0x8 < piVar9) {
    FUN_0c4161f0(0x2cd8ee68,0x2cd8e42b,0x2cd8f01c,0x2dd,uVar8,param_2,param_4);
    return 0xffffffff;
  }
  puVar5 = &UNK_0c6f76cc;
  switch(piVar9) {
  case (int *)0x0:
    puVar6 = (undefined4 *)&UNK_0c7b76f1;
    _UNK_0c6f76d0 = 0xf1bee0;
                    /* WARNING: Read-only address (ram,0x0c6f76d0) is written */
    puRam00f1bee8 = &UNK_0c6f76cc;
    piVar9 = (int *)&UNK_0c7b7731;
    goto code_r0x0c7b770c;
  case (int *)0x1:
code_r0x0c7b770c:
    puVar6[2] = piVar9;
    uVar20 = CONCAT44(puVar6,*piVar9);
FUN_0c7b7710:
    _UNK_0c6f76d4 = (undefined4 *)((ulonglong)uVar20 >> 0x20);
    bVar19 = (undefined *)uVar20 == &UNK_0c6f76cc;
    if (bVar19) {
      *piVar9 = (int)_UNK_0c6f76d4;
    }
    if (!bVar19) {
      piVar9[1] = (int)_UNK_0c6f76d4;
    }
    *_UNK_0c6f76d4 = &UNK_0c6f76cc;
                    /* WARNING: Read-only address (ram,0x0c6f76d4) is written */
    uVar20 = CONCAT44(_UNK_0c6f76d4,1);
    puVar5 = (undefined *)0x0;
    goto FUN_0c7b7720;
  case (int *)0x3:
    goto FUN_0c7b7710;
  case (int *)0x4:
FUN_0c7b7720:
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    piVar9 = *(int **)(iVar2 + 8);
    *(char *)(iVar2 + 0xc) = (char)uVar20;
    *(char *)(piVar9 + 3) = (char)puVar5;
    puVar5 = (undefined *)*piVar9;
    iVar2 = *(int *)(puVar5 + 4);
    *piVar9 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 8) = piVar9;
    }
  case (int *)0x2:
    puVar6 = (undefined4 *)piVar9[2];
    *(undefined4 **)(puVar5 + 8) = puVar6;
    bVar19 = piVar9 == (int *)*puVar6;
  case (int *)0x5:
    if (bVar19) {
      *puVar6 = puVar5;
    }
    if (!bVar19) {
      puVar6[1] = puVar5;
    }
    *(int **)(puVar5 + 4) = piVar9;
    piVar9[2] = (int)puVar5;
    piVar9 = (int *)(*(int *)(unaff_r4 + 0x24) + 1);
  case (int *)0x6:
    *(int **)(unaff_r4 + 0x24) = piVar9;
    unaff_r5 = (undefined4 *)async_complete_screen_state_change(1,0x88);
    piVar9 = (int *)0x29d;
    break;
  case (int *)0x7:
    piVar9 = (int *)0x9d;
    unaff_r5 = in_r12;
    break;
  case (int *)0x8:
    coprocessor_moveto2(8,0xc,*(uint *)(&UNK_0c6f76cc + (int)piVar9 * 4) & 0xfffffffe,uVar18,in_cr5)
    ;
    *(undefined2 *)uVar20 = (short)uVar20;
    goto code_r0x0c7b776c;
  }
  FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
  *unaff_r5 = unaff_r8;
code_r0x0c7b776c:
  unaff_r8[4] = (int)unaff_r5;
  iVar2 = FUN_0c223994(*(undefined4 *)(unaff_r4 + 0xc),unaff_r5);
  if (iVar2 != 0) goto code_r0x0c7b7ac0;
  iVar3 = FUN_0c223b84(unaff_r5,&UNK_0c876f3d,*(int *)(unaff_r6 + 4),*(int *)(unaff_r6 + 4) >> 0x1f,
                       0,0);
  if (iVar3 == 0) {
    return 0;
  }
  FUN_0c124180(0x2cc8d9bc,0x2a5,0);
  if (*(int *)unaff_r6 == 0) goto code_r0x0c7b77da;
  uVar20 = app_weather_get_local_icon(unaff_r5);
  uVar18 = (undefined4)uVar20;
  uVar15 = **(undefined4 **)unaff_r6;
  uVar16 = (*(undefined4 **)unaff_r6)[1];
  iVar3 = FUN_0c7a0f64(uVar18,(int)((ulonglong)uVar20 >> 0x20),uVar15,uVar16);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252,iVar3);
  if (iVar3 != 7) goto code_r0x0c7b77da;
  iVar3 = ALA_DeInit(uVar18,extraout_r1,uVar15,uVar16);
  if (iVar3 == 0) {
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto code_r0x0c7b77da;
  }
  uVar8 = func_0x0c4c85b0();
  if (uVar8 < 0xb) {
    *(char *)(unaff_r7 + 0x1c) = (char)(uVar8 << 1);
    iVar10 = unaff_r7 + 0x1d;
    if (uVar8 != 0) goto code_r0x0c7b7a54;
  }
  else {
    uVar17 = uVar8 + 0x10 & 0xfffffff0;
    iVar10 = FUN_0c689664(uVar17);
    *(uint *)(unaff_r7 + 0x1c) = uVar17 | 1;
    *(uint *)(unaff_r7 + 0x20) = uVar8;
    *(int *)(unaff_r7 + 0x24) = iVar10;
code_r0x0c7b7a54:
    iVar10 = func_0x0c4c7d80(iVar10,iVar3,uVar8);
  }
  unaff_r9 = (undefined4 *)(unaff_r7 + 0x1c);
  *(undefined1 *)(iVar10 + uVar8) = 0;
  *(undefined4 *)(unaff_r7 + 4) = *unaff_r9;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c7a10dc(uVar18,iVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    if (*(int *)(unaff_r7 + 8) == 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      goto code_r0x0c7b77da;
    }
  }
  else if (*(byte *)(unaff_r7 + 4) >> 1 == 0) {
code_r0x0c7b77da:
    uVar18 = charger_fault_proc(unaff_r5,*(undefined4 *)(unaff_r7 + 0x58),0xca,0x2cc8e460);
    return uVar18;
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
  uVar18 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar15 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)unaff_r6 = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r6 + 4) = uVar18;
  *(undefined4 *)(unaff_r6 + 8) = uVar15;
  uVar18 = *(undefined4 *)(unaff_r7 + 0x58);
  unaff_r6[0xc] = 0;
  unaff_r6[0xd] = 0;
  unaff_r6[0xe] = 0;
  unaff_r6[0xf] = 0;
  *(undefined4 *)(unaff_r6 + 0x14) = uVar18;
  piVar9 = (int *)0x20;
  piVar14 = piVar9;
  if (piRam00000020 != (int *)0x0) {
    pbVar11 = (byte *)piRam00000020[4];
    bVar19 = pbVar11 <= unaff_r6;
    piVar14 = piRam00000020;
    if (bVar19) goto code_r0x0c7b78c0;
    while (piVar12 = (int *)*piVar14, piVar9 = piVar14, piVar12 != (int *)0x0) {
      while( true ) {
        pbVar11 = (byte *)piVar12[4];
        bVar19 = pbVar11 <= unaff_r6;
        piVar14 = piVar12;
        if (!bVar19) break;
code_r0x0c7b78c0:
        if (!bVar19 || unaff_r6 == pbVar11) {
          unaff_r8 = piVar9;
          if (*piVar9 != 0) goto code_r0x0c7b799e;
          goto code_r0x0c7b78ce;
        }
        piVar12 = (int *)piVar14[1];
        piVar9 = piVar14 + 1;
        if (piVar12 == (int *)0x0) goto code_r0x0c7b78ce;
      }
    }
  }
code_r0x0c7b78ce:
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
  bVar19 = piVar12 == piRam00000020;
  if (bVar19) {
    piVar13 = (int *)0x1;
  }
  uVar7 = SUB41(piVar13,0);
  if (!bVar19) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar12 + 3) = uVar7;
  if (!bVar19) {
    do {
      piVar13 = (int *)piVar12[2];
      if ((char)piVar13[3] != '\0') break;
      piVar9 = (int *)piVar13[2];
      piVar4 = (int *)*piVar9;
      if (piVar13 == piVar4) {
        piVar4 = (int *)piVar9[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if ((int *)*piVar13 != piVar12) {
            piVar12 = (int *)piVar13[1];
            iVar3 = *piVar12;
            piVar13[1] = iVar3;
            piVar14 = piVar9;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar13;
              piVar14 = (int *)piVar13[2];
            }
            piVar12[2] = (int)piVar14;
            piVar4 = (int *)*piVar14;
            if (piVar13 == piVar4) {
              *piVar14 = (int)piVar12;
            }
            if (piVar13 != piVar4) {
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
          iVar3 = *(int *)(iVar10 + 4);
          *piVar14 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar14;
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
        if (piVar4 == (int *)0x0) goto code_r0x0c7b7acc;
        if ((char)piVar4[3] != '\0') goto code_r0x0c7b7acc;
      }
      *(undefined1 *)(piVar13 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar14 == piVar9;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar12 = piVar9;
    } while (piVar14 != piVar9);
  }
  while( true ) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    unaff_r8 = piVar9;
code_r0x0c7b799e:
    piVar9 = *(int **)(iVar2 + 0x10);
    if (piVar9 == (int *)0x5) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
code_r0x0c7b7ac0:
    piVar13 = (int *)0x0;
    piVar12 = (int *)FUN_0c124180(0x2cc8d9bc,0x2a2);
code_r0x0c7b7acc:
    if ((int *)*piVar13 == piVar12) {
      iVar3 = piVar12[1];
      *piVar13 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 8) = piVar13;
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
    iVar3 = *piVar14;
    piVar9[1] = iVar3;
    if (iVar3 != 0) {
      *(int **)(iVar3 + 8) = piVar9;
    }
    puVar6 = (undefined4 *)piVar9[2];
    piVar14[2] = (int)puVar6;
    piVar12 = (int *)*puVar6;
    if (piVar9 == piVar12) {
      *puVar6 = piVar14;
    }
    if (piVar9 != piVar12) {
      puVar6[1] = piVar14;
    }
    *piVar14 = (int)piVar9;
    piVar9[2] = (int)piVar14;
  }
  if ((int)((uint)*unaff_r6 << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r6 + 4);
    pbVar11 = *(byte **)(unaff_r6 + 8);
  }
  else {
    uVar8 = (uint)(*unaff_r6 >> 1);
    pbVar11 = unaff_r6 + 1;
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270,uVar8,pbVar11);
  bVar1 = *unaff_r6;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0x83;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r6 + 4);
    pbVar11 = *(byte **)(unaff_r6 + 8);
  }
  else {
    pbVar11 = unaff_r6 + 1;
    uVar8 = (uint)(bVar1 >> 1);
  }
  *(byte **)(unaff_r7 + 0x2c) = pbVar11;
  *(uint *)(unaff_r7 + 0x20) = uVar8;
  uVar18 = FUN_0c228684(*(undefined4 *)(iVar2 + 0x18),0,unaff_r9,&UNK_0c876f0d,unaff_r6);
                    /* WARNING: Read-only address (ram,0x0c6f76d0) is written */
                    /* WARNING: Read-only address (ram,0x0c6f76d4) is written */
  return uVar18;
}


