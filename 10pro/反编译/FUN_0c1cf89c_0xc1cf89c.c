// FUN_0c1cf89c @ 0xc1cf89c  (thumb)

/* WARNING: Instruction at (ram,0x0c1cfd5a) overlaps instruction at (ram,0x0c1cfd58)
    */

uint FUN_0c1cf89c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 longlong *param_6,int param_7)

{
  char cVar1;
  byte bVar2;
  sbyte sVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  undefined4 extraout_r1;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  longlong *plVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 extraout_d7;
  longlong lVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  uint in_stack_000001d8;
  uint uStack_28;
  
  puVar16 = &uStack_28;
  if (((param_4 != 0xffffffff) || (*(short *)(param_3 + 6) != 0x1e)) ||
     (uVar17 = *(uint *)(param_3 + 0x20), uVar17 == 0)) {
    uStack_28 = param_4;
    FUN_0c1cbe30(param_1,0x1e);
    return 0;
  }
  bVar2 = *(byte *)(param_7 + 0x2cce9e6b);
  uVar10 = *(uint *)((int)param_6 + 4);
  lVar23 = *param_6;
  lVar4 = *param_6;
  uStack_28 = 0xffffffff;
  if (uVar10 < 0xfffffff5) {
    lVar4 = *param_6;
    if (uVar10 + 0xb < 0x12) {
      if (3 < (int)uVar10) {
        if (uVar10 != 6) goto LAB_0c1cf9aa;
        return 0;
      }
      goto LAB_0c1cf8de;
    }
LAB_0c1cf95e:
    uVar21 = (undefined4)lVar4;
    iVar6 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
    iVar5 = FUN_0c67e3e0(uVar21,iVar6,uVar21,iVar6);
    if (iVar5 == 0) {
      iVar5 = FUN_0c67e390(uVar21,iVar6,0,0xc3e00000);
      if ((iVar5 != 0) || (iVar5 = FUN_0c67e3cc(uVar21,iVar6,0,0x43e00000), iVar5 != 0))
      goto LAB_0c1cf998;
      uVar25 = _fusion_center_update_device(uVar21,iVar6);
      goto LAB_0c1cf8e6;
    }
    uVar25 = 0;
  }
  else {
    **(int **)param_6 = **(int **)param_6 + 1;
    lVar23 = lVar4;
LAB_0c1cf8de:
    while (lVar23 < 0) {
LAB_0c1cf9aa:
      do {
        lVar23 = FUN_0c1c4fdc(param_1);
        iVar5 = (int)((ulonglong)lVar23 >> 0x20);
        if (iVar5 == 6) {
          return 0;
        }
        lVar4 = lVar23;
        if (0x11 < iVar5 + 0xbU) goto LAB_0c1cf95e;
      } while (0x3ffffffff < lVar23);
    }
    uVar25 = (ulonglong)(int)lVar23;
LAB_0c1cf8e6:
    if (0x1fffffffffffff < uVar25) {
LAB_0c1cf998:
      FUN_0c1cf28c(param_1,0x2cb3b148);
      return 0;
    }
  }
  uVar10 = (uint)uVar25;
  if (param_5 < 2) {
    iVar5 = 0;
    iVar6 = *(int *)(*(int *)(uVar17 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar6 + 4);
  }
  else {
    if (0xfffffff4 < *(uint *)((int)param_6 + 0xc)) {
      **(int **)(param_6 + 1) = **(int **)(param_6 + 1) + 1;
    }
    iVar5 = FUN_0c1b9610(param_1);
    iVar6 = *(int *)(*(int *)(uVar17 + 0xc) + 0x20);
    cVar1 = *(char *)(iVar6 + 4);
  }
  if (cVar1 != '\0') {
    uVar17 = ActResBP(param_1,0x2cb3b05c);
    return uVar17;
  }
  uVar11 = 1 << (uint)bVar2;
  iVar14 = (int)(uVar25 >> 0x20) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
  bVar22 = uVar11 + uVar10 <= *(uint *)(uVar17 + 0x14);
  uVar11 = -(uint)!bVar22 - iVar14;
  if ((uint)bVar22 <= (uint)-iVar14) {
    uVar17 = FUN_0c1cf28c(param_1,0x2cb3b18c);
    return uVar17;
  }
  iVar6 = *(int *)(iVar6 + 8);
  puVar12 = (uint *)(*(int *)(uVar17 + 0x10) + uVar10);
  switch(param_7) {
  case 0x16:
    uVar11 = (uint)*(char *)(iVar6 + (int)puVar12);
    break;
  case 0x17:
    uVar11 = (uint)*(byte *)(iVar6 + (int)puVar12);
    break;
  case 0x18:
    uVar8 = *(ushort *)(iVar6 + (int)puVar12);
    if (iVar5 != 1) {
      uVar8 = (ushort)((uVar8 & 0xff) << 8) | uVar8 >> 8;
    }
    uVar11 = (uint)(short)uVar8;
    break;
  case 0x19:
    uVar8 = *(ushort *)(iVar6 + (int)puVar12);
    if (iVar5 != 1) {
      return (uVar8 & 0xff) << 8 | (uint)(uVar8 >> 8);
    }
    return (uint)uVar8;
  case 0x1a:
    uVar17 = *(uint *)(iVar6 + (int)puVar12);
    if (iVar5 != 1) {
      uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
    }
    return uVar17;
  case 0x1b:
    uVar17 = *(uint *)(iVar6 + (int)puVar12);
    if (iVar5 != 1) {
      uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
    }
    if (-1 < (int)uVar17) {
      return uVar17;
    }
    uVar24 = FUN_0c67ddb8();
    goto LAB_0c1cfa08;
  case 0x1c:
    uVar17 = *(uint *)(iVar6 + (int)puVar12);
    if (iVar5 != 1) {
      uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18;
    }
    uVar24 = FUN_0c67ddfc(uVar17);
LAB_0c1cfa08:
    uVar11 = (uint)uVar24;
    uVar17 = (uint)((ulonglong)uVar24 >> 0x20) & 0x7fffffff;
    if (0x7fefffff < uVar17 && (uint)(uVar11 == 0) <= 0x7ff00000 - uVar17) {
      uVar11 = 0;
    }
    break;
  case 0x1d:
    uVar10 = *(uint *)(iVar6 + (int)puVar12);
    uVar11 = *(uint *)((int)puVar12 + iVar6 + 4);
    uVar17 = uVar11;
    if (iVar5 != 1) {
      uVar17 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
      uVar10 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18;
    }
    uVar11 = 0;
    if ((uVar17 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar17 & 0x7fffffff) < (uint)(uVar10 == 0)) {
      uVar11 = uVar10;
    }
    break;
  default:
    uVar20 = 0xc1cfab9;
    heapcheck();
    *puVar12 = uVar11;
    puVar12[1] = in_stack_000001d8;
    puVar12[2] = (uint)puVar16;
    if (uVar10 == 0xffffffff) {
      puVar15 = (uint *)0x2000bf2c;
      uVar7 = 0;
      puVar18 = puVar16;
code_r0x0c1cfad6:
      puVar18[-1] = uVar20;
      puVar18[-2] = (uint)bVar2;
      puVar18[-3] = uVar17;
      puVar18[-4] = (uint)param_6;
      puVar18[-5] = param_7 - 0x16;
      puVar18[-6] = (uint)puVar15;
      puVar18[-7] = in_stack_000001d8;
      puVar18[-8] = uVar11;
      puVar18[-9] = uVar10;
      puVar19 = puVar18 + -0xe;
      puVar16 = puVar18 + -0xe;
      plVar13 = (longlong *)puVar18[1];
      if ((puVar12 != (uint *)0xfffffff3) || (uVar17 = puVar18[2], *(short *)(iVar5 + 6) != 0x1e))
      goto LAB_0c1cfd08;
    }
    else {
      puVar19 = (uint *)&stack0x00000148;
      uVar7 = (uint)*(byte *)(in_stack_000001d8 + 0x1f);
      vrev(extraout_d7,2);
      puVar15 = puVar16;
      puVar18 = (uint *)&stack0x00000148;
      if (uVar10 != 0) goto code_r0x0c1cfad6;
      plVar13 = (longlong *)0x0;
      uVar7 = uVar11;
      uVar17 = in_stack_000001d8;
    }
    iVar5 = *(int *)(iVar5 + 0x20);
    if (iVar5 == 0) {
LAB_0c1cfd08:
      FUN_0c1cbe30(uVar7,0x1e);
      return 0;
    }
    sVar3 = *(sbyte *)(uVar17 + 0x2cce9e6b);
    uVar10 = *(uint *)((int)plVar13 + 4);
    lVar23 = *plVar13;
    lVar4 = *plVar13;
    if (uVar10 < 0xfffffff5) {
      lVar4 = *plVar13;
      if (uVar10 + 0xb < 0x12) {
        if (3 < (int)uVar10) {
          if (uVar10 != 6) goto LAB_0c1cfc0a;
          return 0;
        }
        goto LAB_0c1cfb18;
      }
LAB_0c1cfbba:
      uVar21 = (undefined4)lVar4;
      iVar14 = (int)((ulonglong)lVar4 >> 0x20) + 0x7ff8000c;
      iVar6 = FUN_0c67e3e0(uVar21,iVar14,uVar21,iVar14);
      if (iVar6 == 0) {
        iVar6 = FUN_0c67e390(uVar21,iVar14,0,0xc3e00000);
        if ((iVar6 != 0) || (iVar6 = FUN_0c67e3cc(uVar21,iVar14,0,0x43e00000), iVar6 != 0))
        goto LAB_0c1cfbf8;
        uVar25 = _fusion_center_update_device(uVar21,iVar14);
        goto LAB_0c1cfb22;
      }
      uVar25 = 0;
    }
    else {
      **(int **)plVar13 = **(int **)plVar13 + 1;
      lVar23 = lVar4;
LAB_0c1cfb18:
      while (lVar23 < 0) {
LAB_0c1cfc0a:
        do {
          lVar23 = FUN_0c1c4fdc(uVar7);
          iVar6 = (int)((ulonglong)lVar23 >> 0x20);
          if (iVar6 == 6) {
            return 0;
          }
          lVar4 = lVar23;
          if (0x11 < iVar6 + 0xbU) goto LAB_0c1cfbba;
        } while (0x3ffffffff < lVar23);
      }
      uVar25 = (ulonglong)(int)lVar23;
LAB_0c1cfb22:
      if (0x1fffffffffffff < uVar25) {
LAB_0c1cfbf8:
        FUN_0c1cf28c(uVar7,0x2cb3b148);
        return 0;
      }
    }
    uVar11 = (uint)uVar25;
    puVar16[3] = 0;
    piVar9 = *(int **)(plVar13 + 1);
    uVar10 = *(uint *)((int)plVar13 + 0xc);
    lVar23 = plVar13[1];
    if ((int)uVar17 < 0x1c) {
      if (0xfffffff4 < uVar10) {
        *piVar9 = *piVar9 + 1;
      }
      iVar6 = FUN_0c1c5414(uVar7,puVar16 + 3);
      if (iVar6 != 0) {
        return 0;
      }
LAB_0c1cfb4a:
      uVar10 = 0;
      uVar20 = puVar16[0xe];
      puVar16[1] = 0;
    }
    else {
      if (uVar10 < 0xfffffff5) {
        if (2 < uVar10) {
          if (uVar10 + 0xb < 0x12) goto LAB_0c1cfc70;
          goto LAB_0c1cfc32;
        }
        uVar24 = FUN_0c67ddd8(piVar9);
      }
      else {
        *piVar9 = *piVar9 + 1;
LAB_0c1cfc70:
        lVar23 = FUN_0c1c4fdc(uVar7);
        iVar6 = (int)((ulonglong)lVar23 >> 0x20);
        if (iVar6 == 6) {
          return 0;
        }
        if (iVar6 + 0xbU < 0x12) {
          if (iVar6 != 0) goto LAB_0c1cfd34;
          uVar24 = FUN_0c67ddd8();
        }
        else {
LAB_0c1cfc32:
          uVar24 = CONCAT44((int)((ulonglong)lVar23 >> 0x20) + 0x7ff8000c,(int)lVar23);
        }
      }
      uVar20 = (uint)((ulonglong)uVar24 >> 0x20);
      uVar10 = (uint)uVar24;
      if (uVar17 == 0x1c) {
        uVar10 = FUN_0c67e49c(uVar10,uVar20);
        puVar16[3] = uVar10;
        goto LAB_0c1cfb4a;
      }
      puVar16[1] = uVar20;
      uVar20 = puVar16[0xe];
    }
    if ((int)uVar20 < 3) {
      iVar14 = 0;
      iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar6 + 4);
    }
    else {
      if (0xfffffff4 < *(uint *)((int)plVar13 + 0x14)) {
        **(int **)(plVar13 + 2) = **(int **)(plVar13 + 2) + 1;
      }
      *puVar16 = uVar10;
      iVar14 = FUN_0c1b9610(uVar7);
      uVar10 = *puVar16;
      iVar6 = *(int *)(*(int *)(iVar5 + 0xc) + 0x20);
      cVar1 = *(char *)(iVar6 + 4);
    }
    if (cVar1 != '\0') {
      uVar17 = ActResBP(uVar7,0x2cb3b05c);
      return uVar17;
    }
    uVar20 = 1 << sVar3;
    if ((uint)(uVar20 + uVar11 <= *(uint *)(iVar5 + 0x14)) <=
        -((int)(uVar25 >> 0x20) + ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar20,uVar11))) {
      uVar17 = FUN_0c1cf28c(uVar7,0x2cb3b18c);
      return uVar17;
    }
    iVar6 = *(int *)(iVar6 + 8);
    iVar5 = *(int *)(iVar5 + 0x10) + uVar11;
    lVar23 = CONCAT44(iVar5,iVar6);
    plVar13 = (longlong *)(iVar6 + iVar5);
    switch(uVar17) {
    case 0x16:
    case 0x17:
      *(char *)(iVar6 + iVar5) = (char)puVar16[3];
      return 0;
    case 0x18:
    case 0x19:
      uVar8 = (ushort)puVar16[3];
      if (iVar14 != 1) {
        uVar8 = (ushort)((uVar8 & 0xff) << 8) | uVar8 >> 8;
      }
      *(ushort *)(iVar6 + iVar5) = uVar8;
      return 0;
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar17 = puVar16[3];
      if (iVar14 != 1) {
        uVar17 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
      }
      *(uint *)(iVar6 + iVar5) = uVar17;
      return 0;
    case 0x1d:
      if (iVar14 != 1) {
        uVar17 = puVar16[1];
        puVar16[1] = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18;
        uVar10 = uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
                 uVar17 >> 0x18;
      }
      *(uint *)(iVar6 + iVar5) = uVar10;
      *(uint *)((int)plVar13 + 4) = puVar16[1];
      return 0;
    }
LAB_0c1cfd34:
    uVar21 = 0xc1cfd39;
    heapcheck();
    puVar12 = (uint *)((ulonglong)lVar23 >> 0x20);
    uVar17 = *(uint *)((int)puVar19 + 0x200);
    *puVar12 = uVar7;
    puVar12[1] = uVar17;
    puVar12[2] = (uint)puVar16;
    uVar17 = ~(uint)plVar13;
    if ((uVar17 == 0) || (puVar19 = (uint *)((int)puVar19 + 0x170), plVar13 != (longlong *)0x0)) {
      *(uint **)((int)puVar19 + -4) = puVar12 + 3;
      *(int *)((int)puVar19 + -8) = (int)lVar23;
      *(undefined4 *)((int)puVar19 + -0xc) = extraout_r1;
      *(undefined4 *)((int)puVar19 + -0x10) = uVar21;
      *(uint **)((int)puVar19 + -0x14) = puVar16;
      *(undefined1 **)((int)puVar19 + -0x1c) = (undefined1 *)((int)puVar19 + -8);
      uVar17 = FUN_0c1c9b20(uVar17,6,*(undefined4 *)((int)puVar19 + -0xc));
    }
    return uVar17;
  }
  return uVar11;
}


