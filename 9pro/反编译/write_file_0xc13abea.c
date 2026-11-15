// write_file @ 0xc13abea  (thumb)

/* WARNING: Type propagation algorithm not settling */

int write_file(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  int extraout_r1;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint *puVar18;
  uint unaff_r6;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  longlong lVar25;
  int iStack0000002c;
  char *in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_0000005c;
  uint in_stack_00000060;
  int in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  int in_stack_00000078;
  uint in_stack_00000090;
  int in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  uint in_stack_000000e8;
  uint in_stack_000000f8;
  uint in_stack_000000fc;
  char *in_stack_00000110;
  undefined4 in_stack_00000114;
  
  iVar14 = *(int *)(param_1 + 0x834);
  *param_2 = 1;
  func_0x0c13be58();
  puVar23 = *(undefined4 **)(param_1 + 0x124);
  bVar20 = *(byte *)(param_1 + 0x66c) & 0x10;
  if ((*(byte *)(param_1 + 0x66c) & 0x10) != 0) {
    iVar14 = func_0x0c0667a4(*puVar23,0x2f);
    iVar22 = *(int *)(param_1 + 0x834);
    *(int *)(param_1 + 0x120) = iVar22;
    if ((iVar14 == 0) || (*(char *)(iVar14 + 1) == '\0')) {
      return 0x25;
    }
    if (*(int *)(param_1 + 0xbc0) == 0 && *(int *)(param_1 + 0xbc4) == 0) {
      uVar8 = 0x26;
    }
    else {
      uVar8 = 0x16;
    }
    iVar14 = func_0x0c2fe30c(*puVar23,uVar8,*(undefined4 *)(param_1 + 0x4b8));
    puVar18 = (uint *)(param_1 + 0xbc0);
    if (-1 < iVar14) {
      if (*(int *)(param_1 + 0xbcc) != -1 || *(int *)(param_1 + 0xbc8) != -1) {
        func_0x0c13bf12(param_1);
      }
      if (*(int *)(param_1 + 0xbc4) < 0) {
        iVar6 = func_0x0c2fe038(iVar14,&stack0x000000e0);
        if (iVar6 != 0) {
          func_0x0c2fdba4(iVar14);
          uVar10 = *puVar23;
          uVar8 = 0x2c656ed2;
          goto LAB_0c13ac5a;
        }
        *puVar18 = in_stack_000000f8;
        *(uint *)(param_1 + 0xbc4) = in_stack_000000fc;
      }
      uVar21 = 0;
      iVar6 = 0;
      while (iVar7 = func_0x0c1272e0(param_1,*(undefined4 *)(param_1 + 0x48c),&stack0x00000060),
            iVar7 == 0) {
        if (in_stack_00000060 == 0) {
          iVar22 = func_0x0c13dcf8(param_1);
          if (iVar22 != 0) {
            iVar7 = 0x2a;
          }
          break;
        }
        uVar15 = *puVar18;
        iVar11 = *(int *)(param_1 + 0xbc4);
        iVar7 = iVar22;
        uVar19 = in_stack_00000060;
        if (uVar15 != 0 || iVar11 != 0) {
          if (iVar11 < (int)(uint)(uVar15 < in_stack_00000060)) {
            puVar18[0] = 0;
            puVar18[1] = 0;
            iVar7 = iVar22 + uVar15;
            uVar19 = in_stack_00000060 - uVar15;
          }
          else {
            *puVar18 = uVar15 - in_stack_00000060;
            *(uint *)(param_1 + 0xbc4) = iVar11 - (uint)(uVar15 < in_stack_00000060);
            uVar19 = 0;
          }
        }
        uVar15 = func_0x0c2ff0fc(iVar14,iVar7,uVar19);
        if (uVar19 != uVar15) {
          iVar7 = 0x37;
          break;
        }
        bVar24 = CARRY4(uVar19,uVar21);
        uVar21 = uVar19 + uVar21;
        iVar6 = iVar6 + (uint)bVar24;
        *(uint *)(param_1 + 0x6a0) = uVar21;
        *(int *)(param_1 + 0x6a4) = iVar6;
        iVar7 = func_0x0c13dcf8(param_1);
        if (iVar7 != 0) {
          iVar7 = 0x2a;
          break;
        }
        FUN_0c1309d0(&stack0x00000090);
        iVar7 = FUN_0c12f4fc(param_1,in_stack_0000009c,in_stack_00000090,in_stack_00000094);
        if (iVar7 != 0) break;
      }
      func_0x0c2fdba4(iVar14);
      return iVar7;
    }
    uVar10 = *puVar23;
    uVar8 = 0x2c656eb8;
LAB_0c13ac5a:
    FUN_0c12f298(param_1,uVar8,uVar10);
    return 0x17;
  }
  uVar8 = puVar23[2];
  iVar22 = func_0x0c2fe038(uVar8,&stack0x000000e0);
  if (iVar22 == -1) {
    uVar21 = 0xffffffff;
    uVar19 = 0xffffffff;
  }
  else {
    bVar24 = (in_stack_000000e8 & 0xf000) == 0x4000;
    uVar21 = in_stack_000000f8;
    uVar19 = in_stack_000000fc;
    if (bVar24) {
      uVar21 = 0xffffffff;
      uVar19 = unaff_r6;
    }
    *(char **)(param_1 + 0xca0) = in_stack_00000110;
    *(undefined4 *)(param_1 + 0xca4) = in_stack_00000114;
    if (bVar24) {
      uVar19 = uVar21;
    }
    if (((*(int *)(param_1 + 3000) == 0) && (*(char *)(param_1 + 0x3c0) != '\0')) &&
       (iVar22 = func_0x0c126168(param_1), iVar22 == 0)) {
      *param_2 = 1;
      return 0;
    }
    puVar23 = (undefined4 *)&stack0x00000048;
    puVar5 = (undefined4 *)0x2c656ff0;
    do {
      puVar16 = puVar5;
      puVar12 = puVar23;
      uVar10 = puVar16[1];
      *puVar12 = *puVar16;
      puVar12[1] = uVar10;
      puVar23 = puVar12 + 2;
      puVar5 = puVar16 + 2;
    } while (puVar16 + 2 != (undefined4 *)0x2c657000);
    uVar3 = *(undefined2 *)(puVar16 + 3);
    uVar1 = *(undefined1 *)((int)puVar16 + 0xe);
    puVar12[2] = uRam2c657000;
    *(undefined1 *)((int)puVar12 + 0xe) = uVar1;
    *(undefined2 *)(puVar12 + 3) = uVar3;
    in_stack_0000005c._3_1_ = 0;
    if (-1 < (int)uVar19) {
      uVar10 = FUN_0c13665c(&stack0x00000090,0x50,0x2c656387);
      iVar22 = FUN_0c12f700(param_1,2,&stack0x00000090,uVar10);
      if (iVar22 != 0) {
        return iVar22;
      }
      uVar10 = func_0x0c434888(&stack0x00000048);
      iVar22 = FUN_0c12f700(param_1,2,&stack0x00000048,uVar10);
      if (iVar22 != 0) {
        return iVar22;
      }
    }
    in_stack_00000040 = in_stack_00000110;
    in_stack_00000044 = in_stack_00000114;
    iVar22 = func_0x0c06e72c(&stack0x00000040,&stack0x00000060);
    if (iVar22 == 0) {
      return 0x2b;
    }
    if (in_stack_00000078 == 0) {
      iVar22 = 6;
    }
    else {
      iVar22 = in_stack_00000078 + -1;
    }
    uVar10 = FUN_0c13665c(&stack0x00000090,0x50,0x2c656eeb,*(undefined4 *)(iVar22 * 4 + 0x2c656668))
    ;
    iVar22 = FUN_0c12f700(param_1,2,&stack0x00000090,uVar10);
    if (iVar22 != 0) {
      return iVar22;
    }
    func_0x0c13beea(param_1,0,uVar21,uVar19);
    if ((*(byte *)(param_1 + 0x66c) & 8) != 0) {
      return 0;
    }
    bVar20 = 1;
  }
  if (((int)((uint)*(byte *)(param_1 + 0xc8d) << 0x1e) < 0) && (*(int *)(param_1 + 3000) != 0)) {
    iVar22 = alarm_enable_alarm(*(int *)(param_1 + 3000),&stack0x00000040,0,&stack0x00000060);
    if (iVar22 == 1) {
      return 0x21;
    }
    bVar24 = false;
    pcVar9 = in_stack_00000040;
    while( true ) {
      cVar2 = *pcVar9;
      if ((cVar2 == '\0') || (((cVar2 != ' ' && (cVar2 != '\t')) && (cVar2 != '-')))) break;
      bVar24 = true;
      pcVar9 = pcVar9 + 1;
    }
    if (bVar24) {
      in_stack_00000040 = pcVar9;
    }
    iVar6 = alarm_enable_alarm(pcVar9,&stack0x00000048,0,&stack0x00000090);
    if (iVar6 == 1) {
      return 0x21;
    }
    if (iVar6 == 2) {
      if (iVar22 == 0) {
        *(uint *)(param_1 + 0xbc0) = in_stack_00000060;
        *(int *)(param_1 + 0xbc4) = in_stack_00000064;
      }
      else {
LAB_0c13afd8:
        if ((int)((in_stack_00000094 - in_stack_00000064) -
                 (uint)(in_stack_00000090 < in_stack_00000060)) < 0 !=
            (SBORROW4(in_stack_00000094,in_stack_00000064) !=
            SBORROW4(in_stack_00000094 - in_stack_00000064,
                     (uint)(in_stack_00000090 < in_stack_00000060)))) {
          return 0x21;
        }
        uVar15 = in_stack_00000090 - in_stack_00000060;
        iVar22 = (in_stack_00000094 - in_stack_00000064) -
                 (uint)(in_stack_00000090 < in_stack_00000060);
        if (iVar22 == 0x7fffffff && uVar15 == 0xffffffff) {
          return 0x21;
        }
        *(uint *)(param_1 + 0x80) = uVar15 + 1;
        *(uint *)(param_1 + 0x84) = iVar22 + (uint)(0xfffffffe < uVar15);
        *(uint *)(param_1 + 0xbc0) = in_stack_00000060;
        *(int *)(param_1 + 0xbc4) = in_stack_00000064;
      }
    }
    else {
      if ((iVar22 != 2) || (iVar6 != 0)) goto LAB_0c13afd8;
      *(uint *)(param_1 + 0x80) = in_stack_00000090;
      *(int *)(param_1 + 0x84) = in_stack_00000094;
      *(uint *)(param_1 + 0xbc0) = -in_stack_00000090;
      *(uint *)(param_1 + 0xbc4) = -in_stack_00000094 - (uint)(in_stack_00000090 != 0);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  }
  uVar15 = *(uint *)(param_1 + 0xbc0);
  if (*(int *)(param_1 + 0xbc4) < 0) {
    if (bVar20 == 0) {
      FUN_0c12f298(param_1,0x2c656f21);
      return 0x1a;
    }
    *(uint *)(param_1 + 0xbc0) = in_stack_000000f8 + uVar15;
    *(uint *)(param_1 + 0xbc4) =
         *(int *)(param_1 + 0xbc4) + in_stack_000000fc + CARRY4(in_stack_000000f8,uVar15);
  }
  uVar15 = *(uint *)(param_1 + 0xbc0);
  iVar22 = *(int *)(param_1 + 0xbc4);
  lVar4 = *(longlong *)(param_1 + 0xbc0);
  if ((int)(uint)(uVar15 == 0) <= iVar22) {
    if ((int)((uVar19 - iVar22) - (uint)(uVar21 < uVar15)) < 0 !=
        (SBORROW4(uVar19,iVar22) != SBORROW4(uVar19 - iVar22,(uint)(uVar21 < uVar15)))) {
      FUN_0c12f298(param_1,0x2c656f3d);
      return 0x24;
    }
    bVar24 = uVar21 < uVar15;
    uVar21 = uVar21 - uVar15;
    uVar19 = (uVar19 - iVar22) - (uint)bVar24;
  }
  uVar13 = *(uint *)(param_1 + 0x80);
  uVar17 = *(uint *)(param_1 + 0x84);
  iVar6 = uVar17 - (uVar13 == 0);
  if ((int)uVar17 < (int)(uint)(uVar13 == 0)) {
    uVar13 = uVar21;
    uVar17 = uVar19;
    if (bVar20 == 0) goto LAB_0c13b082;
    if ((int)uVar19 < (int)(uint)(uVar21 == 0)) {
      bVar20 = 0;
      goto LAB_0c13b082;
    }
  }
  else if (bVar20 == 0) goto LAB_0c13b082;
  func_0x0c13beea(param_1,iVar6,uVar13,uVar17);
  bVar20 = 1;
  iVar6 = extraout_r1;
LAB_0c13b082:
  if ((uVar15 != 0 || iVar22 != 0) &&
     (lVar25 = func_0x0c2fe1f4(uVar8,iVar6,uVar15,iVar22), lVar25 != lVar4)) {
    return 0x24;
  }
  uVar21 = 0;
  func_0x0c13bbdc(&stack0x00000030,param_1,7);
  iStack0000002c = 0;
  do {
    uVar19 = *(uint *)(param_1 + 0x48c);
    if (bVar20 == 0) {
      uVar19 = uVar19 - 1;
    }
    else if ((int)uVar17 < (int)(uint)(uVar13 < uVar19)) {
      uVar19 = uVar13;
    }
    uVar19 = func_0x0c2ff458(uVar8,iVar14,uVar19);
    if (((int)uVar19 < 1) ||
       ((*(undefined1 *)(iVar14 + uVar19) = 0, bVar20 != 0 && (uVar13 == 0 && uVar17 == 0)))) {
      iVar22 = 0;
      break;
    }
    bVar24 = CARRY4(uVar19,uVar21);
    uVar21 = uVar19 + uVar21;
    iStack0000002c = iStack0000002c + ((int)uVar19 >> 0x1f) + (uint)bVar24;
    if (bVar20 != 0) {
      bVar24 = uVar13 < uVar19;
      uVar13 = uVar13 - uVar19;
      uVar17 = (uVar17 - ((int)uVar19 >> 0x1f)) - (uint)bVar24;
    }
    iVar22 = FUN_0c12f700(param_1,1,iVar14);
    if (iVar22 != 0) {
      return iVar22;
    }
    *(uint *)(param_1 + 0x698) = uVar21;
    *(int *)(param_1 + 0x69c) = iStack0000002c;
    iVar22 = func_0x0c13dcf8(param_1);
    if (iVar22 != 0) {
      iVar22 = 0x2a;
      break;
    }
    FUN_0c1309d0(&stack0x00000060);
    iVar22 = FUN_0c12f4fc(param_1,in_stack_0000006c,in_stack_00000060,in_stack_00000064);
  } while (iVar22 == 0);
  iVar14 = func_0x0c13dcf8(param_1);
  if (iVar14 != 0) {
    return 0x2a;
  }
  return iVar22;
}


