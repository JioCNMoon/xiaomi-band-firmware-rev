// FUN_0c1cf852 @ 0xc1cf852  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

uint FUN_0c1cf852(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  sbyte sVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  longlong *plVar16;
  undefined2 unaff_r5;
  int iVar17;
  uint unaff_r6;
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
  uint in_stack_00000200;
  
  uVar11 = (uint)*(byte *)(unaff_r10 + 4);
  if (uVar11 != 0) {
    uVar11 = ActResBP();
    return uVar11;
  }
  if (unaff_r11 == 1) {
    *(undefined2 *)(*unaff_r7 + unaff_r7[1]) = unaff_r5;
    return unaff_r6;
  }
  if (unaff_r11 == 2) {
    *(int *)(*unaff_r7 + unaff_r7[1]) = param_3;
    return unaff_r6;
  }
  if (unaff_r11 == 0) {
    *(char *)(*unaff_r7 + unaff_r7[1]) = (char)unaff_r5;
    return unaff_r6;
  }
  heapcheck();
  bVar20 = extraout_r1 == 0;
  uVar5 = in_stack_00000200;
  puVar15 = (uint *)register0x00000054;
  if (extraout_r1 == 0) {
LAB_0c1cf8a6:
    unaff_r9 = (longlong *)unaff_r7[0xb];
    unaff_r8 = unaff_r7[0xc];
    if ((!bVar20) || (*(short *)(param_3 + 6) != 0x1e)) goto LAB_0c1cfa80;
    unaff_r10 = *(int *)(param_3 + 0x20);
    in_stack_00000200 = uVar5;
  }
  else {
    uVar5 = (uint)*(byte *)(in_stack_00000200 + 0x1f);
    puVar15 = (uint *)&stack0x00000170;
    if (uVar5 != 0) {
      in_stack_0000014c = extraout_r1;
      unaff_r7 = &stack0x00000148;
      in_stack_00000148 = uVar11;
      bVar20 = uVar11 == 0xffffffff;
      puVar15 = unaff_r7;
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
  uVar11 = *(uint *)((int)unaff_r9 + 4);
  lVar21 = *unaff_r9;
  lVar4 = *unaff_r9;
  if (0xfffffff4 < uVar11) {
    **(int **)unaff_r9 = **(int **)unaff_r9 + 1;
    lVar21 = lVar4;
    goto LAB_0c1cf8de;
  }
  lVar4 = *unaff_r9;
  if (uVar11 + 0xb < 0x12) {
    if ((int)uVar11 < 4) goto LAB_0c1cf8de;
    if (uVar11 == 6) {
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
  uVar11 = (uint)uVar23;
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
    uVar11 = ActResBP(uVar5,0x2cb3b05c);
    return uVar11;
  }
  uVar12 = 1 << (uint)bVar2;
  iVar17 = (int)(uVar23 >> 0x20) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,uVar11);
  bVar20 = uVar12 + uVar11 <= *(uint *)(unaff_r10 + 0x14);
  uVar12 = -(uint)!bVar20 - iVar17;
  if ((uint)bVar20 <= (uint)-iVar17) {
    uVar11 = FUN_0c1cf28c(uVar5,0x2cb3b18c);
    return uVar11;
  }
  iVar7 = *(int *)(iVar7 + 8);
  puVar13 = (uint *)(*(int *)(unaff_r10 + 0x10) + uVar11);
  switch(unaff_r8) {
  case 0x16:
    uVar12 = (uint)*(char *)(iVar7 + (int)puVar13);
    break;
  case 0x17:
    uVar12 = (uint)*(byte *)(iVar7 + (int)puVar13);
    break;
  case 0x18:
    uVar9 = *(ushort *)(iVar7 + (int)puVar13);
    if (iVar6 != 1) {
      uVar9 = (ushort)((uVar9 & 0xff) << 8) | uVar9 >> 8;
    }
    uVar12 = (uint)(short)uVar9;
    break;
  case 0x19:
    uVar9 = *(ushort *)(iVar7 + (int)puVar13);
    if (iVar6 != 1) {
      return (uVar9 & 0xff) << 8 | (uint)(uVar9 >> 8);
    }
    return (uint)uVar9;
  case 0x1a:
    uVar11 = *(uint *)(iVar7 + (int)puVar13);
    if (iVar6 != 1) {
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
    }
    return uVar11;
  case 0x1b:
    uVar11 = *(uint *)(iVar7 + (int)puVar13);
    if (iVar6 != 1) {
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
    }
    if (-1 < (int)uVar11) {
      return uVar11;
    }
    uVar22 = FUN_0c67ddb8();
    goto code_r0x0c1cfa08;
  case 0x1c:
    uVar11 = *(uint *)(iVar7 + (int)puVar13);
    if (iVar6 != 1) {
      uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
    }
    uVar22 = FUN_0c67ddfc(uVar11);
code_r0x0c1cfa08:
    uVar12 = (uint)uVar22;
    uVar11 = (uint)((ulonglong)uVar22 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar11 && (uint)(uVar12 == 0) <= 0x7ff00000 - uVar11) {
      uVar12 = 0;
    }
    break;
  case 0x1d:
    uVar5 = *(uint *)(iVar7 + (int)puVar13);
    uVar12 = *(uint *)((int)puVar13 + iVar7 + 4);
    uVar11 = uVar12;
    if (iVar6 != 1) {
      uVar11 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
      uVar5 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18;
    }
    uVar12 = 0;
    if ((uVar11 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar11 & 0x7fffffff) < (uint)(uVar5 == 0)) {
      uVar12 = uVar5;
    }
    break;
  default:
    uVar19 = 0xc1cfab9;
    heapcheck();
    uVar5 = *(uint *)((int)puVar15 + 0x200);
    *puVar13 = uVar12;
    puVar13[1] = uVar5;
    puVar13[2] = (uint)unaff_r7;
    if (uVar11 == 0xffffffff) {
      unaff_r7 = (uint *)0x2000bf2c;
      uVar8 = 0;
code_r0x0c1cfad6:
      *(undefined4 *)((int)puVar15 + -4) = uVar19;
      *(uint *)((int)puVar15 + -8) = (uint)bVar2;
      *(int *)((int)puVar15 + -0xc) = unaff_r10;
      *(longlong **)((int)puVar15 + -0x10) = unaff_r9;
      *(uint *)((int)puVar15 + -0x14) = unaff_r8 - 0x16;
      *(uint **)((int)puVar15 + -0x18) = unaff_r7;
      *(uint *)((int)puVar15 + -0x1c) = uVar5;
      *(uint *)((int)puVar15 + -0x20) = uVar12;
      *(uint *)((int)puVar15 + -0x24) = uVar11;
      puVar18 = (undefined1 *)((int)puVar15 + -0x38);
      unaff_r7 = (uint *)((int)puVar15 + -0x38);
      plVar16 = *(longlong **)((int)puVar15 + 4);
      uVar5 = *(uint *)((int)puVar15 + 8);
      if ((puVar13 != (uint *)0xfffffff3) || (*(short *)(iVar6 + 6) != 0x1e)) goto LAB_0c1cfd08;
    }
    else {
      puVar18 = (undefined1 *)((int)puVar15 + 0x170);
      uVar8 = (uint)*(byte *)(uVar5 + 0x1f);
      vrev(extraout_d7,2);
      puVar15 = (uint *)((int)puVar15 + 0x170);
      if (uVar11 != 0) goto code_r0x0c1cfad6;
      plVar16 = (longlong *)0x0;
      uVar8 = uVar12;
    }
    iVar6 = *(int *)(iVar6 + 0x20);
    if (iVar6 == 0) {
LAB_0c1cfd08:
      FUN_0c1cbe30(uVar8,0x1e);
      return 0;
    }
    sVar3 = *(sbyte *)(uVar5 + 0x2cce9e6b);
    uVar11 = *(uint *)((int)plVar16 + 4);
    lVar21 = *plVar16;
    lVar4 = *plVar16;
    if (uVar11 < 0xfffffff5) {
      lVar4 = *plVar16;
      if (uVar11 + 0xb < 0x12) {
        if (3 < (int)uVar11) {
          if (uVar11 != 6) goto LAB_0c1cfc0a;
          return 0;
        }
        goto LAB_0c1cfb18;
      }
LAB_0c1cfbba:
      uVar19 = (undefined4)lVar4;
      iVar17 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
      iVar7 = FUN_0c67e3e0(uVar19,iVar17,uVar19,iVar17);
      if (iVar7 == 0) {
        iVar7 = FUN_0c67e390(uVar19,iVar17,0,0xc3e00000);
        if ((iVar7 != 0) || (iVar7 = FUN_0c67e3cc(uVar19,iVar17,0,0x43e00000), iVar7 != 0))
        goto LAB_0c1cfbf8;
        uVar23 = _fusion_center_update_device(uVar19,iVar17);
        goto LAB_0c1cfb22;
      }
      uVar23 = 0;
    }
    else {
      **(int **)plVar16 = **(int **)plVar16 + 1;
      lVar21 = lVar4;
LAB_0c1cfb18:
      while (lVar21 < 0) {
LAB_0c1cfc0a:
        do {
          lVar21 = FUN_0c1c4fdc(uVar8);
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
        FUN_0c1cf28c(uVar8,0x2cb3b148);
        return 0;
      }
    }
    uVar12 = (uint)uVar23;
    unaff_r7[3] = 0;
    piVar10 = *(int **)(plVar16 + 1);
    uVar11 = *(uint *)((int)plVar16 + 0xc);
    lVar21 = plVar16[1];
    if ((int)uVar5 < 0x1c) {
      if (0xfffffff4 < uVar11) {
        *piVar10 = *piVar10 + 1;
      }
      iVar7 = FUN_0c1c5414(uVar8,unaff_r7 + 3);
      if (iVar7 != 0) {
        return 0;
      }
LAB_0c1cfb4a:
      uVar11 = 0;
      uVar14 = unaff_r7[0xe];
      unaff_r7[1] = 0;
    }
    else {
      if (uVar11 < 0xfffffff5) {
        if (2 < uVar11) {
          if (uVar11 + 0xb < 0x12) goto LAB_0c1cfc70;
          goto LAB_0c1cfc32;
        }
        uVar22 = FUN_0c67ddd8(piVar10);
      }
      else {
        *piVar10 = *piVar10 + 1;
LAB_0c1cfc70:
        lVar21 = FUN_0c1c4fdc(uVar8);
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
      uVar14 = (uint)((ulonglong)uVar22 >> 0x20);
      uVar11 = (uint)uVar22;
      if (uVar5 == 0x1c) {
        uVar11 = FUN_0c67e49c(uVar11,uVar14);
        unaff_r7[3] = uVar11;
        goto LAB_0c1cfb4a;
      }
      unaff_r7[1] = uVar14;
      uVar14 = unaff_r7[0xe];
    }
    if ((int)uVar14 < 3) {
      iVar17 = 0;
      iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar7 + 4);
    }
    else {
      if (0xfffffff4 < *(uint *)((int)plVar16 + 0x14)) {
        **(int **)(plVar16 + 2) = **(int **)(plVar16 + 2) + 1;
      }
      *unaff_r7 = uVar11;
      iVar17 = FUN_0c1b9610(uVar8);
      uVar11 = *unaff_r7;
      iVar7 = *(int *)(*(int *)(iVar6 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar7 + 4);
    }
    if (cVar1 != '\0') {
      uVar11 = ActResBP(uVar8,0x2cb3b05c);
      return uVar11;
    }
    uVar14 = 1 << sVar3;
    if ((uint)(uVar14 + uVar12 <= *(uint *)(iVar6 + 0x14)) <=
        -((int)(uVar23 >> 0x20) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar12))) {
      uVar11 = FUN_0c1cf28c(uVar8,0x2cb3b18c);
      return uVar11;
    }
    iVar7 = *(int *)(iVar7 + 8);
    iVar6 = *(int *)(iVar6 + 0x10) + uVar12;
    lVar21 = CONCAT44(iVar6,iVar7);
    plVar16 = (longlong *)(iVar7 + iVar6);
    switch(uVar5) {
    case 0x16:
    case 0x17:
      *(char *)(iVar7 + iVar6) = (char)unaff_r7[3];
      return 0;
    case 0x18:
    case 0x19:
      uVar9 = (ushort)unaff_r7[3];
      if (iVar17 != 1) {
        uVar9 = (ushort)((uVar9 & 0xff) << 8) | uVar9 >> 8;
      }
      *(ushort *)(iVar7 + iVar6) = uVar9;
      return 0;
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar11 = unaff_r7[3];
      if (iVar17 != 1) {
        uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                 uVar11 >> 0x18;
      }
      *(uint *)(iVar7 + iVar6) = uVar11;
      return 0;
    case 0x1d:
      if (iVar17 != 1) {
        uVar5 = unaff_r7[1];
        unaff_r7[1] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                      uVar11 >> 0x18;
        uVar11 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      }
      *(uint *)(iVar7 + iVar6) = uVar11;
      *(uint *)((int)plVar16 + 4) = unaff_r7[1];
      return 0;
    }
LAB_0c1cfd34:
    uVar19 = 0xc1cfd39;
    heapcheck();
    puVar15 = (uint *)((ulonglong)lVar21 >> 0x20);
    uVar11 = *(uint *)(puVar18 + 0x200);
    *puVar15 = uVar8;
    puVar15[1] = uVar11;
    puVar15[2] = (uint)unaff_r7;
    uVar11 = ~(uint)plVar16;
    if ((uVar11 == 0) || (puVar18 = puVar18 + 0x170, plVar16 != (longlong *)0x0)) {
      *(uint **)(puVar18 + -4) = puVar15 + 3;
      *(int *)(puVar18 + -8) = (int)lVar21;
      *(undefined4 *)(puVar18 + -0xc) = extraout_r1_00;
      *(undefined4 *)(puVar18 + -0x10) = uVar19;
      *(uint **)(puVar18 + -0x14) = unaff_r7;
      *(undefined1 **)(puVar18 + -0x1c) = puVar18 + -8;
      uVar11 = FUN_0c1c9b20(uVar11,6,*(undefined4 *)(puVar18 + -0xc));
    }
    return uVar11;
  }
  return uVar12;
}


