// FUN_0c1fe58c @ 0xc1fe58c  (thumb)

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

ulonglong FUN_0c1fe58c(int param_1)

{
  ulonglong *puVar1;
  byte bVar2;
  ushort uVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar9;
  undefined4 extraout_r1_01;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  int *in_r12;
  bool bVar17;
  undefined8 extraout_d7;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  int *in_stack_00000004;
  uint in_stack_00000008;
  undefined4 uStack_64;
  int *piStack_30;
  uint uStack_2c;
  
  iVar14 = *in_stack_00000004;
  if ((in_stack_00000004[1] != -1) || (5 < (ushort)(*(short *)(iVar14 + 6) - 0x16U))) {
    ActResBP(param_1,0x2cb3b15c);
    return 0x600000000;
  }
  iVar16 = *(int *)(*(int *)(*(int *)(iVar14 + 0x20) + 0xc) + 0x20);
  if ((*(char *)(iVar16 + 5) == '\0') && (*(char *)(iVar16 + 4) != '\0')) {
    ActResBP(param_1,0x2cb3b05c);
    return 0x600000000;
  }
  iVar6 = FUN_0c1cf390(param_1,&piStack_30,in_stack_00000004[2],in_stack_00000004[3]);
  if (iVar6 != 0) {
    return 0x600000000;
  }
  bVar17 = *(int **)(iVar14 + 0x28) <= piStack_30;
  if (uStack_2c != 0 || uStack_2c < bVar17) {
    FUN_0c1cf28c(param_1,0x2cb3b178,uStack_2c - !bVar17);
    return 0x600000000;
  }
  uVar13 = (uint)*(ushort *)(iVar14 + 6);
  piVar10 = (int *)(uVar13 + 0x2cce9e80);
  bVar4 = *(byte *)(uVar13 + 0x2cce9e6b);
  puVar15 = (uint *)(*(int *)(iVar14 + 0x24) + ((int)piStack_30 << (uint)bVar4));
  if (puVar15 == (uint *)0x0) {
    return 0x600000000;
  }
  piVar8 = (int *)0x0;
  piVar7 = piVar8;
  if (in_stack_00000008 != 7) {
    puVar1 = (ulonglong *)(in_stack_00000004 + 4);
    uVar19 = *puVar1;
    uVar18 = *puVar1;
    if (0xfffffff4 < (uint)in_stack_00000004[5]) {
      **(int **)puVar1 = **(int **)puVar1 + 1;
      uVar18 = uVar19;
    }
    while( true ) {
      iVar14 = (int)(uVar18 >> 0x20);
      piVar10 = (int *)uVar18;
      if (0x11 < iVar14 + 0xbU) break;
      piVar7 = piVar10;
      if (uVar18 < 0x400000000) goto LAB_0c1fe66e;
      uVar18 = FUN_0c1c4fdc(param_1);
      if ((int)(uVar18 >> 0x20) == 6) {
        return 0x600000000;
      }
    }
    in_r12 = (int *)0x41d;
    uVar11 = iVar14 + 0x7ff8000c;
    uVar12 = uVar11 * 2 >> 0x15;
    if (uVar12 < 0x41e) {
      piVar7 = (int *)FUN_0c67e40c(piVar10);
    }
    else {
      in_r12 = (int *)0x452;
      piVar7 = piVar8;
      if ((uVar12 < 0x453) &&
         (piVar7 = (int *)((uVar11 & 0xfffff | 0x100000) << (uVar12 - 0x413 & 0xff) |
                           (int)piVar10 << (uVar12 - 0x433 & 0xff) |
                          (uint)piVar10 >> (0x20 - (uVar12 - 0x413) & 0xff)), (int)uVar11 < 0)) {
        piVar7 = (int *)-(int)piVar7;
      }
    }
LAB_0c1fe66e:
    piStack_30 = piVar7;
    if (in_stack_00000008 == 6) {
      piVar10 = (int *)in_stack_00000004[6];
      if (0xfffffff4 < (uint)in_stack_00000004[7]) {
        *piVar10 = *piVar10 + 1;
      }
      iVar14 = FUN_0c1c5414(param_1,&piStack_30);
      piVar8 = piStack_30;
      if (iVar14 != 0) {
        return 0x600000000;
      }
    }
    else {
      piVar8 = (int *)0x0;
    }
    if (*(char *)(iVar16 + 4) != '\0') {
      uVar18 = ActResBP(param_1,0x2cb3b05c);
      return uVar18;
    }
  }
  bVar2 = (byte)piVar7;
  uVar3 = (ushort)piVar7;
  switch(in_stack_00000008 | (uint)bVar4 << 3) {
  case 0:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar4 + bVar2;
    piVar10 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 1:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar4 & bVar2;
    piVar10 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 2:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar4 | bVar2;
    piVar10 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 3:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar4 - bVar2;
    piVar10 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 4:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar4 ^ bVar2;
    piVar10 = (int *)0x0;
    goto code_r0x0c1fe7d6;
  case 5:
    bVar4 = (byte)*puVar15;
    *(byte *)puVar15 = bVar2;
    goto code_r0x0c1fe7d6;
  case 6:
    bVar4 = (byte)*puVar15;
    if ((uint)bVar4 == ((uint)piVar7 & 0xff)) {
      *(byte *)puVar15 = (byte)piVar8;
    }
code_r0x0c1fe7d6:
    uVar11 = (uint)bVar4;
    goto code_r0x0c1fe77a;
  case 7:
    uVar11 = (uint)(byte)*puVar15;
    goto code_r0x0c1fe77a;
  case 8:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar5 + uVar3;
    piVar10 = (int *)0x0;
    break;
  case 9:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar5 & uVar3;
    piVar10 = (int *)0x0;
    break;
  case 10:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar5 | uVar3;
    piVar10 = (int *)0x0;
    break;
  case 0xb:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar5 - uVar3;
    piVar10 = (int *)0x0;
    break;
  case 0xc:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar5 ^ uVar3;
    piVar10 = (int *)0x0;
    break;
  case 0xd:
    uVar5 = (ushort)*puVar15;
    *(ushort *)puVar15 = uVar3;
    break;
  case 0xe:
    uVar5 = (ushort)*puVar15;
    if ((uint)uVar5 == ((uint)piVar7 & 0xffff)) {
      *(ushort *)puVar15 = (ushort)piVar8;
    }
    break;
  case 0xf:
    uVar5 = (ushort)*puVar15;
    break;
  case 0x10:
    piVar10 = (int *)*puVar15;
    *puVar15 = (int)piVar10 + (int)piVar7;
    goto LAB_0c1fe6e8;
  case 0x11:
    piVar10 = (int *)*puVar15;
    *puVar15 = (uint)piVar10 & (uint)piVar7;
    goto LAB_0c1fe6e8;
  case 0x12:
    piVar10 = (int *)*puVar15;
    *puVar15 = (uint)piVar10 | (uint)piVar7;
    goto LAB_0c1fe6e8;
  case 0x13:
    piVar10 = (int *)*puVar15;
    *puVar15 = (int)piVar10 - (int)piVar7;
    goto LAB_0c1fe6e8;
  case 0x14:
    piVar10 = (int *)*puVar15;
    *puVar15 = (uint)piVar10 ^ (uint)piVar7;
    goto LAB_0c1fe6e8;
  case 0x15:
    piVar10 = (int *)*puVar15;
    *puVar15 = (uint)piVar7;
    goto LAB_0c1fe6e8;
  case 0x16:
    piVar10 = (int *)*puVar15;
    if (piVar10 == piVar7) {
      *puVar15 = (uint)piVar8;
    }
    goto LAB_0c1fe6e8;
  case 0x17:
    piVar10 = (int *)*puVar15;
LAB_0c1fe6e8:
    switch(uVar13) {
    case 0x16:
      piVar10 = (int *)(int)(char)piVar10;
      break;
    case 0x17:
      piVar10 = (int *)((uint)piVar10 & 0xff);
      goto LAB_0c1fe702;
    case 0x18:
      piVar10 = (int *)(int)(short)piVar10;
      goto LAB_0c1fe702;
    case 0x19:
      piVar10 = (int *)((uint)piVar10 & 0xffff);
      break;
    case 0x1a:
      break;
    case 0x1b:
      if ((int)piVar10 < 0) {
        uVar20 = FUN_0c67ddb8();
        uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar11 = uVar13 & 0x7fffffff;
        if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)((int)uVar20 == 0)) {
          uVar18 = CONCAT44(uVar13 + 0x8007fff4,(int)uVar20);
        }
        else {
          uVar18 = 0xfffffff400000000;
        }
        return uVar18;
      }
      break;
    default:
      goto LAB_0c1fe972;
    }
LAB_0c1fe702:
    return ZEXT48(piVar10);
  default:
    goto LAB_0c1fe972;
  }
  uVar11 = (uint)uVar5;
code_r0x0c1fe77a:
  switch(uVar13) {
  case 0x16:
    if (piVar10 != (int *)0x0) goto FUN_0c2be700;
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
    if (*(int *)(uVar11 + 0x148) != 0) goto code_r0x0c2be70e;
    break;
  default:
LAB_0c1fe972:
    heapcheck();
    uVar13 = (uint)*(byte *)(param_1 + 0x1f);
    vrev(extraout_d7,2);
    uVar19 = FUN_0c1e452c();
    iVar14 = (int)(uVar19 >> 0x20);
    piVar10 = (int *)uVar19;
    uVar18 = uVar19;
    if (uVar19 < 0xfffffff500000000) {
      if (iVar14 == 6) {
        return 0x600000000;
      }
      if (iVar14 == 0) {
LAB_0c1fe9da:
        uVar20 = FUN_0c67ddd8((int)uVar18);
      }
      else {
        if (iVar14 + 0xbU < 0x12) goto LAB_0c1fea0c;
LAB_0c1feb7e:
        iVar16 = (int)(uVar18 >> 0x20);
        if (uVar18 < 0x300000000) goto LAB_0c1fe9da;
        if (iVar16 + 0xbU < 0x12) {
          uVar20 = FUN_0c1c4fdc(uVar13,iVar16,(int)uVar18,iVar16);
          iVar16 = (int)((ulonglong)uVar20 >> 0x20);
          if (iVar16 == 6) {
            uVar21 = 0x600000000;
            goto LAB_0c1feac2;
          }
          if (iVar16 + 0xbU < 0x12) {
            if (iVar16 != 0) {
              heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar20 = FUN_0c67ddd8();
          }
          else {
            uVar20 = CONCAT44(iVar16 + 0x7ff8000c,(int)uVar20);
          }
        }
        else {
          uVar20 = CONCAT44(iVar16 + 0x7ff8000c,(int)uVar18);
        }
      }
      uVar11 = (uint)((ulonglong)uVar20 >> 0x20) & 0x7fffffff;
      iVar16 = FUN_0c67e3e0((int)uVar20,uVar11,0xffffffff,0x7fefffff);
      if ((iVar16 != 0) ||
         (iVar16 = FUN_0c67e3cc((int)uVar20,uVar11,0xffffffff,0x7fefffff), iVar16 != 0)) {
        uVar21 = 0x200000000;
        goto LAB_0c1feac2;
      }
    }
    else {
      *piVar10 = *piVar10 + 1;
      if (iVar14 == -1) {
        uVar18 = FUN_0c1c4db8(uVar13,1,piVar10,0xffffffff,1);
        iVar16 = (int)(uVar18 >> 0x20);
        if (iVar16 == 6) {
          iVar14 = *piVar10;
          *piVar10 = iVar14 + -1;
          if (iVar14 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),6,piVar10,0xffffffff);
            return 0x600000000;
          }
          return 0x600000000;
        }
        if (iVar16 == 0) goto LAB_0c1fe9da;
        if (0x11 < iVar16 + 0xbU) goto LAB_0c1feb7e;
      }
    }
LAB_0c1fea0c:
    uVar20 = FUN_0c1b48dc(*(undefined4 *)(uVar13 + 0x10),0x2cb3bd0c,0xb);
    if ((int)uVar20 == 0) {
      uVar20 = FUN_0c1d4b50(uVar13,0x2cb3bd0c,0xb);
      if ((int)((ulonglong)uVar20 >> 0x20) != 6) {
        uVar20 = FUN_0c1b5f30(*(undefined4 *)(uVar13 + 0x10),(int)uVar20);
        goto LAB_0c1fea34;
      }
      uVar20 = FUN_0c1c7794(uVar13,6,piVar10,iVar14,0);
      uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
    }
    else {
LAB_0c1fea34:
      iVar16 = (int)uVar20;
      uVar20 = FUN_0c1c7794(uVar13,(int)((ulonglong)uVar20 >> 0x20),piVar10,iVar14,iVar16);
      uVar11 = (uint)((ulonglong)uVar20 >> 0x20);
      if (0xd3 < iVar16) {
        FUN_0c1b64b4(*(undefined4 *)(uVar13 + 0x10),iVar16);
        uVar20 = CONCAT44(extraout_r1,(int)uVar20);
      }
    }
    iVar16 = (int)((ulonglong)uVar20 >> 0x20);
    piVar8 = (int *)uVar20;
    if (uVar11 != 6) {
      if (uVar11 == 0xffffffff) {
        uVar12 = (uint)*(ushort *)((int)piVar8 + 6);
        if (uVar12 == 0xd) {
LAB_0c1feb06:
          uVar21 = FUN_0c1bf0a8(uVar13,iVar16,piVar8,0xffffffff,uVar19,0x300000000,0,0,2);
          iVar16 = *piVar8;
          *piVar8 = iVar16 + -1;
          if (iVar16 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar21,piVar8,0xffffffff);
          }
          goto LAB_0c1feac2;
        }
        if (uVar12 == 0x29) {
          if (*(char *)(piVar8[8] + 0x10) != '\0') goto LAB_0c1feb06;
        }
        else {
          iVar16 = *(int *)(*(int *)(uVar13 + 0x10) + 0x44);
          if (*(int *)(iVar16 + uVar12 * 0x18 + 0x10) != 0) goto LAB_0c1feb06;
        }
        ActResBP(uVar13,0x2cb3bd18);
        uVar9 = extraout_r1_00;
      }
      else {
        ActResBP(uVar13,0x2cb3bd18);
        uVar9 = extraout_r1_01;
        if (uVar11 < 0xfffffff5) goto LAB_0c1feabc;
      }
      iVar16 = *piVar8;
      *piVar8 = iVar16 + -1;
      if (iVar16 + -1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),uVar9,piVar8,uVar11);
      }
    }
LAB_0c1feabc:
    uVar21 = 0x600000000;
LAB_0c1feac2:
    uStack_64 = (undefined4)(uVar18 >> 0x20);
    piVar8 = (int *)uVar18;
    if ((0xfffffff4ffffffff < uVar19) &&
       (iVar16 = *piVar10, *piVar10 = iVar16 + -1, iVar16 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar21,piVar10,iVar14);
    }
    if ((0xfffffff4ffffffff < uVar18) && (iVar14 = *piVar8, *piVar8 = iVar14 + -1, iVar14 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(uVar13 + 0x10),(int)uVar21,piVar8,uStack_64);
      return uVar21;
    }
    return uVar21;
  }
  uVar11 = 0xc1fe78c;
  piVar8 = in_r12;
FUN_0c2be70a:
  FUN_0c2be4d4(uVar11,piVar8);
code_r0x0c2be70e:
  long_page();
  uVar18 = FUN_0c2be33c();
  return uVar18;
}


