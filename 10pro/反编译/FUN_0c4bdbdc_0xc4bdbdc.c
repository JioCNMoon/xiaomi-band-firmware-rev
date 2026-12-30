// FUN_0c4bdbdc @ 0xc4bdbdc  (thumb)

/* WARNING: Instruction at (ram,0x0c57d7c4) overlaps instruction at (ram,0x0c57d7c2)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4bdbdc(void)

{
  undefined1 uVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  byte bVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 in_cr4;
  undefined8 extraout_d0;
  undefined8 in_d25;
  undefined8 uVar20;
  longlong lVar21;
  
  uVar4 = FUN_0c4f7738();
  iVar5 = FUN_0c4f7d2c();
  iVar6 = FUN_0c4f7d2c(uVar4);
  if (iVar6 != 0) {
    uVar4 = FUN_0c4f7af4(uVar4,6,4);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    *(short *)(unaff_r5 + 0x18) = (short)uVar4;
  }
  iVar6 = 7;
  do {
    if (iVar6 != 0xd) {
LAB_0c4bd73e:
      uVar4 = FUN_0c4f7738();
      iVar7 = FUN_0c4f7d2c();
      if (iVar7 != 0) {
        if (iVar6 == 0x10) {
          uVar4 = FUN_0c4f7af4(uVar4,0x10,8);
          *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
          *(char *)(unaff_r5 + 0x26) = (char)uVar4;
          break;
        }
        if (iVar6 == 8) goto LAB_0c4bda5c;
        iVar19 = 0xc4bd767;
        uVar20 = FUN_0c4f7af4(uVar4,iVar6,4);
        uVar16 = (undefined4)((ulonglong)uVar20 >> 0x20);
        iVar7 = (int)uVar20;
        iVar15 = iVar6 + -8;
        *(int *)(unaff_r7 + 0x18) = iVar7;
        switch(iVar6) {
        case 9:
          coprocessor_load(6,in_cr4,iVar19 + 0x80);
          break;
        case 10:
          func_0x0c4c8bf8();
          func_0x0c4c8420();
          iVar7 = iVar15;
          break;
        case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xc:
          FloatVectorAbsoluteDifference(in_d25,extraout_d0,4);
          goto code_r0x0c57d7c8;
        case 0xd:
          uVar16 = 0x2cbde47c;
        case 0xf:
          FUN_0c130d20(iVar7,uVar16);
          iVar7 = 0;
        case 0xe:
          iRam2011d60c = iVar7;
          if (bRam2011d610 == 0) {
            FUN_0c57b6b8(0,9);
            return;
          }
          if (bRam2011d610 != 1) {
            if (bRam2011d610 == 2) {
              FUN_0c57b6b8(iVar7,8);
              return;
            }
            return;
          }
code_r0x0c57d7c8:
          FUN_0c57b6b8(iVar7,7);
          return;
        default:
          iVar6 = 8;
          goto LAB_0c4bd73e;
        }
        uVar16 = func_0x0c4c8f30(iVar7);
        uVar11 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar16,uVar11,0);
        *(short *)(unaff_r7 + 0x20) = (short)unaff_r8;
        *(undefined1 *)(unaff_r7 + 0x22) = 1;
        func_0x0c4c8a70(uVar16,*(undefined4 *)(unaff_r7 + 0x20),0);
        func_0x0c4c8bf8(uVar16,0);
        func_0x0c4c8420(uVar16,0x144);
        uVar11 = FUN_0c9a66bc(iVar15);
        uVar12 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar11,uVar12,0);
        uVar3 = (undefined2)uVar4;
        *(undefined2 *)(unaff_r7 + 0x24) = uVar3;
        uVar1 = (undefined1)uVar4;
        *(undefined1 *)(unaff_r7 + 0x26) = uVar1;
        func_0x0c4c8a70(uVar11,*(undefined4 *)(unaff_r7 + 0x24),0);
        func_0x0c4c8bf8(uVar11,0);
        func_0x0c4c8420(uVar11,0x144);
        uVar4 = func_0x0c4c8f30(iVar15);
        uVar12 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar4,uVar12,0);
        *(short *)(unaff_r7 + 0x28) = (short)unaff_r8;
        *(undefined1 *)(unaff_r7 + 0x2a) = 0x99;
        func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x28),0);
        func_0x0c4c8bf8(uVar4,0);
        func_0x0c4c8420(uVar4,0x144);
        uVar12 = FUN_0c9a66bc(iVar15);
        uVar13 = Keyboard(0x2010ce74);
        func_0x0c4c8e78(uVar12,uVar13,0);
        *(undefined2 *)(unaff_r7 + 0x2c) = uVar3;
        *(undefined1 *)(unaff_r7 + 0x2e) = uVar1;
        func_0x0c4c8a70(uVar12,*(undefined4 *)(unaff_r7 + 0x2c),0);
        func_0x0c4c8bf8(uVar12,0);
        func_0x0c4c8420(uVar12,0x144);
        uVar13 = func_0x0c4c8f30(iVar15);
        *(undefined4 *)(unaff_r7 + 0x10) = uVar13;
        uVar13 = FUN_0c9a66bc(iVar15);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar13;
        uVar14 = (uint)bRam2011d610;
        bVar17 = bRam2011d610 & 0xfd;
        *(uint *)(unaff_r7 + 0xc) = uVar14 & 0xfd;
        if (bVar17 == 0) {
          uVar13 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 0x10),uVar13,*(undefined4 *)(unaff_r7 + 0xc));
          *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
          *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
          func_0x0c4c8a70(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x30),
                          *(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4c8bf8(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0xc));
          func_0x0c4c8420(*(undefined4 *)(unaff_r7 + 0x10),0x144);
          uVar13 = Keyboard(0x2010ce74);
          func_0x0c4c8e78(*(undefined4 *)(unaff_r7 + 0x14),uVar13,*(undefined4 *)(unaff_r7 + 0xc));
          *(undefined2 *)(unaff_r7 + 0x34) = uVar3;
          *(undefined1 *)(unaff_r7 + 0x36) = uVar1;
          uVar13 = *(undefined4 *)(unaff_r7 + 0xc);
          func_0x0c4c8a70(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x34),uVar13);
          uVar18 = *(undefined4 *)(unaff_r7 + 0x14);
          func_0x0c4c8bf8(uVar18,uVar13);
          func_0x0c4c8420(uVar18,0x144);
          if (bRam2011d610 == 0) {
            uVar13 = FUN_0c125c38(0x2cbde4c4);
            FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar13,1,0);
            uVar13 = FUN_0c125c38(0x2cbde4e0);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar13);
            FUN_0c125c38(0x2cbde500);
            func_0x0c4c9490();
            uVar13 = FUN_0c125c38(0x2cbde524);
            func_0x0c4c9490(uVar16,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde544);
            func_0x0c4c9490(uVar11,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde568);
            func_0x0c4c9490(uVar4,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde588);
            func_0x0c4c9490(uVar12,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde5ac);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x10),uVar13);
            uVar13 = FUN_0c125c38(0x2cbde5cc);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),uVar13);
          }
          else if (bRam2011d610 == 2) {
            uVar13 = FUN_0c125c38(0x2cbde5f0);
            FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar13,1);
            uVar13 = FUN_0c125c38(0x2cbde60c);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar13);
            FUN_0c125c38(0x2cbde630);
            func_0x0c4c9490();
            uVar13 = FUN_0c125c38(0x2cbde524);
            func_0x0c4c9490(uVar16,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde654);
            func_0x0c4c9490(uVar11,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde678);
            func_0x0c4c9490(uVar4,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde69c);
            func_0x0c4c9490(uVar12,uVar13);
            uVar13 = FUN_0c125c38(0x2cbde5ac);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x10),uVar13);
            uVar13 = FUN_0c125c38(0x2cbde6c0);
            func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 0x14),uVar13);
          }
        }
        else if (uVar14 == 1) {
          *(undefined4 *)(unaff_r7 + 0xc) = 1;
          uVar13 = FUN_0c125c38(0x2cbde6e4);
          FUN_0c40a6c4(*(undefined4 *)(unaff_r7 + 4),uVar13,*(undefined4 *)(unaff_r7 + 0xc));
          uVar13 = FUN_0c125c38(0x2cbde700);
          func_0x0c4c9490(*(undefined4 *)(unaff_r7 + 8),uVar13);
          FUN_0c125c38(0x2cbde724);
          func_0x0c4c9490();
          uVar13 = FUN_0c125c38(0x2cbde748);
          func_0x0c4c9490(uVar16,uVar13);
          uVar13 = FUN_0c125c38(0x2cbde76c);
          func_0x0c4c9490(uVar11,uVar13);
          uVar13 = FUN_0c125c38(0x2cbde790);
          func_0x0c4c9490(uVar4,uVar13);
          uVar13 = FUN_0c125c38(0x2cbde7b4);
          func_0x0c4c9490(uVar12,uVar13);
        }
        func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 8),iVar15,1,6);
        func_0x0c4c8ef0();
        func_0x0c4c8ef0(uVar16);
        func_0x0c4c8ef0(uVar11,uVar16,0xd,0);
        func_0x0c4c8ef0(uVar4,uVar11,0xd,0);
        func_0x0c4c8ef0(uVar12,uVar4,0xd,0);
        bVar17 = bRam2011d610 & 0xfd;
        if ((bRam2011d610 & 0xfd) == 0) {
          uVar4 = *(undefined4 *)(unaff_r7 + 0x10);
          func_0x0c4c8ef0(uVar4,uVar12,0xd,bVar17);
          func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 0x14),uVar4,0xd,bVar17);
        }
        else if (bRam2011d610 == 1) {
          func_0x0c4c8de8(*(undefined4 *)(unaff_r7 + 0x10));
          func_0x0c4c8de8(*(undefined4 *)(unaff_r7 + 0x14));
          FUN_0c9a66d8();
          FUN_0c9a66d8(uVar11);
          FUN_0c9a66d8(uVar12);
          return;
        }
        FUN_0c9a66d8();
        FUN_0c9a66d8(uVar11);
        FUN_0c9a66d8(uVar12);
        if ((bRam2011d610 != 1) && (*(int *)(unaff_r7 + 0x14) != 0)) {
          FUN_0c9a66d8(*(int *)(unaff_r7 + 0x14));
        }
        return;
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x11);
  iVar5 = FUN_0c4f7738();
  if (iVar5 != 0) {
    uVar4 = FUN_0c4f7af4(iVar5,0,5);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar4;
    FUN_0c130d20(6,0x2cbb1418,0x2cb7aa24,0x2cd26c18);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
  }
  iVar5 = FUN_0c4f7738();
  if (iVar5 != 0) {
    uVar4 = FUN_0c4f7af4(iVar5,0x32,5);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
    FUN_0c130d20(6,0x2cbb144c,0x2cb7aa24,0x2cd26c18);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
  }
  iVar5 = FUN_0c4f7738();
  if (iVar5 != 0) {
    uVar4 = FUN_0c4f7af4(iVar5,1,5);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
    FUN_0c130d20(6,0x2cbb1488,0x2cb7aa24,0x2cd26c18);
    *(undefined4 *)(unaff_r5 + 0x14) = uVar4;
  }
  iVar5 = FUN_0c4f7b7a();
  if (iVar5 != 0) {
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    FUN_0c4f7c0c();
    uVar4 = FUN_0c4f7ba0(unaff_r7 + 0x38,0);
    *(undefined4 *)(unaff_r5 + 0x10) = uVar4;
    uVar4 = FUN_0c4f7ba0(unaff_r7 + 0x38,1);
    *(undefined4 *)(unaff_r5 + 0x14) = uVar4;
  }
  FUN_0c130d20(6,0x2cbb14bc,0x2cb7aa24,0x2cd26c18);
  uVar1 = FUN_0c4f7e94();
  *(undefined1 *)(unaff_r5 + 8) = uVar1;
  iVar5 = FUN_0c4f7e08();
  if (iVar5 != 0) {
    puVar8 = (undefined4 *)FUN_0c4f7e08();
    if (puVar8 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbb14ec,0x2cb7aa24,0x2cd26c00);
    }
    else {
      uVar16 = *puVar8;
      uVar4 = FUN_0c4f7af4(puVar8,uVar16,4);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
      switch(uVar16) {
      case 0x28:
      case 0x31:
        *(undefined4 *)(unaff_r5 + 0x6c) = uVar4;
        break;
      case 0x29:
        *(undefined4 *)(unaff_r5 + 0x68) = uVar4;
        break;
      case 0x2a:
        *(undefined4 *)(unaff_r5 + 0x70) = uVar4;
        break;
      case 0x2b:
        *(undefined4 *)(unaff_r5 + 0x78) = uVar4;
        break;
      case 0x2c:
        *(undefined4 *)(unaff_r5 + 0x74) = uVar4;
      }
      puVar8 = (undefined4 *)FUN_0c4f7e08();
      uVar4 = FUN_0c4f7af4(puVar8,*puVar8,4);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
      *(short *)(unaff_r5 + 0x7c) = (short)uVar4;
    }
  }
  iVar6 = *unaff_r6;
  iVar5 = iVar6 << 3;
  if ((iVar6 * 9 & 0x7fffffffU) != 0) {
    cVar2 = '\0';
    puVar8 = (undefined4 *)((int)unaff_r6 + 5);
    do {
      switch(*puVar8) {
      case 0x14:
        piVar10 = (int *)FUN_0c4f7e30();
        if (piVar10 == (int *)0x0) {
          *(undefined1 *)(unaff_r5 + 0x30) = 0;
        }
        else if (*piVar10 == 0x16) {
          uVar4 = FUN_0c4f7af4(piVar10,0x16,4);
          *(undefined4 *)(unaff_r7 + 0x24) = uVar4;
          *(undefined1 *)(unaff_r5 + 0x30) = 1;
          *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
        }
        else {
          *(undefined1 *)(unaff_r5 + 0x30) = 2;
          *(undefined4 *)(unaff_r5 + 0x34) = 0;
        }
        break;
      default:
        goto LAB_0c4bd96a;
      case 0x18:
        iVar5 = FUN_0c4f7d2c(puVar8);
        if (iVar5 != 0) {
          puVar9 = (undefined4 *)FUN_0c4f7738();
          uVar4 = FUN_0c4f7af4(puVar9,*puVar9,4);
          *(short *)(unaff_r5 + 0x28) = (short)uVar4;
          *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
          puVar9 = (undefined4 *)FUN_0c4f7738();
          uVar4 = FUN_0c4f7af4(puVar9,*puVar9,4);
          *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
          uVar3 = (undefined2)uVar4;
        }
        else {
          *(undefined2 *)(unaff_r5 + 0x28) = 0;
          uVar3 = 0;
        }
        *(undefined2 *)(unaff_r5 + 0x2a) = uVar3;
        *(bool *)(unaff_r5 + 0x2c) = iVar5 != 0;
        break;
      case 0x1c:
        lVar21 = FUN_0c4ba58c(0xf);
        if (lVar21 == 0) {
          iVar5 = FUN_0c4f7738();
          if (iVar5 != 0) {
            uVar1 = FUN_0c4f7d2c();
            *(undefined1 *)(unaff_r5 + 0x38) = uVar1;
            puVar9 = (undefined4 *)FUN_0c4f8f1c();
            if (puVar9 != (undefined4 *)0x0) {
              switch(*puVar9) {
              case 0x1e:
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                break;
              case 0x1f:
                uVar4 = FUN_0c4f7af4(puVar9,0x1f,4);
                *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
                *(undefined4 *)(unaff_r5 + 0x40) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                *(undefined4 *)(unaff_r5 + 0x3c) = uVar4;
                break;
              case 0x20:
                uVar4 = FUN_0c4f7af4(puVar9,0x20,4);
                *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined1 *)(unaff_r5 + 0x39) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = uVar4;
                break;
              case 0x21:
                uVar4 = FUN_0c4f7738();
                uVar14 = FUN_0c4f7af4(uVar4,0x24,4);
                *(uint *)(unaff_r7 + 0x30) = uVar14;
                uVar4 = FUN_0c4f9360(uVar14 & 0xff);
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
                *(undefined4 *)(unaff_r5 + 0x40) = uVar4;
                *(undefined1 *)(unaff_r5 + 0x39) = 1;
              }
            }
          }
          break;
        }
        goto LAB_0c4bd966;
      case 0x22:
        uVar1 = FUN_0c4f7d2c(puVar8);
        *(undefined1 *)(unaff_r5 + 100) = uVar1;
        break;
      case 0x35:
        iVar5 = FUN_0c4f7d2c(puVar8);
        if (iVar5 == 0) {
          *(undefined1 *)(unaff_r5 + 0xb) = 0;
          FUN_0c130d20(6,0x2cbb152c,0x2cb7aa24,0x2cd26be4);
        }
        else {
          *(undefined1 *)(unaff_r5 + 0xb) = 1;
          FUN_0c130d20(6,0x2cbb1508,0x2cb7aa24,0x2cd26be4);
        }
      }
      cVar2 = cVar2 + '\x01';
      if (cVar2 == '\x06') break;
LAB_0c4bd966:
      iVar6 = *unaff_r6;
      iVar5 = iVar6 << 3;
LAB_0c4bd96a:
      puVar8 = (undefined4 *)((int)puVar8 + 0x12);
    } while (puVar8 != (undefined4 *)((int)unaff_r6 + 5 + (iVar5 + iVar6) * 2));
  }
  iVar5 = FUN_0c4f7e08();
  uVar3 = FUN_0c4f7af4(iVar5,0x23,4);
  if (iVar5 != 0) {
    *(undefined2 *)(unaff_r5 + 0x84) = uVar3;
  }
  if (unaff_r8 == 0xd0) {
    iVar5 = FUN_0c4f7738();
    uVar1 = FUN_0c4f7af4(iVar5,0x24,4);
    if (iVar5 != 0) {
      FUN_0c130d20(6,0x2cbb1550,0x2cb7aa24,0x2cd26c54);
      *(undefined1 *)(unaff_r5 + 0x86) = uVar1;
    }
  }
  return;
LAB_0c4bda5c:
  iVar6 = 9;
  if (iVar5 != 0) {
    cVar2 = FUN_0c4d0544();
    uVar4 = FUN_0c4f9360(cVar2 + '\x01');
    *(undefined1 *)(unaff_r5 + 0x58) = 1;
    *(short *)(unaff_r5 + 0x5a) = (short)uVar4;
    *(undefined4 *)(unaff_r5 + 0x5c) = uVar4;
    *(short *)(unaff_r5 + 0x18) = (short)uVar4;
  }
  goto LAB_0c4bd73e;
}


