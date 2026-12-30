// FUN_0c1cf842 @ 0xc1cf842  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

uint FUN_0c1cf842(uint param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  sbyte sVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  longlong *plVar14;
  uint unaff_r5;
  uint uVar15;
  int iVar16;
  uint unaff_r6;
  uint uVar17;
  uint *unaff_r7;
  uint unaff_r8;
  longlong *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined1 *puVar18;
  undefined4 uVar19;
  bool bVar20;
  undefined8 extraout_d7;
  longlong lVar21;
  undefined8 uVar22;
  ulonglong uVar23;
  uint in_stack_00000148;
  int in_stack_0000014c;
  uint in_stack_00000150;
  uint in_stack_00000154;
  uint in_stack_00000200;
  
  uVar15 = unaff_r5 | param_4 | param_3 >> (param_1 & 0xff);
  if (param_2 < 0) {
    uVar15 = -uVar15;
  }
  uVar10 = (uint)*(byte *)(unaff_r10 + 4);
  if (uVar10 != 0) {
    uVar15 = ActResBP();
    return uVar15;
  }
  if (unaff_r11 == 1) {
    *(short *)(*unaff_r7 + unaff_r7[1]) = (short)uVar15;
    return unaff_r6;
  }
  if (unaff_r11 == 2) {
    *(uint *)(*unaff_r7 + unaff_r7[1]) = uVar15;
    return unaff_r6;
  }
  if (unaff_r11 == 0) {
    *(char *)(*unaff_r7 + unaff_r7[1]) = (char)uVar15;
    return unaff_r6;
  }
  uVar17 = uVar15;
  heapcheck();
  bVar20 = extraout_r1 == 0;
  uVar5 = in_stack_00000200;
  puVar13 = (uint *)register0x00000054;
  if (extraout_r1 == 0) {
LAB_0c1cf8a6:
    unaff_r9 = (longlong *)unaff_r7[0xb];
    unaff_r8 = unaff_r7[0xc];
    if ((!bVar20) || (*(short *)(uVar17 + 6) != 0x1e)) goto LAB_0c1cfa80;
    unaff_r10 = *(int *)(uVar17 + 0x20);
    in_stack_00000200 = uVar5;
  }
  else {
    uVar5 = (uint)*(byte *)(in_stack_00000200 + 0x1f);
    puVar13 = (uint *)&stack0x00000170;
    if (uVar5 != 0) {
      in_stack_00000150 = uVar15;
      in_stack_0000014c = extraout_r1;
      unaff_r7 = &stack0x00000148;
      in_stack_00000148 = uVar10;
      bVar20 = uVar10 == 0xffffffff;
      puVar13 = unaff_r7;
      in_stack_00000154 = in_stack_00000200;
      goto LAB_0c1cf8a6;
    }
  }
  uVar5 = in_stack_00000200;
  if (unaff_r10 == 0) {
LAB_0c1cfa80:
    FUN_0c1cbe30(uVar5,0x1e);
    return 0;
  }
  bVar2 = *(byte *)(unaff_r8 + 0x2cce9e6b);
  uVar15 = *(uint *)((int)unaff_r9 + 4);
  lVar21 = *unaff_r9;
  lVar4 = *unaff_r9;
  if (0xfffffff4 < uVar15) {
    **(int **)unaff_r9 = **(int **)unaff_r9 + 1;
    lVar21 = lVar4;
    goto LAB_0c1cf8de;
  }
  lVar4 = *unaff_r9;
  if (uVar15 + 0xb < 0x12) {
    if ((int)uVar15 < 4) goto LAB_0c1cf8de;
    if (uVar15 == 6) {
      return 0;
    }
    do {
      do {
        lVar21 = FUN_0c1c4fdc(uVar5);
        iVar6 = (int)((ulonglong)lVar21 >> 0x20);
        if (iVar6 == 6) {
          return 0;
        }
        lVar4 = lVar21;
        if (0x11 < iVar6 + 0xbU) goto LAB_0c1cf95e;
      } while (0x3ffffffff < lVar21);
LAB_0c1cf8de:
    } while (lVar21 < 0);
    uVar23 = (ulonglong)(int)lVar21;
LAB_0c1cf8e6:
    if (0x1fffffffffffff < uVar23) {
LAB_0c1cf998:
      FUN_0c1cf28c(uVar5,0x2cb3b148);
      return 0;
    }
  }
  else {
LAB_0c1cf95e:
    uVar19 = (undefined4)lVar4;
    iVar7 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
    iVar6 = FUN_0c67e3e0(uVar19,iVar7,uVar19,iVar7);
    if (iVar6 == 0) {
      iVar6 = FUN_0c67e390(uVar19,iVar7,0,0xc3e00000);
      if ((iVar6 != 0) || (iVar6 = FUN_0c67e3cc(uVar19,iVar7,0,0x43e00000), iVar6 != 0))
      goto LAB_0c1cf998;
      uVar23 = _fusion_center_update_device(uVar19,iVar7);
      goto LAB_0c1cf8e6;
    }
    uVar23 = 0;
  }
  uVar15 = (uint)uVar23;
  if ((int)unaff_r7[10] < 2) {
    iVar6 = 0;
    iVar7 = *(int *)(*(int *)(unaff_r10 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar7 + 4);
  }
  else {
    if (0xfffffff4 < *(uint *)((int)unaff_r9 + 0xc)) {
      **(int **)(unaff_r9 + 1) = **(int **)(unaff_r9 + 1) + 1;
    }
    iVar6 = FUN_0c1b9610(uVar5);
    iVar7 = *(int *)(*(int *)(unaff_r10 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar7 + 4);
  }
  if (cVar1 != '\0') {
    uVar15 = ActResBP(uVar5,0x2cb3b05c);
    return uVar15;
  }
  uVar10 = 1 << (uint)bVar2;
  iVar16 = (int)(uVar23 >> 0x20) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar15);
  bVar20 = uVar10 + uVar15 <= *(uint *)(unaff_r10 + 0x14);
  uVar10 = -(uint)!bVar20 - iVar16;
  if ((uint)bVar20 <= (uint)-iVar16) {
    uVar15 = FUN_0c1cf28c(uVar5,0x2cb3b18c);
    return uVar15;
  }
  iVar7 = *(int *)(iVar7 + 8);
  puVar11 = (uint *)(*(int *)(unaff_r10 + 0x10) + uVar15);
  switch(unaff_r8) {
  case 0x16:
    uVar17 = (uint)*(char *)(iVar7 + (int)puVar11);
    break;
  case 0x17:
    uVar17 = (uint)*(byte *)(iVar7 + (int)puVar11);
    break;
  case 0x18:
    uVar8 = *(ushort *)(iVar7 + (int)puVar11);
    if (iVar6 != 1) {
      uVar8 = (ushort)((uVar8 & 0xff) << 8) | uVar8 >> 8;
    }
    uVar17 = (uint)(short)uVar8;
    break;
  case 0x19:
    uVar8 = *(ushort *)(iVar7 + (int)puVar11);
    if (iVar6 != 1) {
      return (uVar8 & 0xff) << 8 | (uint)(uVar8 >> 8);
    }
    return (uint)uVar8;
  case 0x1a:
    uVar15 = *(uint *)(iVar7 + (int)puVar11);
    if (iVar6 != 1) {
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
    }
    return uVar15;
  case 0x1b:
    uVar15 = *(uint *)(iVar7 + (int)puVar11);
    if (iVar6 != 1) {
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
    }
    if (-1 < (int)uVar15) {
      return uVar15;
    }
    uVar22 = FUN_0c67ddb8();
    goto code_r0x0c1cfa08;
  case 0x1c:
    uVar15 = *(uint *)(iVar7 + (int)puVar11);
    if (iVar6 != 1) {
      uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18;
    }
    uVar22 = FUN_0c67ddfc(uVar15);
code_r0x0c1cfa08:
    uVar17 = (uint)uVar22;
    uVar15 = (uint)((ulonglong)uVar22 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar15 && (uint)(uVar17 == 0) <= 0x7ff00000 - uVar15) {
      uVar17 = 0;
    }
    break;
  case 0x1d:
    uVar10 = *(uint *)(iVar7 + (int)puVar11);
    uVar17 = *(uint *)((int)puVar11 + iVar7 + 4);
    uVar15 = uVar17;
    if (iVar6 != 1) {
      uVar15 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
      uVar10 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
    }
    uVar17 = 0;
    if ((uVar15 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar15 & 0x7fffffff) < (uint)(uVar10 == 0)) {
      uVar17 = uVar10;
    }
    break;
  default:
    uVar19 = 0xc1cfab9;
    heapcheck();
    uVar17 = *(uint *)((int)puVar13 + 0x200);
    *puVar11 = uVar10;
    puVar11[1] = uVar17;
    puVar11[2] = (uint)unaff_r7;
    if (uVar15 == 0xffffffff) {
      unaff_r7 = (uint *)0x2000bf2c;
      uVar5 = 0;
code_r0x0c1cfad6:
      *(undefined4 *)((int)puVar13 + -4) = uVar19;
      *(uint *)((int)puVar13 + -8) = (uint)bVar2;
      *(int *)((int)puVar13 + -0xc) = unaff_r10;
      *(longlong **)((int)puVar13 + -0x10) = unaff_r9;
      *(uint *)((int)puVar13 + -0x14) = unaff_r8 - 0x16;
      *(uint **)((int)puVar13 + -0x18) = unaff_r7;
      *(uint *)((int)puVar13 + -0x1c) = uVar17;
      *(uint *)((int)puVar13 + -0x20) = uVar10;
      *(uint *)((int)puVar13 + -0x24) = uVar15;
      puVar18 = (undefined1 *)((int)puVar13 + -0x38);
      unaff_r7 = (uint *)((int)puVar13 + -0x38);
      plVar14 = *(longlong **)((int)puVar13 + 4);
      uVar17 = *(uint *)((int)puVar13 + 8);
      if ((puVar11 != (uint *)0xfffffff3) || (*(short *)(iVar6 + 6) != 0x1e)) goto LAB_0c1cfd08;
    }
    else {
      puVar18 = (undefined1 *)((int)puVar13 + 0x170);
      uVar5 = (uint)*(byte *)(uVar17 + 0x1f);
      vrev(extraout_d7,2);
      puVar13 = (uint *)((int)puVar13 + 0x170);
      if (uVar15 != 0) goto code_r0x0c1cfad6;
      plVar14 = (longlong *)0x0;
      uVar5 = uVar10;
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
LAB_0c1cfd08:
      FUN_0c1cbe30(uVar5,0x1e);
      return 0;
    }
    sVar3 = *(sbyte *)(uVar17 + 0x2cce9e6b);
    uVar15 = *(uint *)((int)plVar14 + 4);
    lVar21 = *plVar14;
    lVar4 = *plVar14;
    if (uVar15 < 0xfffffff5) {
      lVar4 = *plVar14;
      if (uVar15 + 0xb < 0x12) {
        if (3 < (int)uVar15) {
          if (uVar15 != 6) goto LAB_0c1cfc0a;
          return 0;
        }
        goto LAB_0c1cfb18;
      }
LAB_0c1cfbba:
      uVar19 = (undefined4)lVar4;
      iVar16 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
      iVar7 = FUN_0c67e3e0(uVar19,iVar16,uVar19,iVar16);
      if (iVar7 == 0) {
        iVar7 = FUN_0c67e390(uVar19,iVar16,0,0xc3e00000);
        if ((iVar7 != 0) || (iVar7 = FUN_0c67e3cc(uVar19,iVar16,0,0x43e00000), iVar7 != 0))
        goto LAB_0c1cfbf8;
        uVar23 = _fusion_center_update_device(uVar19,iVar16);
        goto LAB_0c1cfb22;
      }
      uVar23 = 0;
    }
    else {
      **(int **)plVar14 = **(int **)plVar14 + 1;
      lVar21 = lVar4;
LAB_0c1cfb18:
      while (lVar21 < 0) {
LAB_0c1cfc0a:
        do {
          lVar21 = FUN_0c1c4fdc(uVar5);
          iVar7 = (int)((ulonglong)lVar21 >> 0x20);
          if (iVar7 == 6) {
            return 0;
          }
          lVar4 = lVar21;
          if (0x11 < iVar7 + 0xbU) goto LAB_0c1cfbba;
        } while (0x3ffffffff < lVar21);
      }
      uVar23 = (ulonglong)(int)lVar21;
LAB_0c1cfb22:
      if (0x1fffffffffffff < uVar23) {
LAB_0c1cfbf8:
        FUN_0c1cf28c(uVar5,0x2cb3b148);
        return 0;
      }
    }
    uVar10 = (uint)uVar23;
    unaff_r7[3] = 0;
    piVar9 = *(int **)(plVar14 + 1);
    uVar15 = *(uint *)((int)plVar14 + 0xc);
    lVar21 = plVar14[1];
    if ((int)uVar17 < 0x1c) {
      if (0xfffffff4 < uVar15) {
        *piVar9 = *piVar9 + 1;
      }
      iVar7 = FUN_0c1c5414(uVar5,unaff_r7 + 3);
      if (iVar7 != 0) {
        return 0;
      }
LAB_0c1cfb4a:
      uVar15 = 0;
      uVar12 = unaff_r7[0xe];
      unaff_r7[1] = 0;
    }
    else {
      if (uVar15 < 0xfffffff5) {
        if (2 < uVar15) {
          if (uVar15 + 0xb < 0x12) goto LAB_0c1cfc70;
          goto LAB_0c1cfc32;
        }
        uVar22 = FUN_0c67ddd8(piVar9);
      }
      else {
        *piVar9 = *piVar9 + 1;
LAB_0c1cfc70:
        lVar21 = FUN_0c1c4fdc(uVar5);
        iVar7 = (int)((ulonglong)lVar21 >> 0x20);
        if (iVar7 == 6) {
          return 0;
        }
        if (iVar7 + 0xbU < 0x12) {
          if (iVar7 != 0) goto LAB_0c1cfd34;
          uVar22 = FUN_0c67ddd8();
        }
        else {
LAB_0c1cfc32:
          uVar22 = CONCAT44((int)((ulonglong)lVar21 >> 0x20) + 0x7ff8000c,(int)lVar21);
        }
      }
      uVar12 = (uint)((ulonglong)uVar22 >> 0x20);
      uVar15 = (uint)uVar22;
      if (uVar17 == 0x1c) {
        uVar15 = FUN_0c67e49c(uVar15,uVar12);
        unaff_r7[3] = uVar15;
        goto LAB_0c1cfb4a;
      }
      unaff_r7[1] = uVar12;
      uVar12 = unaff_r7[0xe];
    }
    if ((int)uVar12 < 3) {
      iVar16 = 0;
      iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar7 + 4);
    }
    else {
      if (0xfffffff4 < *(uint *)((int)plVar14 + 0x14)) {
        **(int **)(plVar14 + 2) = **(int **)(plVar14 + 2) + 1;
      }
      *unaff_r7 = uVar15;
      iVar16 = FUN_0c1b9610(uVar5);
      uVar15 = *unaff_r7;
      iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar7 + 4);
    }
    if (cVar1 != '\0') {
      uVar15 = ActResBP(uVar5,0x2cb3b05c);
      return uVar15;
    }
    uVar12 = 1 << sVar3;
    if ((uint)(uVar12 + uVar10 <= *(uint *)(iVar6 + 0x14)) <=
        -((int)(uVar23 >> 0x20) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar10))) {
      uVar15 = FUN_0c1cf28c(uVar5,0x2cb3b18c);
      return uVar15;
    }
    iVar7 = *(int *)(iVar7 + 8);
    iVar6 = *(int *)(iVar6 + 0x10) + uVar10;
    lVar21 = CONCAT44(iVar6,iVar7);
    plVar14 = (longlong *)(iVar7 + iVar6);
    switch(uVar17) {
    case 0x16:
    case 0x17:
      *(char *)(iVar7 + iVar6) = (char)unaff_r7[3];
      return 0;
    case 0x18:
    case 0x19:
      uVar8 = (ushort)unaff_r7[3];
      if (iVar16 != 1) {
        uVar8 = (ushort)((uVar8 & 0xff) << 8) | uVar8 >> 8;
      }
      *(ushort *)(iVar7 + iVar6) = uVar8;
      return 0;
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar15 = unaff_r7[3];
      if (iVar16 != 1) {
        uVar15 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
      }
      *(uint *)(iVar7 + iVar6) = uVar15;
      return 0;
    case 0x1d:
      if (iVar16 != 1) {
        uVar10 = unaff_r7[1];
        unaff_r7[1] = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                      uVar15 >> 0x18;
        uVar15 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
      }
      *(uint *)(iVar7 + iVar6) = uVar15;
      *(uint *)((int)plVar14 + 4) = unaff_r7[1];
      return 0;
    }
LAB_0c1cfd34:
    uVar19 = 0xc1cfd39;
    heapcheck();
    puVar13 = (uint *)((ulonglong)lVar21 >> 0x20);
    uVar15 = *(uint *)(puVar18 + 0x200);
    *puVar13 = uVar5;
    puVar13[1] = uVar15;
    puVar13[2] = (uint)unaff_r7;
    uVar15 = ~(uint)plVar14;
    if ((uVar15 == 0) || (puVar18 = puVar18 + 0x170, plVar14 != (longlong *)0x0)) {
      *(uint **)(puVar18 + -4) = puVar13 + 3;
      *(int *)(puVar18 + -8) = (int)lVar21;
      *(undefined4 *)(puVar18 + -0xc) = extraout_r1_00;
      *(undefined4 *)(puVar18 + -0x10) = uVar19;
      *(uint **)(puVar18 + -0x14) = unaff_r7;
      *(undefined1 **)(puVar18 + -0x1c) = puVar18 + -8;
      uVar15 = FUN_0c1c9b20(uVar15,6,*(undefined4 *)(puVar18 + -0xc));
    }
    return uVar15;
  }
  return uVar17;
}


