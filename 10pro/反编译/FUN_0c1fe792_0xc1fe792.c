// FUN_0c1fe792 @ 0xc1fe792  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c2be710) overlaps instruction at (ram,0x0c2be70e)
    */
/* WARNING: Removing unreachable block (ram,0x0c1fe8f0) */
/* WARNING: Removing unreachable block (ram,0x0c1fe7c4) */
/* WARNING: Removing unreachable block (ram,0x0c1fe75a) */
/* WARNING: Removing unreachable block (ram,0x0c1fe736) */
/* WARNING: Removing unreachable block (ram,0x0c1fe90e) */
/* WARNING: Removing unreachable block (ram,0x0c1fe81e) */
/* WARNING: Removing unreachable block (ram,0x0c1fe84e) */
/* WARNING: Removing unreachable block (ram,0x0c1fe7ea) */
/* WARNING: Removing unreachable block (ram,0x0c1fe92a) */
/* WARNING: Removing unreachable block (ram,0x0c1fe85e) */
/* WARNING: Removing unreachable block (ram,0x0c1fe82e) */
/* WARNING: Removing unreachable block (ram,0x0c1fe7b4) */
/* WARNING: Removing unreachable block (ram,0x0c1fe76a) */
/* WARNING: Removing unreachable block (ram,0x0c1fe748) */
/* WARNING: Removing unreachable block (ram,0x0c1fe80c) */
/* WARNING: Removing unreachable block (ram,0x0c1fe83c) */
/* WARNING: Removing unreachable block (ram,0x0c1fe7fa) */
/* WARNING: Removing unreachable block (ram,0x0c1fe726) */

ulonglong FUN_0c1fe792(undefined4 param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar8;
  undefined4 extraout_r1_01;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint uVar13;
  uint *puVar14;
  int unaff_r9;
  int iVar15;
  uint in_r12;
  undefined8 extraout_d7;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined4 uStack_2c;
  
  if (5 < unaff_r5 >> 0x10) {
    ActResBP();
    return 0x600000000;
  }
  iVar15 = *(int *)(*(int *)(*(int *)(unaff_r9 + 0x20) + 0xc) + 0x20);
  if ((*(char *)(iVar15 + 5) == '\0') && (*(char *)(iVar15 + 4) != '\0')) {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  iVar6 = FUN_0c1cf390();
  if (iVar6 != 0) {
    return 0x600000000;
  }
  if (unaff_r7[3] != 0 || unaff_r7[3] < (uint)(*(uint *)(unaff_r9 + 0x28) <= unaff_r7[2])) {
    FUN_0c1cf28c();
    return 0x600000000;
  }
  uVar13 = (uint)*(ushort *)(unaff_r9 + 6);
  piVar9 = (int *)(uVar13 + 0x2cce9e80);
  bVar4 = *(byte *)(uVar13 + 0x2cce9e6b);
  puVar14 = (uint *)(*(int *)(unaff_r9 + 0x24) + (unaff_r7[2] << (uint)bVar4));
  if (puVar14 == (uint *)0x0) {
    return 0x600000000;
  }
  piVar12 = (int *)0x0;
  if (unaff_r7[0x10] == 7) {
    uVar11 = 0;
  }
  else {
    puVar1 = (ulonglong *)(unaff_r5 + 0x10);
    uVar17 = *puVar1;
    uVar16 = *puVar1;
    if (0xfffffff4 < *(uint *)(unaff_r5 + 0x14)) {
      **(int **)puVar1 = **(int **)puVar1 + 1;
      uVar16 = uVar17;
    }
    while( true ) {
      iVar6 = (int)(uVar16 >> 0x20);
      piVar9 = (int *)uVar16;
      if (0x11 < iVar6 + 0xbU) break;
      piVar7 = piVar9;
      if (uVar16 < 0x400000000) goto LAB_0c1fe66e;
      uVar16 = FUN_0c1c4fdc();
      if ((int)(uVar16 >> 0x20) == 6) {
        return 0x600000000;
      }
    }
    in_r12 = 0x41d;
    *unaff_r7 = (uint)piVar9;
    unaff_r7[1] = iVar6 + 0x7ff8000c;
    uVar11 = (unaff_r7[1] << 1) >> 0x15;
    if (uVar11 < 0x41e) {
      piVar7 = (int *)FUN_0c67e40c(*unaff_r7);
    }
    else {
      in_r12 = 0x452;
      piVar7 = piVar12;
      if ((uVar11 < 0x453) &&
         (piVar7 = (int *)((unaff_r7[1] & 0xfffff | 0x100000) << (uVar11 - 0x413 & 0xff) |
                           (int)piVar9 << (uVar11 - 0x433 & 0xff) |
                          (uint)piVar9 >> (0x20 - (uVar11 - 0x413) & 0xff)), (int)unaff_r7[1] < 0))
      {
        piVar7 = (int *)-(int)piVar7;
      }
    }
LAB_0c1fe66e:
    unaff_r7[2] = (uint)piVar7;
    if (unaff_r7[0x10] == 6) {
      piVar9 = *(int **)(unaff_r5 + 0x18);
      if (0xfffffff4 < *(uint *)(unaff_r5 + 0x1c)) {
        *piVar9 = *piVar9 + 1;
      }
      iVar6 = FUN_0c1c5414();
      if (iVar6 != 0) {
        return 0x600000000;
      }
      uVar11 = unaff_r7[2];
    }
    else {
      uVar11 = 0;
    }
    piVar12 = piVar7;
    if (*(char *)(iVar15 + 4) != '\0') {
      uVar16 = ActResBP();
      return uVar16;
    }
  }
  bVar2 = (byte)piVar12;
  uVar3 = (ushort)piVar12;
  switch(unaff_r7[0x10] | (uint)bVar4 << 3) {
  case 0:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar4 + bVar2;
    piVar9 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 1:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar4 & bVar2;
    piVar9 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 2:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar4 | bVar2;
    piVar9 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 3:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar4 - bVar2;
    piVar9 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 4:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar4 ^ bVar2;
    piVar9 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 5:
    bVar4 = (byte)*puVar14;
    *(byte *)puVar14 = bVar2;
    goto code_r0x0c1fe7d6;
  case 6:
    bVar4 = (byte)*puVar14;
    if ((uint)bVar4 == ((uint)piVar12 & 0xff)) {
      *(byte *)puVar14 = (byte)uVar11;
    }
code_r0x0c1fe7d6:
    uVar10 = (uint)bVar4;
    goto code_r0x0c1fe77a;
  case 7:
    uVar10 = (uint)(byte)*puVar14;
    goto code_r0x0c1fe77a;
  case 8:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar5 + uVar3;
    piVar9 = (int *)0x0;
    break;
  case 9:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar5 & uVar3;
    piVar9 = (int *)0x0;
    break;
  case 10:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar5 | uVar3;
    piVar9 = (int *)0x0;
    break;
  case 0xb:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar5 - uVar3;
    piVar9 = (int *)0x0;
    break;
  case 0xc:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar5 ^ uVar3;
    piVar9 = (int *)0x0;
    break;
  case 0xd:
    uVar5 = (ushort)*puVar14;
    *(ushort *)puVar14 = uVar3;
    break;
  case 0xe:
    uVar5 = (ushort)*puVar14;
    if ((uint)uVar5 == ((uint)piVar12 & 0xffff)) {
      *(ushort *)puVar14 = (ushort)uVar11;
    }
    break;
  case 0xf:
    uVar5 = (ushort)*puVar14;
    break;
  case 0x10:
    piVar9 = (int *)*puVar14;
    *puVar14 = (int)piVar9 + (int)piVar12;
    goto LAB_0c1fe6e8;
  case 0x11:
    piVar9 = (int *)*puVar14;
    *puVar14 = (uint)piVar9 & (uint)piVar12;
    goto LAB_0c1fe6e8;
  case 0x12:
    piVar9 = (int *)*puVar14;
    *puVar14 = (uint)piVar9 | (uint)piVar12;
    goto LAB_0c1fe6e8;
  case 0x13:
    piVar9 = (int *)*puVar14;
    *puVar14 = (int)piVar9 - (int)piVar12;
    goto LAB_0c1fe6e8;
  case 0x14:
    piVar9 = (int *)*puVar14;
    *puVar14 = (uint)piVar9 ^ (uint)piVar12;
    goto LAB_0c1fe6e8;
  case 0x15:
    piVar9 = (int *)*puVar14;
    *puVar14 = (uint)piVar12;
    goto LAB_0c1fe6e8;
  case 0x16:
    piVar9 = (int *)*puVar14;
    if (piVar9 == piVar12) {
      *puVar14 = uVar11;
    }
    goto LAB_0c1fe6e8;
  case 0x17:
    piVar9 = (int *)*puVar14;
LAB_0c1fe6e8:
    switch(uVar13) {
    case 0x16:
      piVar9 = (int *)(int)(char)piVar9;
      break;
    case 0x17:
      piVar9 = (int *)((uint)piVar9 & 0xff);
      goto LAB_0c1fe702;
    case 0x18:
      piVar9 = (int *)(int)(short)piVar9;
      goto LAB_0c1fe702;
    case 0x19:
      piVar9 = (int *)((uint)piVar9 & 0xffff);
      break;
    case 0x1a:
      break;
    case 0x1b:
      if ((int)piVar9 < 0) {
        uVar18 = FUN_0c67ddb8();
        uVar13 = (uint)((ulonglong)uVar18 >> 0x20);
        uVar11 = uVar13 & 0x7fffffff;
        if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)((int)uVar18 == 0)) {
          uVar16 = CONCAT44(uVar13 + 0x8007fff4,(int)uVar18);
        }
        else {
          uVar16 = 0xfffffff400000000;
        }
        return uVar16;
      }
      break;
    default:
      goto LAB_0c1fe972;
    }
LAB_0c1fe702:
    return ZEXT48(piVar9);
  default:
    goto LAB_0c1fe972;
  }
  uVar10 = (uint)uVar5;
code_r0x0c1fe77a:
  switch(uVar13) {
  case 0x16:
    if (piVar9 != (int *)0x0) goto FUN_0c2be700;
    break;
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    goto FUN_0c2be70a;
  case 0x19:
  case 0x1a:
  case 0x1b:
FUN_0c2be700:
    if (*(int *)(uVar10 + 0x148) != 0) goto code_r0x0c2be70e;
    break;
  default:
LAB_0c1fe972:
    heapcheck();
    uVar13 = (uint)*(byte *)(unaff_r6 + 0x1f);
    vrev(extraout_d7,2);
    uVar17 = FUN_0c1e452c();
    iVar15 = (int)(uVar17 >> 0x20);
    piVar9 = (int *)uVar17;
    uVar16 = uVar17;
    if (uVar17 < 0xfffffff500000000) {
      if (iVar15 == 6) {
        return 0x600000000;
      }
      if (iVar15 == 0) {
LAB_0c1fe9da:
        uVar18 = FUN_0c67ddd8((int)uVar16);
      }
      else {
        if (iVar15 + 0xbU < 0x12) goto LAB_0c1fea0c;
LAB_0c1feb7e:
        iVar6 = (int)(uVar16 >> 0x20);
        if (uVar16 < 0x300000000) goto LAB_0c1fe9da;
        if (iVar6 + 0xbU < 0x12) {
          uVar18 = FUN_0c1c4fdc(uVar13,iVar6,(int)uVar16,iVar6);
          iVar6 = (int)((ulonglong)uVar18 >> 0x20);
          if (iVar6 == 6) {
            uVar19 = 0x600000000;
            goto LAB_0c1feac2;
          }
          if (iVar6 + 0xbU < 0x12) {
            if (iVar6 != 0) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar18 = FUN_0c67ddd8();
          }
          else {
            uVar18 = CONCAT44(iVar6 + 0x7ff8000c,(int)uVar18);
          }
        }
        else {
          uVar18 = CONCAT44(iVar6 + 0x7ff8000c,(int)uVar16);
        }
      }
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20) & 0x7fffffff;
      iVar6 = FUN_0c67e3e0((int)uVar18,uVar11,0xffffffff,0x7fefffff);
      if ((iVar6 != 0) ||
         (iVar6 = FUN_0c67e3cc((int)uVar18,uVar11,0xffffffff,0x7fefffff), iVar6 != 0)) {
        uVar19 = 0x200000000;
        goto LAB_0c1feac2;
      }
    }
    else {
      *piVar9 = *piVar9 + 1;
      if (iVar15 == -1) {
        uVar16 = FUN_0c1c4db8(uVar13,1,piVar9,0xffffffff,1);
        iVar6 = (int)(uVar16 >> 0x20);
        if (iVar6 == 6) {
          iVar15 = *piVar9;
          *piVar9 = iVar15 + -1;
          if (iVar15 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),6,piVar9,0xffffffff);
            return 0x600000000;
          }
          return 0x600000000;
        }
        if (iVar6 == 0) goto LAB_0c1fe9da;
        if (0x11 < iVar6 + 0xbU) goto LAB_0c1feb7e;
      }
    }
LAB_0c1fea0c:
    uVar18 = FUN_0c1b48dc(*(undefined4 *)(uVar13 + 0x10),0x2cb3bd0c,0xb);
    if ((int)uVar18 == 0) {
      uVar18 = FUN_0c1d4b50(uVar13,0x2cb3bd0c,0xb);
      if ((int)((ulonglong)uVar18 >> 0x20) != 6) {
        uVar18 = FUN_0c1b5f30(*(undefined4 *)(uVar13 + 0x10),(int)uVar18);
        goto LAB_0c1fea34;
      }
      uVar18 = FUN_0c1c7794(uVar13,6,piVar9,iVar15,0);
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
    }
    else {
LAB_0c1fea34:
      iVar6 = (int)uVar18;
      uVar18 = FUN_0c1c7794(uVar13,(int)((ulonglong)uVar18 >> 0x20),piVar9,iVar15,iVar6);
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
      if (0xd3 < iVar6) {
        FUN_0c1b64b4(*(undefined4 *)(uVar13 + 0x10),iVar6);
        uVar18 = CONCAT44(extraout_r1,(int)uVar18);
      }
    }
    iVar6 = (int)((ulonglong)uVar18 >> 0x20);
    piVar12 = (int *)uVar18;
    if (uVar11 != 6) {
      if (uVar11 == 0xffffffff) {
        uVar10 = (uint)*(ushort *)((int)piVar12 + 6);
        if (uVar10 == 0xd) {
LAB_0c1feb06:
          uVar19 = FUN_0c1bf0a8(uVar13,iVar6,piVar12,0xffffffff,uVar17,0x300000000,0,0,2);
          iVar6 = *piVar12;
          *piVar12 = iVar6 + -1;
          if (iVar6 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar19,piVar12,0xffffffff);
          }
          goto LAB_0c1feac2;
        }
        if (uVar10 == 0x29) {
          if (*(char *)(piVar12[8] + 0x10) != '\0') goto LAB_0c1feb06;
        }
        else {
          iVar6 = *(int *)(*(int *)(uVar13 + 0x10) + 0x44);
          if (*(int *)(iVar6 + uVar10 * 0x18 + 0x10) != 0) goto LAB_0c1feb06;
        }
        ActResBP(uVar13,0x2cb3bd18);
        uVar8 = extraout_r1_00;
      }
      else {
        ActResBP(uVar13,0x2cb3bd18);
        uVar8 = extraout_r1_01;
        if (uVar11 < 0xfffffff5) goto LAB_0c1feabc;
      }
      iVar6 = *piVar12;
      *piVar12 = iVar6 + -1;
      if (iVar6 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar8,piVar12,uVar11);
      }
    }
LAB_0c1feabc:
    uVar19 = 0x600000000;
LAB_0c1feac2:
    uStack_2c = (undefined4)(uVar16 >> 0x20);
    piVar12 = (int *)uVar16;
    if ((0xfffffff4ffffffff < uVar17) && (iVar6 = *piVar9, *piVar9 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar19,piVar9,iVar15);
    }
    if ((0xfffffff4ffffffff < uVar16) &&
       (iVar15 = *piVar12, *piVar12 = iVar15 + -1, iVar15 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar19,piVar12,uStack_2c);
      return uVar19;
    }
    return uVar19;
  }
  uVar10 = 0xc1fe78c;
  uVar11 = in_r12;
FUN_0c2be70a:
  FUN_0c2be4d4(uVar10,uVar11);
code_r0x0c2be70e:
  long_page();
  uVar16 = FUN_0c2be33c();
  return uVar16;
}


