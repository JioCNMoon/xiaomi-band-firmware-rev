// FUN_0c5462d4 @ 0xc5462d4  (thumb)

undefined4
FUN_0c5462d4(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined1 *param_8,undefined4 *param_9,int param_10,
            uint *param_11,uint param_12,uint *param_13,undefined1 *param_14)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  longlong lVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *unaff_r4;
  undefined *unaff_r5;
  int iVar15;
  uint uVar16;
  char *unaff_r6;
  undefined1 *unaff_r7;
  int unaff_r8;
  int iVar17;
  short unaff_r9;
  uint unaff_r10;
  uint uVar18;
  undefined1 *unaff_r11;
  undefined *in_r12;
  undefined *puVar19;
  undefined1 *in_lr;
  undefined *puVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined4 in_stack_00000150;
  undefined1 *puStack_4;
  
  if (param_1 < 100) {
    switch(param_1) {
    case 0:
    case 99:
      puVar20 = &UNK_0c54643d;
      uVar25 = FUN_0c545a48();
      uVar7 = (uint)uVar25;
      bVar23 = 6 < uVar7;
      puVar12 = &UNK_0c546448;
      puVar19 = unaff_r5;
      bVar24 = bVar23;
      puStack_4 = in_lr;
      switch(uVar7) {
      case 0:
        do {
          puVar19 = in_r12;
          in_r12 = puVar19;
          if ((int)puVar20 <= unaff_r8) goto code_r0x0c6064f6;
FUN_0c60651e:
          do {
            *(undefined **)((int)((ulonglong)uVar25 >> 0x20) + unaff_r8) = puVar12;
            puVar19 = unaff_r5;
FUN_0c606522:
            puVar12 = in_r12;
            iVar11 = (int)((ulonglong)uVar25 >> 0x20);
            unaff_r5 = (undefined *)0x0;
            unaff_r8 = unaff_r8 + 4;
            if (param_3 < unaff_r8) {
              if (unaff_r8 != param_3 * 2 &&
                  unaff_r8 + param_3 * -2 < 0 == SBORROW4(unaff_r8,param_3 * 2)) {
                *(undefined **)(iVar11 + unaff_r8) = puVar12;
                (**(code **)(unaff_r6 + 0xb0))(unaff_r4);
                uVar8 = 0;
                iVar15 = 0;
                iVar9 = *unaff_r6 + -1;
                iVar17 = 0;
                iVar10 = iVar9 * 4;
                goto code_r0x0c606558;
              }
              puVar20 = (undefined *)(unaff_r8 - param_3);
            }
            else {
code_r0x0c6064e8:
              unaff_r5 = (undefined *)0x0;
              puVar20 = (undefined *)0x0;
            }
code_r0x0c6064f6:
            lVar1 = (ulonglong)*(uint *)((int)unaff_r4 + (int)puVar20) *
                    (ulonglong)*(uint *)((int)uVar25 + (unaff_r8 - (int)puVar20));
            uVar7 = (uint)lVar1;
            unaff_r10 = (uint)((ulonglong)lVar1 >> 0x20);
            bVar24 = CARRY4((uint)puVar12,uVar7);
            puVar12 = puVar12 + uVar7;
            in_r12 = puVar19;
FUN_0c60650a:
            bVar23 = CARRY4((uint)in_r12,unaff_r10) ||
                     CARRY4((uint)(in_r12 + unaff_r10),(uint)bVar24);
            in_r12 = in_r12 + unaff_r10 + bVar24;
FUN_0c60650e:
            unaff_r5 = unaff_r5 + bVar23;
FUN_0c606512:
            puVar20 = puVar20 + 4;
FUN_0c606516:
          } while (param_3 < (int)puVar20);
        } while( true );
      case 1:
        func_0x0c4c8db0(uVar7,&UNK_0c546448 + (int)((ulonglong)uVar25 >> 0x20));
        if (unaff_r8 == 0) {
          func_0x0c4c8980(&stack0x00000150,0);
          in_stack_00000150 = 1;
        }
        else {
          func_0x0c4c8db0(&stack0x00000150);
        }
        param_9 = &stack0x00000150;
        unaff_r11 = &stack0x000000d0;
        func_0x0c4c7d80(unaff_r11);
        param_14 = &stack0x00000110;
        func_0x0c4c7d80(param_14);
        FUN_0c604a14();
        (**(code **)(unaff_r6 + 0xa4))();
        uVar7 = (uint)(short)(unaff_r9 + -1);
        FUN_0c604a14(unaff_r11,param_14,param_9);
        if (0 < (int)uVar7) {
          do {
            bVar24 = (1 << (uVar7 & 0x1f) & param_13[(int)uVar7 >> 5]) != 0;
            uVar18 = (uint)bVar24;
            uVar16 = (uint)!bVar24;
            FUN_0c604f90(unaff_r11 + uVar18 * 0x20,param_14 + uVar18 * 0x20,
                         unaff_r11 + uVar16 * 0x20,param_14 + uVar16 * 0x20);
            sVar5 = (short)uVar7 + -1;
            FUN_0c604bec(unaff_r11 + uVar16 * 0x20,param_14 + uVar16 * 0x20,
                         unaff_r11 + uVar18 * 0x20,param_14 + uVar18 * 0x20);
            uVar7 = (uint)sVar5;
          } while (sVar5 != 0);
        }
        uVar7 = *param_13 & 1;
        param_13 = (uint *)(unaff_r11 + uVar7 * 0x20);
        param_8 = param_14 + uVar7 * 0x20;
        uVar25 = CONCAT44(param_9,param_8);
        puStack_4 = unaff_r11 + (uVar7 ^ 1) * 0x20;
        unaff_r7 = param_14 + (uVar7 ^ 1) * 0x20;
        unaff_r4 = (uint *)&stack0x00000030;
        FUN_0c604f90(param_13,param_8,puStack_4);
        iVar11 = FUN_0c603c10(unaff_r4,unaff_r10,unaff_r11,param_12);
        if (iVar11 != 0) {
          FUN_0c603ba0(unaff_r4,unaff_r4,param_5,param_12);
        }
        puVar12 = (undefined *)0x0;
        puVar19 = (undefined *)0x0;
        unaff_r8 = 0;
        param_3 = (*unaff_r6 + -1) * 4;
        goto code_r0x0c6064e8;
      case 2:
        goto FUN_0c60650a;
      case 3:
        goto FUN_0c606522;
      case 4:
        goto FUN_0c60651e;
      case 5:
        goto FUN_0c606512;
      case 6:
        goto FUN_0c60650e;
      case 7:
        goto FUN_0c606516;
      }
      break;
    case 1:
      uVar7 = FUN_0c545a48();
      if (uVar7 < 8) {
        return *(undefined4 *)(uVar7 * 4 + 0x2cd35278);
      }
      break;
    case 2:
      uVar8 = 0x2cbd0824;
      if ((uRam200da1bc & 2) == 0) {
        uVar8 = 0x2cbd07f8;
      }
      return uVar8;
    case 3:
    case 8:
    case 0x15:
      uVar8 = 0x2cbd0920;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd08f8;
      }
      return uVar8;
    case 4:
      uVar8 = 0x2cbd0a7c;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0a50;
      }
      return uVar8;
    case 5:
      uVar8 = 0x2cbd0974;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd094c;
      }
      return uVar8;
    case 6:
      uVar8 = 0x2cbd0878;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0850;
      }
      return uVar8;
    case 7:
LAB_0c5464e6:
      uVar8 = 0x2cbd08cc;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd08a4;
      }
      return uVar8;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
      uVar8 = 0x2cbd0a24;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd09fc;
      }
      return uVar8;
    case 0xd:
    case 0xe:
    case 0x21:
      uVar8 = 0x2cbd0b78;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0b50;
      }
      return uVar8;
    case 0xf:
    case 0x1a:
      uVar8 = 0x2cbd0b24;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0afc;
      }
      return uVar8;
    case 0x10:
    case 0x11:
    case 0x1b:
    case 0x1c:
      uVar8 = 0x2cbd0ad0;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0aa8;
      }
      return uVar8;
    case 0x12:
    case 0x20:
    case 0x31:
    case 0x39:
    case 0x3a:
      uVar8 = 0x2cbd0cbc;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0c94;
      }
      return uVar8;
    case 0x13:
      uVar8 = 0x2cbd09cc;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd099c;
      }
      return uVar8;
    case 0x14:
    case 0x1e:
    case 0x1f:
      uVar8 = 0x2cbd0c1c;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0bf4;
      }
      return uVar8;
    case 0x1d:
      uVar8 = 0x2cbd0bcc;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0ba4;
      }
      return uVar8;
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
      uVar8 = 0x2cbd0c6c;
      if ((uRam200da1bc & 2) != 0) {
        uVar8 = 0x2cbd0c44;
      }
      return uVar8;
    }
  }
  else if (param_1 == 0x12d) goto LAB_0c5464e6;
  return 0x2cbd06b8;
code_r0x0c606558:
  iVar21 = 0;
  iVar22 = 0;
  lVar1 = CONCAT44(iVar15,uVar8);
code_r0x0c606566:
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar21) *
          (ulonglong)*(uint *)((int)param_11 + (iVar17 - iVar21));
  uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar1;
  uVar8 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar15 = iVar22 + (uint)(CARRY4(uVar7,uVar18) ||
                          CARRY4(uVar7 + uVar18,(uint)CARRY4((uint)lVar1,(uint)lVar2)));
  iVar21 = iVar21 + 4;
  if (iVar21 == iVar10 || iVar21 + iVar9 * -4 < 0 != SBORROW4(iVar21,iVar10)) goto code_r0x0c60658a;
  goto code_r0x0c60658e;
code_r0x0c60658a:
  iVar22 = iVar15;
  lVar1 = lVar6;
  if (iVar21 <= iVar17) goto code_r0x0c606566;
code_r0x0c60658e:
  *(int *)(iVar11 + iVar17) = (int)lVar6;
  iVar22 = 0;
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar10 || iVar17 + iVar9 * -4 < 0 != SBORROW4(iVar17,iVar10)) goto code_r0x0c606558;
  if (iVar17 == iVar9 * 8 || iVar17 + iVar9 * -8 < 0 != SBORROW4(iVar17,iVar9 * 8)) {
    iVar21 = iVar17 + iVar9 * -4;
    lVar1 = CONCAT44(iVar15,uVar8);
    goto code_r0x0c606566;
  }
  *(undefined4 *)(iVar11 + iVar17) = uVar8;
  (**(code **)(unaff_r6 + 0xb0))(unaff_r4);
  if ((int)param_12 < 1) goto code_r0x0c60663a;
  if ((param_12 & 0xff) - 1 < 3) {
    uVar18 = 0;
    uVar7 = uVar18;
    goto code_r0x0c6065fa;
  }
  uVar18 = 0;
  uVar7 = 0;
  puVar13 = unaff_r4;
  do {
    puVar14 = puVar13 + 2;
    uVar18 = uVar18 | *puVar13;
    uVar7 = uVar7 | puVar13[1];
    puVar13 = puVar14;
  } while (puVar14 != unaff_r4 + (param_12 & 0xfe));
  uVar7 = uVar7 | uVar18;
  if ((int)(param_12 << 0x1f) < 0) {
    uVar18 = param_12 & 0xfffffffe;
code_r0x0c6065fa:
    uVar7 = uVar7 | unaff_r4[uVar18];
    bVar3 = (char)uVar18 + 1;
    if ((int)(char)bVar3 < (int)param_12) {
      bVar4 = (char)uVar18 + 2;
      uVar7 = uVar7 | unaff_r4[bVar3];
      if ((int)(char)bVar4 < (int)param_12) {
        uVar7 = uVar7 | unaff_r4[bVar4];
      }
    }
  }
  if (uVar7 == 0) {
    func_0x0c4c8980(unaff_r4,0,(param_12 & 0xff) << 2);
  }
  else {
    FUN_0c604328(unaff_r4,unaff_r4,param_5,param_12);
  }
code_r0x0c60663a:
  uVar8 = 0;
  iVar11 = *unaff_r6 + -1;
  iVar15 = 0;
  iVar10 = 0;
  iVar9 = iVar11 * 4;
code_r0x0c606654:
  iVar22 = 0;
  iVar17 = 0;
  lVar1 = CONCAT44(iVar15,uVar8);
code_r0x0c606662:
  uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar22) *
          (ulonglong)*(uint *)(param_7 + (int)param_11 + (iVar10 - iVar22));
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar1;
  uVar8 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar15 = iVar17 + (uint)(CARRY4(uVar18,uVar7) ||
                          CARRY4(uVar18 + uVar7,(uint)CARRY4((uint)lVar1,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar9 || iVar22 + iVar11 * -4 < 0 != SBORROW4(iVar22,iVar9)) goto code_r0x0c606686;
  goto code_r0x0c60668a;
code_r0x0c606686:
  iVar17 = iVar15;
  lVar1 = lVar6;
  if (iVar10 < iVar22) {
code_r0x0c60668a:
    *(int *)((int)param_9 + iVar10) = (int)lVar6;
    iVar17 = 0;
    iVar10 = iVar10 + 4;
    if (iVar10 != iVar9 && iVar10 + iVar11 * -4 < 0 == SBORROW4(iVar10,iVar9)) {
      if (iVar10 != iVar11 * 8 && iVar10 + iVar11 * -8 < 0 == SBORROW4(iVar10,iVar11 * 8)) {
        *(undefined4 *)((int)param_9 + iVar10) = uVar8;
        uVar8 = 0;
        (**(code **)(unaff_r6 + 0xb0))(unaff_r4,param_9);
        iVar11 = 0;
        iVar9 = *unaff_r6 + -1;
        iVar15 = 0;
        iVar10 = iVar9 * 4;
        goto code_r0x0c6066c2;
      }
      iVar22 = iVar10 + iVar11 * -4;
      lVar1 = CONCAT44(iVar15,uVar8);
      goto code_r0x0c606662;
    }
    goto code_r0x0c606654;
  }
  goto code_r0x0c606662;
code_r0x0c6066c2:
  iVar22 = 0;
  iVar17 = 0;
  lVar1 = CONCAT44(iVar11,uVar8);
code_r0x0c6066d0:
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)unaff_r4 + iVar22) *
          (ulonglong)*(uint *)((int)param_13 + (iVar15 - iVar22));
  uVar18 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar1;
  uVar8 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar11 = iVar17 + (uint)(CARRY4(uVar7,uVar18) ||
                          CARRY4(uVar7 + uVar18,(uint)CARRY4((uint)lVar1,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar10 || iVar22 + iVar9 * -4 < 0 != SBORROW4(iVar22,iVar10)) goto code_r0x0c6066f4;
  goto code_r0x0c6066f8;
code_r0x0c6066f4:
  iVar17 = iVar11;
  lVar1 = lVar6;
  if (iVar15 < iVar22) {
code_r0x0c6066f8:
    *(int *)((int)param_9 + iVar15) = (int)lVar6;
    iVar17 = 0;
    iVar15 = iVar15 + 4;
    if (iVar15 != iVar10 && iVar15 + iVar9 * -4 < 0 == SBORROW4(iVar15,iVar10)) {
      if (iVar15 != iVar9 * 8 && iVar15 + iVar9 * -8 < 0 == SBORROW4(iVar15,iVar9 * 8)) {
        *(undefined4 *)((int)param_9 + iVar15) = uVar8;
        (**(code **)(unaff_r6 + 0xb0))(unaff_r4);
        FUN_0c604bec(puStack_4,unaff_r7,param_13,param_8);
        FUN_0c604a14(unaff_r11,param_14,unaff_r4);
        if (0 < (int)param_12) {
          iVar11 = (param_12 & 0xff) << 2;
          func_0x0c4c8db0(param_11,unaff_r11,iVar11);
          func_0x0c4c8db0(param_7 + (int)param_11,param_14,iVar11);
        }
        if (param_10 != 0) {
          func_0x0c4c8db0(param_6,param_11,param_10);
        }
        if ((char)(*unaff_r6 << 1) < '\x01') {
          uVar8 = 0;
        }
        else {
          uVar18 = 0;
          puVar13 = param_11 + (byte)(*unaff_r6 << 1);
          uVar7 = 0;
          do {
            uVar16 = *param_11;
            puVar14 = param_11 + 1;
            param_11 = param_11 + 2;
            uVar18 = uVar18 | uVar16;
            uVar7 = uVar7 | *puVar14;
          } while (puVar13 != param_11);
          if (uVar7 == 0 && uVar18 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 1;
          }
        }
        return uVar8;
      }
      iVar22 = iVar15 + iVar9 * -4;
      lVar1 = CONCAT44(iVar11,uVar8);
      goto code_r0x0c6066d0;
    }
    goto code_r0x0c6066c2;
  }
  goto code_r0x0c6066d0;
}


