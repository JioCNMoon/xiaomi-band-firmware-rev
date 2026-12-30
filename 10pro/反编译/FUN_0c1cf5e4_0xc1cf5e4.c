// FUN_0c1cf5e4 @ 0xc1cf5e4  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

int * FUN_0c1cf5e4(int param_1)

{
  ulonglong *puVar1;
  char cVar2;
  byte bVar3;
  sbyte sVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  longlong *plVar20;
  longlong *plVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  bool bVar26;
  undefined8 extraout_d7;
  ulonglong uVar27;
  longlong lVar28;
  undefined8 uVar29;
  int *in_stack_00000004;
  uint in_stack_00000108;
  int in_stack_0000010c;
  int *in_stack_00000110;
  uint in_stack_00000114;
  uint *in_stack_00000118;
  longlong *in_stack_0000011c;
  longlong *in_stack_00000120;
  int in_stack_00000124;
  uint in_stack_00000128;
  undefined4 in_stack_0000012c;
  uint in_stack_000001c0;
  uint uStack_40;
  int iStack_3c;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar18 = &uStack_40;
  iVar19 = *in_stack_00000004;
  if ((in_stack_00000004[1] != -1) || (5 < (ushort)(*(short *)(iVar19 + 6) - 0x16U))) {
    ActResBP(param_1,0x2cb3b15c);
    return (int *)0x0;
  }
  iVar22 = *(int *)(*(int *)(*(int *)(iVar19 + 0x20) + 0xc) + 0x20);
  if ((*(char *)(iVar22 + 5) == '\0') && (*(char *)(iVar22 + 4) != '\0')) {
    ActResBP(param_1,0x2cb3b05c);
    return (int *)0x0;
  }
  iVar7 = FUN_0c1cf390(param_1,&uStack_30,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar7 != 0) {
    return (int *)0x0;
  }
  bVar26 = *(uint *)(iVar19 + 0x28) <= uStack_30;
  if (uStack_2c != 0 || uStack_2c < bVar26) {
    FUN_0c1cf28c(param_1,0x2cb3b178,uStack_30,uStack_2c - !bVar26);
    return (int *)0x0;
  }
  uVar23 = (uint)*(byte *)(*(ushort *)(iVar19 + 6) + 0x2cce9e6b);
  uStack_40 = *(uint *)(iVar19 + 0x24);
  iStack_3c = uStack_30 << uVar23;
  if (uStack_40 + iStack_3c == 0) {
    return (int *)0x0;
  }
  puVar1 = (ulonglong *)(in_stack_00000004 + 4);
  uVar5 = *puVar1;
  uVar27 = *puVar1;
  if (0xfffffff4 < (uint)in_stack_00000004[5]) {
    **(int **)puVar1 = **(int **)puVar1 + 1;
    uVar27 = uVar5;
  }
  while( true ) {
    iVar19 = (int)(uVar27 >> 0x20);
    piVar12 = (int *)uVar27;
    if (0x11 < iVar19 + 0xbU) break;
    if (uVar27 < 0x400000000) {
      plVar20 = (longlong *)0x0;
      uVar27 = uVar27 & 0xffffffff;
      goto LAB_0c1cf6fe;
    }
    uVar27 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar27 >> 0x20) == 6) {
      return (int *)uVar27;
    }
  }
  iVar19 = FUN_0c67e3e0(piVar12,iVar19 + 0x7ff8000c);
  if (iVar19 == 0) {
    uVar29 = FUN_0c680438(piVar12);
    uVar29 = fusion_center_subscribe_all((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),0,0);
    uVar13 = (uint)((ulonglong)uVar29 >> 0x20);
    piStack_38 = (int *)uVar29;
    piVar12 = (int *)FUN_0c67e40c();
    lVar28 = FUN_0c67ddd8();
    if (lVar28 == CONCAT44(uVar13,piStack_38)) {
      plVar20 = (longlong *)0x0;
      uVar27 = ZEXT48(piVar12);
    }
    else if ((uVar13 & 0x7fffffff) < 0x7ff00000 ||
             0x7ff00000 - (uVar13 & 0x7fffffff) < (uint)(piStack_38 == (int *)0x0)) {
      plVar20 = (longlong *)(uVar13 + 0x8007fff4);
      if (plVar20 == (longlong *)0x6) {
        return piStack_38;
      }
      piVar12 = piStack_38;
      uVar27 = CONCAT44(plVar20,piStack_38);
      if ((longlong *)0xfffffff4 < plVar20) {
        *piStack_38 = *piStack_38 + 1;
        uVar27 = CONCAT44(plVar20,piStack_38);
      }
    }
    else {
      plVar20 = (longlong *)0xfffffff4;
      piVar12 = (int *)0x0;
      uVar27 = 0xfffffff400000000;
    }
  }
  else {
    piVar12 = (int *)0x0;
    plVar20 = (longlong *)0x0;
    uVar27 = 0;
  }
LAB_0c1cf6fe:
  do {
    iVar19 = (int)(uVar27 >> 0x20);
    piVar8 = (int *)uVar27;
    if (0x11 < iVar19 + 0xbU) {
      uStack_34 = iVar19 + 0x7ff8000c;
      uVar13 = uStack_34 * 2 >> 0x15;
      piStack_38 = piVar8;
      if (uVar13 < 0x41e) {
        piVar8 = (int *)FUN_0c67e40c(piVar8);
      }
      else if (uVar13 < 0x453) {
        piVar8 = (int *)((uStack_34 & 0xfffff | 0x100000) << (uVar13 - 0x413 & 0xff) |
                         (int)piVar8 << (uVar13 - 0x433 & 0xff) |
                        (uint)piVar8 >> (0x20 - (uVar13 - 0x413) & 0xff));
        if ((int)uStack_34 < 0) {
          piVar8 = (int *)-(int)piVar8;
        }
      }
      else {
        piVar8 = (int *)0x0;
      }
LAB_0c1cf75c:
      uVar13 = (uint)*(byte *)(iVar22 + 4);
      if (uVar13 != 0) {
        piVar12 = (int *)ActResBP(param_1,0x2cb3b05c);
        return piVar12;
      }
      if (uVar23 == 1) {
        *(short *)(uStack_40 + iStack_3c) = (short)piVar8;
        return piVar12;
      }
      if (uVar23 == 2) {
        *(int **)(uStack_40 + iStack_3c) = piVar8;
        return piVar12;
      }
      if (uVar23 == 0) {
        *(char *)(uStack_40 + iStack_3c) = (char)piVar8;
        return piVar12;
      }
      uVar25 = 0xc1cf885;
      piVar12 = piVar8;
      heapcheck();
      bVar26 = extraout_r1 == 0;
      uVar9 = in_stack_000001c0;
      puVar16 = &uStack_40;
      if (extraout_r1 == 0) {
LAB_0c1cf8a6:
        puVar18 = puVar16;
        plVar21 = (longlong *)puVar18[0xb];
        plVar20 = (longlong *)puVar18[0xc];
        if ((!bVar26) || (*(short *)((int)piVar12 + 6) != 0x1e)) goto LAB_0c1cfa80;
        iVar22 = piVar12[8];
        uVar10 = uVar9;
        puVar16 = puVar18;
      }
      else {
        uVar9 = (uint)*(byte *)(in_stack_000001c0 + 0x1f);
        uVar10 = in_stack_000001c0;
        plVar21 = plVar20;
        puVar16 = (uint *)&stack0x00000130;
        if (uVar9 != 0) {
          in_stack_00000114 = in_stack_000001c0;
          bVar26 = uVar13 == 0xffffffff;
          puVar16 = &stack0x00000108;
          in_stack_00000108 = uVar13;
          in_stack_0000010c = extraout_r1;
          in_stack_00000110 = piVar8;
          in_stack_00000118 = &uStack_40;
          in_stack_0000011c = plVar20;
          in_stack_00000120 = plVar20;
          in_stack_00000124 = iVar22;
          in_stack_00000128 = uVar23;
          in_stack_0000012c = uVar25;
          goto LAB_0c1cf8a6;
        }
      }
      uVar9 = uVar10;
      if (iVar22 == 0) {
LAB_0c1cfa80:
        FUN_0c1cbe30(uVar9,0x1e);
        return (int *)0x0;
      }
      bVar3 = *(byte *)((int)plVar20 + 0x2cce9e6b);
      uVar23 = *(uint *)((int)plVar21 + 4);
      lVar28 = *plVar21;
      lVar6 = *plVar21;
      if (0xfffffff4 < uVar23) {
        **(int **)plVar21 = **(int **)plVar21 + 1;
        lVar28 = lVar6;
        goto LAB_0c1cf8de;
      }
      lVar6 = *plVar21;
      if (0x11 < uVar23 + 0xb) break;
      if ((int)uVar23 < 4) goto LAB_0c1cf8de;
      if (uVar23 == 6) {
        return (int *)0x0;
      }
      goto LAB_0c1cf9aa;
    }
    if (uVar27 < 0x400000000) goto LAB_0c1cf75c;
    uVar27 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar27 >> 0x20) == 6) {
      if (((longlong *)0xfffffff4 < plVar20) &&
         (iVar19 = *piVar12, *piVar12 = iVar19 + -1, iVar19 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),6,piVar12,plVar20);
      }
      return (int *)0x0;
    }
  } while( true );
LAB_0c1cf95e:
  uVar25 = (undefined4)lVar6;
  iVar7 = (int)((ulonglong)lVar6 >> 0x20) + 0x7ff8000c;
  iVar19 = FUN_0c67e3e0(uVar25,iVar7,uVar25,iVar7);
  if (iVar19 == 0) {
    iVar19 = FUN_0c67e390(uVar25,iVar7,0,0xc3e00000);
    if ((iVar19 != 0) || (iVar19 = FUN_0c67e3cc(uVar25,iVar7,0,0x43e00000), iVar19 != 0))
    goto LAB_0c1cf998;
    uVar27 = _fusion_center_update_device(uVar25,iVar7);
    goto LAB_0c1cf8e6;
  }
  uVar27 = 0;
  goto LAB_0c1cf8ec;
LAB_0c1cf8de:
  while (lVar28 < 0) {
LAB_0c1cf9aa:
    do {
      lVar28 = FUN_0c1c4fdc(uVar9);
      iVar19 = (int)((ulonglong)lVar28 >> 0x20);
      if (iVar19 == 6) {
        return (int *)0x0;
      }
      lVar6 = lVar28;
      if (0x11 < iVar19 + 0xbU) goto LAB_0c1cf95e;
    } while (0x3ffffffff < lVar28);
  }
  uVar27 = (ulonglong)(int)lVar28;
LAB_0c1cf8e6:
  if (0x1fffffffffffff < uVar27) {
LAB_0c1cf998:
    FUN_0c1cf28c(uVar9,0x2cb3b148);
    return (int *)0x0;
  }
LAB_0c1cf8ec:
  uVar23 = (uint)uVar27;
  if ((int)puVar18[10] < 2) {
    iVar19 = 0;
    iVar7 = *(int *)(*(int *)(iVar22 + 0xc) + 0x20);
    cVar2 = *(char *)(iVar7 + 4);
  }
  else {
    if (0xfffffff4 < *(uint *)((int)plVar21 + 0xc)) {
      **(int **)(plVar21 + 1) = **(int **)(plVar21 + 1) + 1;
    }
    iVar19 = FUN_0c1b9610(uVar9);
    iVar7 = *(int *)(*(int *)(iVar22 + 0xc) + 0x20);
    cVar2 = *(char *)(iVar7 + 4);
  }
  if (cVar2 != '\0') {
    piVar12 = (int *)ActResBP(uVar9,0x2cb3b05c);
    return piVar12;
  }
  uVar13 = 1 << (uint)bVar3;
  iVar17 = (int)(uVar27 >> 0x20) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar23);
  bVar26 = uVar13 + uVar23 <= *(uint *)(iVar22 + 0x14);
  uVar13 = -(uint)!bVar26 - iVar17;
  if ((uint)bVar26 <= (uint)-iVar17) {
    piVar12 = (int *)FUN_0c1cf28c(uVar9,0x2cb3b18c);
    return piVar12;
  }
  iVar7 = *(int *)(iVar7 + 8);
  puVar14 = (uint *)(*(int *)(iVar22 + 0x10) + uVar23);
  switch(plVar20) {
  case (longlong *)0x16:
    piVar8 = (int *)(int)*(char *)(iVar7 + (int)puVar14);
    break;
  case (longlong *)0x17:
    piVar8 = (int *)(uint)*(byte *)(iVar7 + (int)puVar14);
    break;
  case (longlong *)0x18:
    uVar11 = *(ushort *)(iVar7 + (int)puVar14);
    if (iVar19 != 1) {
      uVar11 = (ushort)((uVar11 & 0xff) << 8) | uVar11 >> 8;
    }
    piVar8 = (int *)(int)(short)uVar11;
    break;
  case (longlong *)0x19:
    uVar11 = *(ushort *)(iVar7 + (int)puVar14);
    if (iVar19 != 1) {
      return (int *)((uVar11 & 0xff) << 8 | (uint)(uVar11 >> 8));
    }
    return (int *)(uint)uVar11;
  case (longlong *)0x1a:
    piVar12 = *(int **)(iVar7 + (int)puVar14);
    if (iVar19 != 1) {
      piVar12 = (int *)((int)piVar12 << 0x18 | ((uint)piVar12 >> 8 & 0xff) << 0x10 |
                        ((uint)piVar12 >> 0x10 & 0xff) << 8 | (uint)piVar12 >> 0x18);
    }
    return piVar12;
  case (longlong *)0x1b:
    piVar12 = *(int **)(iVar7 + (int)puVar14);
    if (iVar19 != 1) {
      piVar12 = (int *)((int)piVar12 << 0x18 | ((uint)piVar12 >> 8 & 0xff) << 0x10 |
                        ((uint)piVar12 >> 0x10 & 0xff) << 8 | (uint)piVar12 >> 0x18);
    }
    if (-1 < (int)piVar12) {
      return piVar12;
    }
    uVar29 = FUN_0c67ddb8();
    goto code_r0x0c1cfa08;
  case (longlong *)0x1c:
    uVar23 = *(uint *)(iVar7 + (int)puVar14);
    if (iVar19 != 1) {
      uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
               uVar23 >> 0x18;
    }
    uVar29 = FUN_0c67ddfc(uVar23);
code_r0x0c1cfa08:
    piVar8 = (int *)uVar29;
    uVar23 = (uint)((ulonglong)uVar29 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar23 && (uint)(piVar8 == (int *)0x0) <= 0x7ff00000 - uVar23) {
      piVar8 = (int *)0x0;
    }
    break;
  case (longlong *)0x1d:
    piVar12 = *(int **)(iVar7 + (int)puVar14);
    uVar13 = *(uint *)((int)puVar14 + iVar7 + 4);
    uVar23 = uVar13;
    if (iVar19 != 1) {
      uVar23 = (int)piVar12 << 0x18 | ((uint)piVar12 >> 8 & 0xff) << 0x10 |
               ((uint)piVar12 >> 0x10 & 0xff) << 8 | (uint)piVar12 >> 0x18;
      piVar12 = (int *)(uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18);
    }
    piVar8 = (int *)0x0;
    if ((uVar23 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar23 & 0x7fffffff) < (uint)(piVar12 == (int *)0x0)) {
      piVar8 = piVar12;
    }
    break;
  default:
    uVar25 = 0xc1cfab9;
    heapcheck();
    uVar9 = *(uint *)((int)puVar16 + 0x200);
    *puVar14 = uVar13;
    puVar14[1] = uVar9;
    puVar14[2] = (uint)puVar18;
    if (uVar23 == 0xffffffff) {
      puVar18 = (uint *)0x2000bf2c;
      uVar10 = 0;
code_r0x0c1cfad6:
      *(undefined4 *)((int)puVar16 + -4) = uVar25;
      *(uint *)((int)puVar16 + -8) = (uint)bVar3;
      *(int *)((int)puVar16 + -0xc) = iVar22;
      *(longlong **)((int)puVar16 + -0x10) = plVar21;
      *(uint *)((int)puVar16 + -0x14) = (int)plVar20 - 0x16;
      *(uint **)((int)puVar16 + -0x18) = puVar18;
      *(uint *)((int)puVar16 + -0x1c) = uVar9;
      *(uint *)((int)puVar16 + -0x20) = uVar13;
      *(uint *)((int)puVar16 + -0x24) = uVar23;
      puVar24 = (undefined1 *)((int)puVar16 + -0x38);
      puVar18 = (uint *)((int)puVar16 + -0x38);
      plVar20 = *(longlong **)((int)puVar16 + 4);
      uVar9 = *(uint *)((int)puVar16 + 8);
      if ((puVar14 != (uint *)0xfffffff3) || (*(short *)(iVar19 + 6) != 0x1e)) goto LAB_0c1cfd08;
    }
    else {
      puVar24 = (undefined1 *)((int)puVar16 + 0x170);
      uVar10 = (uint)*(byte *)(uVar9 + 0x1f);
      vrev(extraout_d7,2);
      puVar16 = (uint *)((int)puVar16 + 0x170);
      if (uVar23 != 0) goto code_r0x0c1cfad6;
      plVar20 = (longlong *)0x0;
      uVar10 = uVar13;
    }
    iVar19 = *(int *)(iVar19 + 0x20);
    if (iVar19 == 0) {
LAB_0c1cfd08:
      FUN_0c1cbe30(uVar10,0x1e);
      return (int *)0x0;
    }
    sVar4 = *(sbyte *)(uVar9 + 0x2cce9e6b);
    uVar23 = *(uint *)((int)plVar20 + 4);
    lVar28 = *plVar20;
    lVar6 = *plVar20;
    if (uVar23 < 0xfffffff5) {
      lVar6 = *plVar20;
      if (uVar23 + 0xb < 0x12) {
        if (3 < (int)uVar23) {
          if (uVar23 != 6) goto LAB_0c1cfc0a;
          return (int *)0x0;
        }
        goto LAB_0c1cfb18;
      }
LAB_0c1cfbba:
      uVar25 = (undefined4)lVar6;
      iVar7 = (int)((ulonglong)lVar6 >> 0x20) + 0x7ff8000c;
      iVar22 = FUN_0c67e3e0(uVar25,iVar7,uVar25,iVar7);
      if (iVar22 == 0) {
        iVar22 = FUN_0c67e390(uVar25,iVar7,0,0xc3e00000);
        if ((iVar22 != 0) || (iVar22 = FUN_0c67e3cc(uVar25,iVar7,0,0x43e00000), iVar22 != 0))
        goto LAB_0c1cfbf8;
        uVar27 = _fusion_center_update_device(uVar25,iVar7);
        goto LAB_0c1cfb22;
      }
      uVar27 = 0;
    }
    else {
      **(int **)plVar20 = **(int **)plVar20 + 1;
      lVar28 = lVar6;
LAB_0c1cfb18:
      while (lVar28 < 0) {
LAB_0c1cfc0a:
        do {
          lVar28 = FUN_0c1c4fdc(uVar10);
          iVar22 = (int)((ulonglong)lVar28 >> 0x20);
          if (iVar22 == 6) {
            return (int *)0x0;
          }
          lVar6 = lVar28;
          if (0x11 < iVar22 + 0xbU) goto LAB_0c1cfbba;
        } while (0x3ffffffff < lVar28);
      }
      uVar27 = (ulonglong)(int)lVar28;
LAB_0c1cfb22:
      if (0x1fffffffffffff < uVar27) {
LAB_0c1cfbf8:
        FUN_0c1cf28c(uVar10,0x2cb3b148);
        return (int *)0x0;
      }
    }
    uVar13 = (uint)uVar27;
    puVar18[3] = 0;
    piVar12 = *(int **)(plVar20 + 1);
    uVar23 = *(uint *)((int)plVar20 + 0xc);
    lVar28 = plVar20[1];
    if ((int)uVar9 < 0x1c) {
      if (0xfffffff4 < uVar23) {
        *piVar12 = *piVar12 + 1;
      }
      iVar22 = FUN_0c1c5414(uVar10,puVar18 + 3);
      if (iVar22 != 0) {
        return (int *)0x0;
      }
LAB_0c1cfb4a:
      uVar23 = 0;
      uVar15 = puVar18[0xe];
      puVar18[1] = 0;
    }
    else {
      if (uVar23 < 0xfffffff5) {
        if (2 < uVar23) {
          if (uVar23 + 0xb < 0x12) goto LAB_0c1cfc70;
          goto LAB_0c1cfc32;
        }
        uVar29 = FUN_0c67ddd8(piVar12);
      }
      else {
        *piVar12 = *piVar12 + 1;
LAB_0c1cfc70:
        lVar28 = FUN_0c1c4fdc(uVar10);
        iVar22 = (int)((ulonglong)lVar28 >> 0x20);
        if (iVar22 == 6) {
          return (int *)0x0;
        }
        if (iVar22 + 0xbU < 0x12) {
          if (iVar22 != 0) goto LAB_0c1cfd34;
          uVar29 = FUN_0c67ddd8();
        }
        else {
LAB_0c1cfc32:
          uVar29 = CONCAT44((int)((ulonglong)lVar28 >> 0x20) + 0x7ff8000c,(int)lVar28);
        }
      }
      uVar15 = (uint)((ulonglong)uVar29 >> 0x20);
      uVar23 = (uint)uVar29;
      if (uVar9 == 0x1c) {
        uVar23 = FUN_0c67e49c(uVar23,uVar15);
        puVar18[3] = uVar23;
        goto LAB_0c1cfb4a;
      }
      puVar18[1] = uVar15;
      uVar15 = puVar18[0xe];
    }
    if ((int)uVar15 < 3) {
      iVar7 = 0;
      iVar22 = *(int *)(*(int *)(iVar19 + 0xc) + 0x20);
      cVar2 = *(char *)(iVar22 + 4);
    }
    else {
      if (0xfffffff4 < *(uint *)((int)plVar20 + 0x14)) {
        **(int **)(plVar20 + 2) = **(int **)(plVar20 + 2) + 1;
      }
      *puVar18 = uVar23;
      iVar7 = FUN_0c1b9610(uVar10);
      uVar23 = *puVar18;
      iVar22 = *(int *)(*(int *)(iVar19 + 0xc) + 0x20);
      cVar2 = *(char *)(iVar22 + 4);
    }
    if (cVar2 != '\0') {
      piVar12 = (int *)ActResBP(uVar10,0x2cb3b05c);
      return piVar12;
    }
    uVar15 = 1 << sVar4;
    if ((uint)(uVar15 + uVar13 <= *(uint *)(iVar19 + 0x14)) <=
        -((int)(uVar27 >> 0x20) + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar13))) {
      piVar12 = (int *)FUN_0c1cf28c(uVar10,0x2cb3b18c);
      return piVar12;
    }
    iVar22 = *(int *)(iVar22 + 8);
    iVar19 = *(int *)(iVar19 + 0x10) + uVar13;
    lVar28 = CONCAT44(iVar19,iVar22);
    plVar20 = (longlong *)(iVar22 + iVar19);
    switch(uVar9) {
    case 0x16:
    case 0x17:
      *(char *)(iVar22 + iVar19) = (char)puVar18[3];
      return (int *)0x0;
    case 0x18:
    case 0x19:
      uVar11 = (ushort)puVar18[3];
      if (iVar7 != 1) {
        uVar11 = (ushort)((uVar11 & 0xff) << 8) | uVar11 >> 8;
      }
      *(ushort *)(iVar22 + iVar19) = uVar11;
      return (int *)0x0;
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar23 = puVar18[3];
      if (iVar7 != 1) {
        uVar23 = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                 uVar23 >> 0x18;
      }
      *(uint *)(iVar22 + iVar19) = uVar23;
      return (int *)0x0;
    case 0x1d:
      if (iVar7 != 1) {
        uVar13 = puVar18[1];
        puVar18[1] = uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10 | (uVar23 >> 0x10 & 0xff) << 8 |
                     uVar23 >> 0x18;
        uVar23 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18;
      }
      *(uint *)(iVar22 + iVar19) = uVar23;
      *(uint *)((int)plVar20 + 4) = puVar18[1];
      return (int *)0x0;
    }
LAB_0c1cfd34:
    uVar25 = 0xc1cfd39;
    heapcheck();
    puVar16 = (uint *)((ulonglong)lVar28 >> 0x20);
    uVar23 = *(uint *)(puVar24 + 0x200);
    *puVar16 = uVar10;
    puVar16[1] = uVar23;
    puVar16[2] = (uint)puVar18;
    piVar12 = (int *)~(uint)plVar20;
    if ((piVar12 == (int *)0x0) || (puVar24 = puVar24 + 0x170, plVar20 != (longlong *)0x0)) {
      *(uint **)(puVar24 + -4) = puVar16 + 3;
      *(int *)(puVar24 + -8) = (int)lVar28;
      *(undefined4 *)(puVar24 + -0xc) = extraout_r1_00;
      *(undefined4 *)(puVar24 + -0x10) = uVar25;
      *(uint **)(puVar24 + -0x14) = puVar18;
      *(undefined1 **)(puVar24 + -0x1c) = puVar24 + -8;
      piVar12 = (int *)FUN_0c1c9b20(piVar12,6,*(undefined4 *)(puVar24 + -0xc));
    }
    return piVar12;
  }
  return piVar8;
}


