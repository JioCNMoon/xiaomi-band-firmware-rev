// FUN_0c138460 @ 0xc138460  (thumb)

code * FUN_0c138460(int param_1,code *param_2,undefined4 param_3,code *param_4)

{
  code *pcVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  code *extraout_r1;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  code *unaff_r4;
  uint uVar11;
  int unaff_r5;
  undefined4 unaff_r8;
  undefined1 *puVar12;
  code *unaff_r9;
  code *unaff_r10;
  code *pcVar13;
  int in_r12;
  ulonglong uVar14;
  longlong lVar15;
  undefined1 *puVar16;
  code *pcVar17;
  code *pcVar18;
  
  puVar16 = &stack0xffffffe0;
  if (param_2 == (code *)0x0) {
    FUN_0c124180(0x2cb2aa48,0x3c,0);
  }
  else {
    pcVar1 = (code *)FUN_0c137a70();
    if ((int)pcVar1 < 0) {
      return pcVar1;
    }
    unaff_r10 = *(code **)(param_1 + 0x1c);
    param_4 = *(code **)(param_1 + 0x20);
    unaff_r4 = unaff_r10;
    if (unaff_r10 < param_4) {
      unaff_r9 = (code *)0x0;
      do {
        unaff_r10 = unaff_r4;
        uVar11 = *(uint *)(unaff_r10 + 4);
        if ((uVar11 & 0xfffffffc) < 8) {
          FUN_0c124180(0x2cb2aa48,0x54,0);
LAB_0c1384b6:
          param_4 = (code *)(*(uint *)(unaff_r9 + 4) & 0xfffffffc);
          if (param_4 != *(code **)unaff_r10) {
            FUN_0c124180(0x2cb2aa48,0x5c,0);
            unaff_r4 = unaff_r10;
            break;
          }
        }
        else {
          (*param_2)(unaff_r10,param_3);
          if (*(int *)(unaff_r10 + 4) << 0x1e < 0) goto LAB_0c1384b6;
        }
        param_4 = *(code **)(param_1 + 0x20);
        unaff_r4 = unaff_r10 + (uVar11 & 0xfffffffc);
        unaff_r9 = unaff_r10;
      } while (unaff_r4 < param_4);
    }
    unaff_r5 = param_1;
    unaff_r8 = param_3;
    if (unaff_r4 == param_4) {
      (*param_2)(unaff_r4,param_3);
      pcVar1 = (code *)FUN_0c137aa4(param_1);
      return pcVar1;
    }
  }
  uVar14 = FUN_0c124180(0x2cb2aa48,99,0);
  uVar11 = (uint)(uVar14 >> 0x20);
  iVar2 = (int)uVar14;
  puVar12 = &stack0x00000100;
  if ((0x7ffffffeffffffff < uVar14) || ((uVar11 & ~-uVar11) != 0)) {
    return (code *)0x0;
  }
  pcVar1 = param_2;
  pcVar17 = unaff_r9;
  pcVar18 = unaff_r10;
  if ((*(int *)(iVar2 + 0x15c) != 0) && (pcVar3 = (code *)FUN_0c13742c(), pcVar3 != (code *)0x0)) {
    return pcVar3;
  }
  if (uVar14 < 0x900000000) goto LAB_0c1386aa;
  if (puVar12 < (undefined1 *)0xc) {
    puVar12 = (undefined1 *)0xc;
  }
  if (uVar14 < 0x1000000000) {
    uVar11 = 0x10;
  }
  puVar9 = (undefined1 *)((uint)(puVar12 + 7) & 0xfffffff8);
  unaff_r9 = (code *)(puVar9 + uVar11 * 2);
  if (puVar9 < puVar12) {
    return (code *)0x0;
  }
  if (CARRY4(uVar11 * 2,(uint)puVar9)) {
    return (code *)0x0;
  }
  pcVar3 = (code *)FUN_0c138188(iVar2);
  if (pcVar3 == (code *)0x0) {
    return (code *)0x0;
  }
  iVar4 = FUN_0c137a70(iVar2);
  if (iVar4 < 0) {
    FUN_0c124180(0x2cb2aa6c,0x97,0);
    param_2 = (code *)0x0;
LAB_0c1386f8:
    FUN_0c124180(0x2cb2a820,0x14e,0);
  }
  else {
    *(uint *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - (*(uint *)(pcVar3 + -4) & 0xfffffffc);
    param_2 = (code *)((uint)(pcVar3 + (uVar11 - 1)) & -uVar11);
    pcVar13 = pcVar3 + -8;
    pcVar7 = pcVar13;
    if (pcVar3 == param_2) goto LAB_0c13866a;
    uVar8 = (int)param_2 - (int)pcVar3;
    if (uVar8 < 0x10) {
      param_2 = param_2 + uVar11;
    }
    uVar5 = *(uint *)(pcVar3 + -4) & 0xfffffffc;
    if (uVar8 < 0x10) {
      uVar8 = (int)param_2 - (int)pcVar3;
    }
    pcVar7 = param_2 + -8;
    unaff_r10 = pcVar13;
    if ((int)(*(uint *)(pcVar3 + -4) << 0x1e) < 0) {
      unaff_r10 = pcVar13 + -*(int *)(pcVar3 + -8);
      puVar9 = *(undefined1 **)(unaff_r10 + 0xc);
      if (puVar9 == (undefined1 *)0x0) goto LAB_0c138710;
      in_r12 = *(int *)(unaff_r10 + 8);
      *(int *)(puVar9 + 8) = in_r12;
      if (in_r12 != 0) {
        *(undefined4 *)(in_r12 + 0xc) = *(undefined4 *)(unaff_r10 + 0xc);
      }
      uVar8 = uVar8 + (*(uint *)(unaff_r10 + 4) & 0xfffffffc);
    }
    unaff_r9 = pcVar13 + (uVar5 - (int)pcVar7);
    *(uint *)(unaff_r10 + 4) = uVar8;
    *(uint *)pcVar7 = uVar8;
    *(uint *)(param_2 + -4) = (uint)unaff_r9 | 3;
    *(uint *)(pcVar13 + uVar5 + 4) = *(uint *)(pcVar13 + uVar5 + 4) & 0xfffffffd;
    puVar10 = *(undefined1 **)(unaff_r10 + 4);
    uVar8 = (uint)puVar10 & 0xfffffffc;
    puVar9 = puVar10;
    if (uVar8 < 0x10) goto LAB_0c1386f8;
    puVar9 = (undefined1 *)((int)puVar10 << 0x1f);
    if (-1 < (int)puVar9) {
      if (0x3fffff < uVar8) goto LAB_0c1386d0;
      iVar4 = (0x1f - LZCOUNT((uint)puVar10 >> 4)) * 0x10;
      in_r12 = iVar4 + 0x24;
      goto LAB_0c138636;
    }
  }
  FUN_0c124180(0x2cb2a820,0x14f,0);
LAB_0c138710:
  lVar15 = FUN_0c124180(0x2cb2aa6c,0xd8,puVar9);
  do {
    pcVar7 = (code *)((ulonglong)lVar15 >> 0x20);
    *(code **)(puVar9 + 0x2c) = unaff_r10;
    *(int *)(unaff_r10 + 8) = (int)lVar15;
    *(int *)(unaff_r10 + 0xc) = in_r12;
LAB_0c138664:
    unaff_r9 = unaff_r9 + -4;
LAB_0c13866a:
    if ((code *)((uint)(puVar12 + 0xb) & 0xfffffff8) < unaff_r9) {
      FUN_0c137b00(iVar2,pcVar7);
    }
    uVar8 = (*(uint *)(pcVar7 + 4) & 0xfffffffc) + *(int *)(iVar2 + 0x18);
    *(uint *)(iVar2 + 0x18) = uVar8;
    if (*(uint *)(iVar2 + 0x14) < uVar8) {
      *(uint *)(iVar2 + 0x14) = uVar8;
    }
    FUN_0c137aa4(iVar2);
    if (param_2 == (code *)(uVar11 * ((uint)param_2 / uVar11))) {
      return param_2;
    }
    FUN_0c124180(0x2cb2aa6c,0x122,0);
    unaff_r10 = pcVar7;
LAB_0c1386aa:
    pcVar3 = (code *)FUN_0c138188(iVar2,puVar12);
    if (pcVar3 == (code *)0x0) {
      return (code *)0x0;
    }
    iVar4 = (int)pcVar3 - uVar11 * ((uint)pcVar3 / uVar11);
    if (iVar4 == 0) {
      return pcVar3;
    }
    uVar8 = 0;
    FUN_0c124180(0x2cb2aa6c,0x61,0,iVar4,param_4,unaff_r4,unaff_r5,pcVar1,puVar16,unaff_r8,pcVar17,
                 pcVar18);
    pcVar7 = extraout_r1;
LAB_0c1386d0:
    in_r12 = 0x144;
    iVar4 = 0x120;
LAB_0c138636:
    puVar9 = (undefined1 *)(iVar4 + iVar2);
    in_r12 = in_r12 + iVar2;
    iVar4 = *(int *)(puVar9 + 0x2c);
    if (*(int *)(puVar9 + 0x2c) != 0) {
      do {
        iVar6 = iVar4;
        if ((*(uint *)(iVar6 + 4) == 0) || (uVar8 <= (*(uint *)(iVar6 + 4) & 0xfffffffc))) {
          *(code **)(in_r12 + 8) = unaff_r10;
          *(int *)(unaff_r10 + 8) = iVar6;
          *(int *)(unaff_r10 + 0xc) = in_r12;
          *(code **)(iVar6 + 0xc) = unaff_r10;
          goto LAB_0c138664;
        }
        iVar4 = *(int *)(iVar6 + 8);
        in_r12 = iVar6;
      } while (*(int *)(iVar6 + 8) != 0);
      *(code **)(iVar6 + 8) = unaff_r10;
      *(undefined4 *)(unaff_r10 + 8) = 0;
      *(int *)(unaff_r10 + 0xc) = iVar6;
      goto LAB_0c138664;
    }
    lVar15 = ZEXT48(pcVar7) << 0x20;
  } while( true );
}


