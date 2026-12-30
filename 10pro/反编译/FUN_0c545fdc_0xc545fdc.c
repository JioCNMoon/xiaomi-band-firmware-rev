// FUN_0c545fdc @ 0xc545fdc  (thumb)

/* WARNING: Instruction at (ram,0x0c60622a) overlaps instruction at (ram,0x0c606228)
    */

undefined4 FUN_0c545fdc(int param_1)

{
  ushort uVar1;
  longlong lVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  char *unaff_r4;
  int iVar15;
  uint uVar16;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 *puVar17;
  uint *unaff_r8;
  char *unaff_r9;
  int iVar18;
  undefined1 *unaff_r11;
  int in_lr;
  int iVar19;
  uint in_stack_00000000;
  undefined4 in_stack_00000004;
  uint in_stack_00000008;
  uint *in_stack_0000000c;
  uint *in_stack_00000010;
  uint in_stack_00000014;
  
  puVar17 = &stack0xfffffff8;
  uVar1 = *(ushort *)(param_1 + 200);
  if (uVar1 < 100) {
    switch(uVar1) {
    case 0:
    case 99:
      uVar6 = FUN_0c545a48();
      switch(uVar6) {
      case 0:
        puVar17 = (undefined1 *)0xc5461;
      case 7:
        do {
FUN_0c60622e:
          do {
            FUN_0c603ba0(unaff_r11,puVar17 + 0x10);
            FUN_0c60553c();
            if ('\0' < (char)(*unaff_r4 << 1)) {
              uVar12 = 0;
              uVar6 = 0;
              puVar11 = unaff_r5;
              do {
                uVar16 = *puVar11;
                puVar14 = puVar11 + 1;
                puVar11 = puVar11 + 2;
                uVar12 = uVar12 | uVar16;
                uVar6 = uVar6 | *puVar14;
              } while (unaff_r5 + (byte)(*unaff_r4 << 1) != puVar11);
              if (uVar6 != 0 || uVar12 != 0) {
                return 1;
              }
            }
            unaff_r6 = unaff_r6 + -1;
            if ((unaff_r6 == 0) || (iVar9 = FUN_0c604124(), iVar9 == 0)) {
              return 0;
            }
            iVar18 = (int)*(short *)(unaff_r4 + 2);
            unaff_r11 = puVar17 + 0x30;
            *(undefined1 **)(puVar17 + 8) = puVar17 + 0x10;
            *(undefined1 **)(puVar17 + 0xc) = unaff_r11;
            iVar9 = iVar18 + 0x1f;
            if (iVar9 < 0) {
              iVar9 = iVar18 + 0x3e;
            }
            *(int *)(puVar17 + 4) = (iVar9 << 0x13) >> 0x18;
            iVar9 = FUN_0c603ba0(puVar17 + 0x10);
          } while ((iVar9 != 0) ||
                  (iVar18 + *(int *)(puVar17 + 4) * -0x20 < 0 ==
                   SBORROW4(iVar18,*(int *)(puVar17 + 4) * 0x20)));
FUN_0c606216:
FUN_0c60621a:
FUN_0c60621e:
        } while( true );
      case 1:
        goto FUN_0c606216;
      case 2:
        if (uVar6 < 7) {
          uVar12 = 0;
          do {
            unaff_r8 = unaff_r8 + -1;
            uVar16 = *unaff_r8;
            *unaff_r8 = uVar12 | uVar16 >> 1;
            uVar12 = uVar16 << 0x1f;
          } while (in_stack_00000010 < unaff_r8);
        }
        *(uint *)((int)in_stack_00000010 + unaff_r7 + -4) =
             *(uint *)((int)in_stack_00000010 + unaff_r7 + -4) | uVar6 << 0x1f;
        uVar7 = 0;
        iVar9 = 0;
        iVar18 = *unaff_r9 + -1;
        iVar15 = 0;
        iVar10 = iVar18 * 4;
        break;
      case 3:
        goto FUN_0c60622e;
      case 4:
        goto FUN_0c60622e;
      case 5:
        goto FUN_0c60621e;
      case 6:
        goto FUN_0c60621a;
      default:
        return 0x2cbd006c;
      }
FUN_0c605f18:
      iVar19 = 0;
      iVar8 = 0;
      lVar5 = CONCAT44(iVar9,uVar7);
code_r0x0c605f26:
      uVar6 = (uint)((ulonglong)lVar5 >> 0x20);
      lVar2 = (ulonglong)*(uint *)((int)in_stack_00000010 + iVar19) *
              (ulonglong)*(uint *)((int)in_stack_00000010 + (iVar15 - iVar19));
      uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar4 = lVar2 + lVar5;
      uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
      iVar9 = iVar8 + (uint)(CARRY4(uVar6,uVar12) ||
                            CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
      iVar19 = iVar19 + 4;
      if (iVar19 == iVar10 || iVar19 + iVar18 * -4 < 0 != SBORROW4(iVar19,iVar10))
      goto code_r0x0c605f4a;
      goto code_r0x0c605f4e;
    case 1:
      uVar6 = FUN_0c545a48();
      if (uVar6 < 8) {
        return *(undefined4 *)(uVar6 * 4 + 0x2cd35298);
      }
      break;
    case 2:
      uVar7 = 0x2cbd01f8;
      if ((uRam200da1bc & 2) == 0) {
        uVar7 = 0x2cbd01cc;
      }
      return uVar7;
    case 3:
    case 8:
    case 0x15:
      uVar7 = 0x2cbd03f8;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd03d0;
      }
      return uVar7;
    case 4:
      uVar7 = 0x2cbd0450;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0424;
      }
      return uVar7;
    case 5:
      uVar7 = 0x2cbd02f4;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd02cc;
      }
      return uVar7;
    case 6:
      uVar7 = 0x2cbd024c;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0224;
      }
      return uVar7;
    case 7:
LAB_0c5461f2:
      uVar7 = 0x2cbd02a0;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0278;
      }
      return uVar7;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar7 = 0x2cbd03a4;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd037c;
      }
      return uVar7;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar7 = 0x2cbd054c;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0524;
      }
      return uVar7;
    case 0xf:
    case 0x1a:
      uVar7 = 0x2cbd04f8;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd04d0;
      }
      return uVar7;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar7 = 0x2cbd04a4;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd047c;
      }
      return uVar7;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar7 = 0x2cbd0690;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0668;
      }
      return uVar7;
    case 0x13:
      uVar7 = 0x2cbd034c;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd031c;
      }
      return uVar7;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar7 = 0x2cbd05f0;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd05c8;
      }
      return uVar7;
    case 0x1d:
      uVar7 = 0x2cbd05a0;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0578;
      }
      return uVar7;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar7 = 0x2cbd0640;
      if ((uRam200da1bc & 2) != 0) {
        uVar7 = 0x2cbd0618;
      }
      return uVar7;
    }
  }
  else if (uVar1 == 0x12d) goto LAB_0c5461f2;
  return 0x2cbd006c;
code_r0x0c605f4a:
  iVar8 = iVar9;
  lVar5 = lVar4;
  if (iVar15 < iVar19) {
code_r0x0c605f4e:
    *(int *)(unaff_r11 + iVar15) = (int)lVar4;
    iVar8 = 0;
    iVar15 = iVar15 + 4;
    if (iVar15 != iVar10 && iVar15 + iVar18 * -4 < 0 == SBORROW4(iVar15,iVar10)) {
      if (iVar15 != iVar18 * 8 && iVar15 + iVar18 * -8 < 0 == SBORROW4(iVar15,iVar18 * 8)) {
        *(undefined4 *)(unaff_r11 + iVar15) = uVar7;
        (**(code **)(unaff_r9 + 0xb0))();
        iVar9 = FUN_0c603c10();
        if (iVar9 != 0) {
          FUN_0c603ba0();
        }
        iVar9 = FUN_0c603c10();
        if (iVar9 != 0) {
          FUN_0c603ba0();
        }
        iVar9 = FUN_0c603c10(&stack0x00000038);
        if (iVar9 != 0) {
          FUN_0c603ba0(&stack0x00000038,&stack0x00000038,in_stack_00000004,in_stack_00000014);
        }
        uVar7 = 0;
        iVar9 = 0;
        iVar18 = *unaff_r9 + -1;
        iVar15 = 0;
        iVar10 = iVar18 * 4;
        goto code_r0x0c605fc4;
      }
      iVar19 = iVar15 + iVar18 * -4;
      lVar5 = CONCAT44(iVar9,uVar7);
      goto code_r0x0c605f26;
    }
    goto FUN_0c605f18;
  }
  goto code_r0x0c605f26;
code_r0x0c605fc4:
  iVar19 = 0;
  iVar8 = 0;
  lVar5 = CONCAT44(iVar9,uVar7);
code_r0x0c605fd2:
  uVar6 = (uint)((ulonglong)lVar5 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)in_stack_00000010 + iVar19) *
          (ulonglong)*(uint *)(&stack0x00000038 + (iVar15 - iVar19));
  uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar4 = lVar2 + lVar5;
  uVar7 = (undefined4)((ulonglong)lVar4 >> 0x20);
  iVar9 = iVar8 + (uint)(CARRY4(uVar6,uVar12) ||
                        CARRY4(uVar6 + uVar12,(uint)CARRY4((uint)lVar5,(uint)lVar2)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar10 || iVar19 + iVar18 * -4 < 0 != SBORROW4(iVar19,iVar10))
  goto code_r0x0c605ff6;
  goto code_r0x0c605ffa;
code_r0x0c605ff6:
  iVar8 = iVar9;
  lVar5 = lVar4;
  if (iVar19 <= iVar15) goto code_r0x0c605fd2;
code_r0x0c605ffa:
  *(int *)(unaff_r11 + iVar15) = (int)lVar4;
  iVar8 = 0;
  iVar15 = iVar15 + 4;
  if (iVar15 == iVar10 || iVar15 + iVar18 * -4 < 0 != SBORROW4(iVar15,iVar10))
  goto code_r0x0c605fc4;
  if (iVar15 == iVar18 * 8 || iVar15 + iVar18 * -8 < 0 != SBORROW4(iVar15,iVar18 * 8)) {
    iVar19 = iVar15 + iVar18 * -4;
    lVar5 = CONCAT44(iVar9,uVar7);
    goto code_r0x0c605fd2;
  }
  *(undefined4 *)(unaff_r11 + iVar15) = uVar7;
  (**(code **)(unaff_r9 + 0xb0))(in_stack_00000010);
  iVar9 = FUN_0c603c10(&stack0x00000018,in_stack_00000010,&stack0x00000018,in_stack_00000014);
  if (iVar9 != 0) {
    FUN_0c603ba0(&stack0x00000018,&stack0x00000018,in_stack_00000004,in_stack_00000014);
  }
  if ((in_stack_00000008 < 7) || (in_stack_00000010 == unaff_r5 + 1)) {
    in_stack_00000010 = in_stack_00000010 + -1;
    puVar11 = unaff_r5;
    do {
      puVar14 = puVar11 + 1;
      in_stack_00000010 = in_stack_00000010 + 1;
      *in_stack_00000010 = *puVar11;
      puVar11 = puVar14;
    } while ((uint *)(unaff_r7 + (int)unaff_r5) != puVar14);
    if (6 < in_stack_00000008) goto code_r0x0c605db8;
  }
  else {
    puVar11 = unaff_r5;
    puVar14 = in_stack_00000010;
    do {
      uVar6 = puVar11[1];
      *puVar14 = *puVar11;
      puVar14[1] = uVar6;
      puVar14 = puVar14 + 2;
      puVar11 = puVar11 + 2;
    } while (in_stack_00000010 + (in_stack_00000000 & 0xfffffffe) != puVar14);
    if (in_stack_00000000 != (in_stack_00000014 & 0xfe)) {
      sVar3 = (short)(in_stack_00000014 & 0xfe);
      in_stack_00000010[sVar3] = unaff_r5[sVar3];
    }
code_r0x0c605db8:
    if (unaff_r5 != in_stack_0000000c + 1) {
      puVar11 = in_stack_0000000c;
      puVar14 = unaff_r5;
      do {
        uVar6 = puVar11[1];
        *puVar14 = *puVar11;
        puVar14[1] = uVar6;
        puVar14 = puVar14 + 2;
        puVar11 = puVar11 + 2;
      } while (unaff_r5 + (in_stack_00000000 & 0xfffffffe) != puVar14);
      if (in_stack_00000000 != (in_stack_00000014 & 0xfe)) {
        sVar3 = (short)(in_stack_00000014 & 0xfe);
        unaff_r5[sVar3] = in_stack_0000000c[sVar3];
      }
      goto code_r0x0c605dde;
    }
  }
  puVar11 = unaff_r5 + -1;
  puVar14 = in_stack_0000000c;
  do {
    puVar13 = puVar14 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = *puVar14;
    puVar14 = puVar13;
  } while ((uint *)(unaff_r7 + (int)in_stack_0000000c) != puVar13);
code_r0x0c605dde:
  uVar7 = func_0x0c4c8db0(in_stack_0000000c,&stack0x00000018,in_lr << 2);
  return uVar7;
}


