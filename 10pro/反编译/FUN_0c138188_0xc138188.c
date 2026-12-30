// FUN_0c138188 @ 0xc138188  (thumb)

/* WARNING: Instruction at (ram,0x0c1383a4) overlaps instruction at (ram,0x0c1383a2)
    */
/* WARNING: Removing unreachable block (ram,0x0c1383a4) */

code * FUN_0c138188(int param_1,code *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar8;
  code *extraout_r1_01;
  byte bVar9;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  undefined1 *puVar19;
  code *pcVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined2 in_stack_00000048;
  undefined4 in_stack_00000098;
  undefined1 auStack_44 [8];
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uVar10;
  
  bVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar17 = *(int **)(param_1 + 0x154);
  uVar11 = (uint)bVar9;
  *(undefined4 *)(param_1 + 0x154) = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar11);
  }
  while (piVar17 != (int *)0x0) {
    iVar18 = *piVar17;
    FUN_0c137c98(param_1,piVar17,0);
    piVar17 = (int *)iVar18;
  }
  if ((*(int *)(param_1 + 0x15c) != 0) &&
     (pcVar2 = (code *)FUN_0c1371c4(*(int *)(param_1 + 0x15c),param_2), pcVar2 != (code *)0x0)) {
    return pcVar2;
  }
  if (param_2 < (code *)0xc) {
    param_2 = (code *)0xc;
  }
  pcVar2 = (code *)((uint)(param_2 + 0xb) & 0xfffffff8);
  if (pcVar2 < param_2) {
    return (code *)0x0;
  }
  iVar18 = FUN_0c137a70(param_1);
  if (iVar18 < 0) goto LAB_0c13831e;
  if (pcVar2 < (code *)0x400000) {
    iVar18 = 0x1f - LZCOUNT((uint)(param_2 + 0xb) >> 4);
  }
  else {
    iVar18 = 0x12;
  }
  for (uVar11 = *(uint *)(param_1 + iVar18 * 0x10 + 0x2c); uVar11 != 0;
      uVar11 = *(uint *)(uVar11 + 8)) {
    pcVar8 = *(code **)(uVar11 + 0xc);
    if (uVar11 != *(uint *)(pcVar8 + 8)) {
      FUN_0c124180(0x2cb2a95c,0xe5,0);
      break;
    }
    pcVar3 = (code *)(*(uint *)(uVar11 + 4) & 0xfffffffc);
    if (pcVar2 <= pcVar3) {
      if (pcVar8 == (code *)0x0) goto LAB_0c138334;
      iVar18 = *(int *)(uVar11 + 8);
      *(int *)(pcVar8 + 8) = iVar18;
      if (iVar18 != 0) {
        *(undefined4 *)(iVar18 + 0xc) = *(undefined4 *)(uVar11 + 0xc);
      }
      pcVar8 = pcVar3 + uVar11;
      param_2 = (code *)(*(uint *)(pcVar8 + 4) & 3);
      if (param_2 != (code *)0x3) goto LAB_0c138328;
      param_2 = *(code **)(pcVar3 + uVar11);
      if (param_2 != pcVar3) goto LAB_0c138328;
      uVar16 = (int)pcVar3 - (int)pcVar2;
      if (uVar16 < 0x10) {
        *(uint *)(pcVar8 + 4) = *(uint *)(pcVar8 + 4) & 0xfffffffd;
        goto LAB_0c1382dc;
      }
      param_2 = pcVar2 + uVar11;
      *(uint *)(param_2 + 4) = uVar16;
      *(uint *)(uVar11 + 4) = *(uint *)(uVar11 + 4) & 3 | (uint)pcVar2;
      *(uint *)pcVar8 = uVar16;
      uVar6 = *(uint *)(param_2 + 4);
      uVar16 = uVar6 & 0xfffffffc;
      if (uVar16 < 0x10) {
LAB_0c13835a:
        iVar18 = 0;
        FUN_0c124180(0x2cb2a820,0x14e);
        uVar10 = extraout_r1_00;
      }
      else {
        if ((int)(uVar6 << 0x1f) < 0) {
          FUN_0c124180(0x2cb2a820,0x14f,0);
          goto LAB_0c13835a;
        }
        if (uVar16 < 0x400000) {
          iVar18 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar12 = iVar18 + 0x24;
        }
        else {
          iVar12 = 0x144;
          iVar18 = 0x120;
        }
        iVar18 = iVar18 + param_1;
        pcVar2 = (code *)(iVar12 + param_1);
        pcVar8 = *(code **)(iVar18 + 0x2c);
        if (*(code **)(iVar18 + 0x2c) != (code *)0x0) goto LAB_0c1382c6;
        uVar10 = 0;
      }
      *(code **)(iVar18 + 0x2c) = param_2;
      *(undefined4 *)(param_2 + 8) = uVar10;
      *(code **)(param_2 + 0xc) = pcVar2;
      goto LAB_0c1382dc;
    }
  }
  FUN_0c137aa4(param_1);
  if (iRam200f4c28 != param_1) {
    return (code *)0x0;
  }
LAB_0c13837a:
  FUN_0c130d20(4,0x2cb2a980,0x2ccc0c00,pcVar2);
  FUN_0c138028(auStack_44,param_1);
  FUN_0c130d20(4,0x2cb2a9ac,0x2ccc0c00);
  FUN_0c0e5540(0x14,0x3947d9b4,0x2cb2a9ec,0);
  iVar18 = 0x2cb26594;
  iVar12 = 0x2cb2a7d0;
  FUN_0c130d20(4,0x2cb2aa2c,0x2ccc0c00);
  FUN_0c1374dc(*(undefined4 *)(param_1 + 0x15c),&UNK_0c1f8115,0);
  FUN_0c124180(0x2cb2a95c,0x1a1,0x2cb22bec);
  uVar11 = (uint)&stack0x00000010 >> 0x10;
  pcVar2 = (code *)&stack0x000002f9;
  *(undefined4 *)(uVar11 + 0x60) = 0x2200d0e6;
  *(undefined4 *)(iVar12 + 0x5c) = 0x2200d0e6;
  in_stack_00000048 = 0x65dc;
  in_stack_00000098 = 0x2200d0e6;
  pcVar8 = pcStack_38;
  if (pcVar2 == (code *)0x0) {
    FUN_0c124180(0x2cb2aa48,0x3c,0);
    pcVar3 = pcStack_3c;
  }
  else {
    pcVar3 = (code *)FUN_0c137a70();
    if ((int)pcVar3 < 0) {
      return pcVar3;
    }
    pcVar3 = *(code **)(uVar11 + 0x1c);
    pcVar13 = *(code **)(uVar11 + 0x20);
    pcVar4 = pcVar3;
    if (pcVar3 < pcVar13) {
      pcVar8 = (code *)0x0;
      do {
        pcVar3 = pcVar4;
        uVar16 = *(uint *)(pcVar3 + 4);
        if ((uVar16 & 0xfffffffc) < 8) {
          FUN_0c124180(0x2cb2aa48,0x54,0);
LAB_0c1384b6:
          pcVar13 = (code *)(*(uint *)(pcVar8 + 4) & 0xfffffffc);
          if (pcVar13 != *(code **)pcVar3) {
            FUN_0c124180(0x2cb2aa48,0x5c,0);
            pcVar4 = pcVar3;
            break;
          }
        }
        else {
          (*pcVar2)(pcVar3,&stack0x00000040);
          if (*(int *)(pcVar3 + 4) << 0x1e < 0) goto LAB_0c1384b6;
        }
        pcVar13 = *(code **)(uVar11 + 0x20);
        pcVar4 = pcVar3 + (uVar16 & 0xfffffffc);
        pcVar8 = pcVar3;
      } while (pcVar4 < pcVar13);
    }
    if (pcVar4 == pcVar13) {
      (*pcVar2)(pcVar4,&stack0x00000040);
      pcVar2 = (code *)FUN_0c137aa4(uVar11);
      return pcVar2;
    }
  }
  uVar21 = FUN_0c124180(0x2cb2aa48,99,0);
  uVar11 = (uint)(uVar21 >> 0x20);
  iVar12 = (int)uVar21;
  puVar19 = &stack0x00000090;
  if ((0x7ffffffeffffffff < uVar21) || ((uVar11 & ~-uVar11) != 0)) {
    return (code *)0x0;
  }
  if ((*(int *)(iVar12 + 0x15c) != 0) && (pcVar4 = (code *)FUN_0c13742c(), pcVar4 != (code *)0x0)) {
    return pcVar4;
  }
  if (uVar21 < 0x900000000) goto LAB_0c1386aa;
  if (puVar19 < (undefined1 *)0xc) {
    puVar19 = (undefined1 *)0xc;
  }
  if (uVar21 < 0x1000000000) {
    uVar11 = 0x10;
  }
  puVar14 = (undefined1 *)((uint)(puVar19 + 7) & 0xfffffff8);
  pcVar8 = (code *)(puVar14 + uVar11 * 2);
  if (puVar14 < puVar19) {
    return (code *)0x0;
  }
  if (CARRY4(uVar11 * 2,(uint)puVar14)) {
    return (code *)0x0;
  }
  pcVar4 = (code *)FUN_0c138188(iVar12);
  if (pcVar4 == (code *)0x0) {
    return (code *)0x0;
  }
  iVar5 = FUN_0c137a70(iVar12);
  if (iVar5 < 0) {
    FUN_0c124180(0x2cb2aa6c,0x97,0);
    pcVar2 = (code *)0x0;
LAB_0c1386f8:
    FUN_0c124180(0x2cb2a820,0x14e,0);
  }
  else {
    *(uint *)(iVar12 + 0x18) = *(int *)(iVar12 + 0x18) - (*(uint *)(pcVar4 + -4) & 0xfffffffc);
    pcVar2 = (code *)((uint)(pcVar4 + (uVar11 - 1)) & -uVar11);
    pcVar20 = pcVar4 + -8;
    pcVar13 = pcVar20;
    if (pcVar4 == pcVar2) goto LAB_0c13866a;
    uVar16 = (int)pcVar2 - (int)pcVar4;
    if (uVar16 < 0x10) {
      pcVar2 = pcVar2 + uVar11;
    }
    uVar6 = *(uint *)(pcVar4 + -4) & 0xfffffffc;
    if (uVar16 < 0x10) {
      uVar16 = (int)pcVar2 - (int)pcVar4;
    }
    pcVar13 = pcVar2 + -8;
    pcVar3 = pcVar20;
    if ((int)(*(uint *)(pcVar4 + -4) << 0x1e) < 0) {
      pcVar3 = pcVar20 + -*(int *)(pcVar4 + -8);
      puVar14 = *(undefined1 **)(pcVar3 + 0xc);
      if (puVar14 == (undefined1 *)0x0) goto LAB_0c138710;
      iVar18 = *(int *)(pcVar3 + 8);
      *(int *)(puVar14 + 8) = iVar18;
      if (iVar18 != 0) {
        *(undefined4 *)(iVar18 + 0xc) = *(undefined4 *)(pcVar3 + 0xc);
      }
      uVar16 = uVar16 + (*(uint *)(pcVar3 + 4) & 0xfffffffc);
    }
    pcVar8 = pcVar20 + (uVar6 - (int)pcVar13);
    *(uint *)(pcVar3 + 4) = uVar16;
    *(uint *)pcVar13 = uVar16;
    *(uint *)(pcVar2 + -4) = (uint)pcVar8 | 3;
    *(uint *)(pcVar20 + uVar6 + 4) = *(uint *)(pcVar20 + uVar6 + 4) & 0xfffffffd;
    puVar15 = *(undefined1 **)(pcVar3 + 4);
    uVar16 = (uint)puVar15 & 0xfffffffc;
    puVar14 = puVar15;
    if (uVar16 < 0x10) goto LAB_0c1386f8;
    puVar14 = (undefined1 *)((int)puVar15 << 0x1f);
    if (-1 < (int)puVar14) {
      if (0x3fffff < uVar16) goto LAB_0c1386d0;
      iVar5 = (0x1f - LZCOUNT((uint)puVar15 >> 4)) * 0x10;
      iVar18 = iVar5 + 0x24;
      goto LAB_0c138636;
    }
  }
  FUN_0c124180(0x2cb2a820,0x14f,0);
LAB_0c138710:
  lVar22 = FUN_0c124180(0x2cb2aa6c,0xd8,puVar14);
  do {
    pcVar13 = (code *)((ulonglong)lVar22 >> 0x20);
    *(code **)(puVar14 + 0x2c) = pcVar3;
    *(int *)(pcVar3 + 8) = (int)lVar22;
    *(int *)(pcVar3 + 0xc) = iVar18;
LAB_0c138664:
    pcVar8 = pcVar8 + -4;
LAB_0c13866a:
    if ((code *)((uint)(puVar19 + 0xb) & 0xfffffff8) < pcVar8) {
      FUN_0c137b00(iVar12,pcVar13);
    }
    uVar16 = (*(uint *)(pcVar13 + 4) & 0xfffffffc) + *(int *)(iVar12 + 0x18);
    *(uint *)(iVar12 + 0x18) = uVar16;
    if (*(uint *)(iVar12 + 0x14) < uVar16) {
      *(uint *)(iVar12 + 0x14) = uVar16;
    }
    FUN_0c137aa4(iVar12);
    if (pcVar2 == (code *)(uVar11 * ((uint)pcVar2 / uVar11))) {
      return pcVar2;
    }
    FUN_0c124180(0x2cb2aa6c,0x122,0);
    pcVar3 = pcVar13;
LAB_0c1386aa:
    pcVar4 = (code *)FUN_0c138188(iVar12,puVar19);
    if (pcVar4 == (code *)0x0) {
      return (code *)0x0;
    }
    if (pcVar4 == (code *)(uVar11 * ((uint)pcVar4 / uVar11))) {
      return pcVar4;
    }
    uVar16 = 0;
    FUN_0c124180(0x2cb2aa6c,0x61);
    pcVar13 = extraout_r1_01;
LAB_0c1386d0:
    iVar18 = 0x144;
    iVar5 = 0x120;
LAB_0c138636:
    puVar14 = (undefined1 *)(iVar5 + iVar12);
    iVar18 = iVar18 + iVar12;
    iVar5 = *(int *)(puVar14 + 0x2c);
    if (*(int *)(puVar14 + 0x2c) != 0) {
      do {
        iVar7 = iVar5;
        if ((*(uint *)(iVar7 + 4) == 0) || (uVar16 <= (*(uint *)(iVar7 + 4) & 0xfffffffc))) {
          *(code **)(iVar18 + 8) = pcVar3;
          *(int *)(pcVar3 + 8) = iVar7;
          *(int *)(pcVar3 + 0xc) = iVar18;
          *(code **)(iVar7 + 0xc) = pcVar3;
          goto LAB_0c138664;
        }
        iVar5 = *(int *)(iVar7 + 8);
        iVar18 = iVar7;
      } while (*(int *)(iVar7 + 8) != 0);
      *(code **)(iVar7 + 8) = pcVar3;
      *(undefined4 *)(pcVar3 + 8) = 0;
      *(int *)(pcVar3 + 0xc) = iVar7;
      goto LAB_0c138664;
    }
    lVar22 = ZEXT48(pcVar13) << 0x20;
  } while( true );
LAB_0c1382c6:
  while ((pcVar3 = pcVar8, *(uint *)(pcVar3 + 4) != 0 &&
         ((*(uint *)(pcVar3 + 4) & 0xfffffffc) < uVar16))) {
    pcVar8 = *(code **)(pcVar3 + 8);
    pcVar2 = pcVar3;
    if (pcVar8 == (code *)0x0) goto LAB_0c13833c;
  }
  *(code **)(pcVar2 + 8) = param_2;
  *(code **)(param_2 + 8) = pcVar3;
  *(code **)(param_2 + 0xc) = pcVar2;
  *(code **)(pcVar3 + 0xc) = param_2;
LAB_0c1382dc:
  while( true ) {
    uVar16 = (*(uint *)(uVar11 + 4) & 0xfffffffc) + *(int *)(param_1 + 0x18);
    if (*(uint *)(param_1 + 0x14) < uVar16) {
      *(uint *)(param_1 + 0x14) = uVar16;
    }
    *(uint *)(param_1 + 0x18) = uVar16;
    pcVar2 = (code *)(uVar11 + 8);
    *(uint *)(uVar11 + 4) = *(uint *)(uVar11 + 4) | 1;
    iVar18 = FUN_0c138b7c(param_1,pcVar2);
    if (iVar18 == 0) break;
    FUN_0c137aa4(param_1);
    uVar11 = uVar11 << 0x1d;
    if (uVar11 == 0) {
      return pcVar2;
    }
    FUN_0c124180(0x2cb2a95c,0x1a6,0);
LAB_0c13831e:
    FUN_0c124180(0x2cb2a95c,0xd8,0);
LAB_0c138328:
    pcVar8 = (code *)0x0;
    FUN_0c124180(0x2cb2a95c,0x10c);
LAB_0c138334:
    FUN_0c124180(0x2cb2a95c,0xfc);
    pcVar3 = extraout_r1;
LAB_0c13833c:
    *(code **)(pcVar3 + 8) = param_2;
    *(code **)(param_2 + 8) = pcVar8;
    *(code **)(param_2 + 0xc) = pcVar3;
  }
  FUN_0c124180(0x2cb2a95c,0x144,0);
  goto LAB_0c13837a;
}


