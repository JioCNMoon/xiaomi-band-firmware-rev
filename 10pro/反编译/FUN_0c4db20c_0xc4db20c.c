// FUN_0c4db20c @ 0xc4db20c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4db20c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 in_stack_00000040;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_00000210;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  int iStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined *puStack_54;
  uint auStack_50 [2];
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_2c;
  
  puVar19 = auStack_50;
  puVar18 = auStack_50;
  puVar15 = auStack_48;
  func_0x0c4c91b0(param_1,0x10);
  iVar10 = iRam20114bd8;
  uVar1 = FUN_0c4ba58c(5);
  iStack_3c = FUN_0c4ba58c(0xd);
  iStack_40 = FUN_0c4ba58c(0xe);
  pbVar11 = (byte *)(uVar1 & 0xffff);
  if (pbVar11 == (byte *)0x2) {
    uVar7 = 0x2d;
  }
  else {
    uVar7 = 0x3e;
  }
  piVar2 = (int *)FUN_0c4f7e08(*(undefined4 *)(iVar10 + 0x1c),uVar7);
  uVar1 = FUN_0c4d3718(param_2,0);
  if (uVar1 == 0) {
    FUN_0c130d20(3,0x2cbb9410,0x2cb7aa24,0x2cd2a284);
    return;
  }
  uVar3 = FUN_0c4df7f8(*(uint *)(uVar1 + 2) & 0xff);
  iStack_34 = FUN_0c4df7b8(*(uint *)(uVar1 + 2) & 0xff);
  uVar13 = *(uint *)(uVar1 + 6);
  auStack_50[0] = uVar13;
  FUN_0c130d20(6,0x2cbb9430,0x2cb7aa24,0x2cd2a284);
  uVar14 = *(uint *)(uVar1 + 6);
  pbVar16 = (byte *)(uVar13 - (uVar3 & 0xff) & 0xffff);
  if (4 < uVar14) {
    auStack_50[0] = uVar14;
    FUN_0c130d20(6,0x2cbb944c,0x2cb7aa24,0x2cd2a284);
    uVar14 = *(uint *)(uVar1 + 6);
  }
  if (uVar14 == 0) {
    uVar7 = FUN_0c511e8c(param_1);
    func_0x0c4c8628(uVar7,0x144,0x58);
    func_0x0c4c9188(uVar7,5,0,0xffffffe6);
    if (pbVar11 == (byte *)0x0) goto LAB_0c4db416;
  }
  else {
    if (pbVar11 == (byte *)0x0) {
      iStack_38 = iVar10;
      pbVar11 = (byte *)0x0;
      do {
        iVar10 = *(int *)(uVar1 + 10);
        iVar4 = (int)pbVar11 * 0xc;
        if (pbVar11 < pbVar16) {
          iVar8 = FUN_0c4df838(iVar10 + iVar4);
          if (iVar8 != 0) {
            iVar10 = *(int *)(uVar1 + 10);
            goto LAB_0c4db34c;
          }
          FUN_0c130d20(3,0x2cbb9490,0x2cb7aa24,0x2cd2a284);
        }
        else {
          iVar8 = iStack_34 + ((int)pbVar11 - (int)pbVar16) * 0x1c;
LAB_0c4db34c:
          *(uint *)(iVar10 + iVar4 + 4) = (uint)*(ushort *)(iVar8 + 0x14);
          iVar10 = *(int *)(*(int *)(uVar1 + 10) + (int)pbVar11 * 0xc);
          if ((iVar10 == 0x7f) || (iVar10 - 0x3bU < 5)) {
            iVar6 = *piVar2 + -0x28;
            puVar20 = auStack_50;
            puVar21 = auStack_50;
            puVar18 = auStack_50;
            switch(iVar6) {
            case 0:
            case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 4:
FUN_0c59b4ec:
              puVar20 = puVar19;
            case 3:
              iVar8 = 0x2cb8d198;
              *puVar20 = (uint)pbVar11;
              puVar21 = puVar20;
            case 2:
              FUN_0c130d20(iVar6,iVar8);
              puVar18 = puVar21;
            case 1:
              break;
            case 5:
            case 6:
            case 7:
            case 8:
              iStack_68 = (int)pbVar11 >> ((uint)pbVar11 & 0xff);
              uVar7 = *(undefined4 *)(iVar10 + 0x44);
              puStack_58 = (undefined1 *)((int)auStack_50 + (int)pbVar16 * 2);
              puStack_54 = &UNK_0c4db4c4;
              uStack_5c = uRam00000012;
              uStack_60 = uRam0000000e;
              puVar18 = (uint *)auStack_78;
              puVar19 = (uint *)auStack_78;
              puVar15 = auStack_70;
              uStack_64 = uVar1;
              iVar10 = FUN_0c3ff490(uVar7,in_stack_000000b0,in_stack_00000040,in_stack_00000210);
              if (iVar10 == 0) {
                FUN_0c130d20(6,0x2cbe4618,0x2cbe3f14,0x2cd3ca38);
                return;
              }
              FUN_0c223994(uVar7,0x2011efc0);
              FUN_0c223994(uVar7,0x2011ef38);
              pbVar11 = (byte *)0x2cd464ec;
              FUN_0c223994(uVar7,0x2011eeb0);
              iVar10 = FUN_0c9e5048(0x2cd464ec,&UNK_0c65a72d,0);
              if (iVar10 == 0) {
                iVar6 = 3;
                goto FUN_0c59b4ec;
              }
              break;
            default:
              goto LAB_0c4db3b2;
            }
            iVar10 = FUN_0c9e5048(0x2ccdb920,&UNK_0c65a72d,0);
            if (iVar10 == 0) {
              *puVar18 = 0x2ccdb920;
              FUN_0c130d20(3,0x2cb8d198,0x2cbe3f14,0x2cd3c9c0);
            }
            pbVar9 = &UNK_0c65abbd;
            pbVar16 = puVar15 + 8;
            *(undefined4 *)(puVar15 + 4) = 0x1a191817;
            pbVar12 = puVar15 + 4;
            goto code_r0x0c59b432;
          }
          if ((iVar10 == 0x80) || (iVar10 - 0x40U < 6)) {
            switch(*piVar2) {
            case 0x28:
            case 0x31:
              iVar10 = 0x40;
              break;
            case 0x29:
              iVar10 = 0x42;
              break;
            case 0x2a:
              iVar10 = 0x43;
              break;
            case 0x2b:
              iVar10 = 0x44;
              break;
            case 0x2c:
              iVar10 = 0x45;
              break;
            case 0x2d:
              iVar10 = 0x41;
            }
          }
LAB_0c4db3b2:
          *(int *)(*(int *)(uVar1 + 10) + (int)pbVar11 * 0xc) = iVar10;
          iVar10 = FUN_0c4da5d0(param_1,iVar8,*(int *)(uVar1 + 10) + iVar4);
          if (iVar10 == 0) {
            FUN_0c130d20(3,0x2cbb93e4,0x2cb7aa24,0x2cd2a284);
          }
          else {
            iVar10 = FUN_0c5129a0();
            if (iVar10 != 0) {
              uVar7 = Keyboard(0x2010cd9c);
              func_0x0c4c8e78(iVar10,uVar7,0);
            }
            if (pbVar11 == (byte *)0x2) {
              uVar7 = func_0x0c4c8f30(param_1);
              FUN_0c3ff898(uVar7,0x2010cef8,0xff,0);
              func_0x0c4c9188(uVar7,2,0,0x10e);
              uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
              func_0x0c4c8a70(uVar7,uStack_2c,0);
              uVar5 = FUN_0c125c38(0x2cbb94d0);
              func_0x0c4c9490(uVar7,uVar5);
            }
          }
        }
        iVar10 = iStack_38;
        pbVar11 = (byte *)((uint)(pbVar11 + 1) & 0xffff);
      } while (pbVar11 < *(byte **)(uVar1 + 6));
      uVar7 = FUN_0c511e8c(param_1);
      func_0x0c4c8628(uVar7,0x144,0x58);
      func_0x0c4c9188(uVar7,5,0,0xffffffe6);
LAB_0c4db416:
      uVar5 = 0x2cbb94a4;
      goto LAB_0c4db418;
    }
    iStack_44 = iVar10;
    pbVar17 = (byte *)0x0;
    do {
      iVar4 = *(int *)(uVar1 + 10);
      iVar10 = (int)pbVar17 * 0xc;
      if (pbVar17 < pbVar16) {
        iStack_38 = iVar10;
        uVar3 = FUN_0c4df838(iVar4 + iVar10);
        if (uVar3 != 0) {
          iVar4 = *(int *)(uVar1 + 10);
          iVar10 = iStack_38;
          goto LAB_0c4db2d4;
        }
        FUN_0c130d20(3,0x2cbb9490,0x2cb7aa24,0x2cd2a284);
      }
      else {
        uVar3 = iStack_34 + ((int)pbVar17 - (int)pbVar16) * 0x1c;
LAB_0c4db2d4:
        *(uint *)(iVar4 + iVar10 + 4) = (uint)*(ushort *)(uVar3 + 0x14);
        pbVar9 = *(byte **)(*(int *)(uVar1 + 10) + (int)pbVar17 * 0xc);
        if ((pbVar9 == (byte *)0x7f) || (pbVar9 + -0x3b < (byte *)0x5)) {
          pbVar12 = pbVar11;
          puVar20 = auStack_50;
          switch(*piVar2) {
          case 0x28:
          case 0x31:
            goto FUN_0c59b43a;
          case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          case 0x2a:
            halt_baddata();
          case 0x2b:
            puStack_54 = &UNK_0c4db50c;
            puStack_58 = puVar15;
            FUN_0c59a5e0();
            return;
          case 0x2c:
            halt_baddata();
          case 0x2d:
          case 0x2e:
          case 0x2f:
          case 0x30:
            goto FUN_0c59b43c;
          }
        }
        else if ((pbVar9 == (byte *)0x80) || (pbVar9 + -0x40 < (byte *)0x6)) {
          switch(*piVar2) {
          case 0x28:
          case 0x31:
            pbVar9 = (byte *)0x40;
            break;
          case 0x29:
            pbVar9 = (byte *)0x42;
            break;
          case 0x2a:
            pbVar9 = (byte *)0x43;
            break;
          case 0x2b:
            pbVar9 = (byte *)0x44;
            break;
          case 0x2c:
            pbVar9 = (byte *)0x45;
            break;
          case 0x2d:
            pbVar9 = (byte *)0x41;
          }
        }
        *(byte **)(*(int *)(uVar1 + 10) + (int)pbVar17 * 0xc) = pbVar9;
        iVar10 = FUN_0c4da5d0(param_1,uVar3,*(int *)(uVar1 + 10) + iVar10);
        if (iVar10 == 0) {
          FUN_0c130d20(3,0x2cbb93e4,0x2cb7aa24,0x2cd2a284);
        }
        else {
          iVar10 = FUN_0c5129a0();
          if (iVar10 != 0) {
            uVar7 = Keyboard(0x2010cd9c);
            func_0x0c4c8e78(iVar10,uVar7,0);
          }
          if ((pbVar11 == (byte *)0x3) && (pbVar17 == (byte *)0x2)) {
            uVar7 = func_0x0c4c8f30(param_1);
            FUN_0c3ff898(uVar7,0x2010cef8,0xff,0);
            func_0x0c4c9188(uVar7,2,0,0x10e);
            uStack_2c = CONCAT13(uStack_2c._3_1_,0x999999);
            func_0x0c4c8a70(uVar7,uStack_2c,0);
            uVar5 = FUN_0c125c38(0x2cbb9470);
            func_0x0c4c9490(uVar7,uVar5);
          }
        }
      }
      iVar10 = iStack_44;
      pbVar17 = (byte *)((uint)(pbVar17 + 1) & 0xffff);
    } while (pbVar17 < *(byte **)(uVar1 + 6));
    uVar7 = FUN_0c511e8c(param_1);
    func_0x0c4c8628(uVar7,0x144,0x58);
    func_0x0c4c9188(uVar7,5,0,0xffffffe6);
  }
  if (iStack_3c == iStack_40) {
    uVar5 = 0x2cbb94b8;
  }
  else {
    uVar5 = 0x2cbb94c4;
  }
LAB_0c4db418:
  uVar5 = FUN_0c125c38(uVar5);
  FUN_0c988688(uVar7,0x2cb417c4,uVar5);
  func_0x0c4c83f0(uVar7,&UNK_0c598275,7,iVar10);
  return;
FUN_0c59b43a:
  while( true ) {
    uVar3 = uVar1;
    pbVar12 = pbVar11;
    uVar1 = uVar3;
    puVar20 = puVar18;
FUN_0c59b43c:
    puVar18 = puVar20;
    iVar10 = FUN_0c9e5158(0x17,uVar3,pbVar9,iVar10);
    if (iVar10 == 0) {
      *puVar18 = uVar1;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe3f14,0x2cd3c940);
    }
    pbVar9 = pbVar17;
    if (pbVar16 == pbVar12) break;
code_r0x0c59b432:
    pbVar11 = pbVar12 + 1;
    iVar10 = 0;
    uVar1 = (uint)*pbVar12;
    pbVar17 = pbVar9;
  }
  FUN_0c9e5158(2,3,&UNK_0c65a455,0);
  FUN_0c981450(_FUN_0c59b534,&UNK_0c65a69d,0);
  iVar10 = FUN_0c31ae94(_FUN_0c59b538,0);
  if (iVar10 == 0) {
    iVar4 = FUN_0c9d5b4c();
    for (iVar10 = *(int *)(iVar4 + 4); iVar4 != iVar10; iVar10 = *(int *)(iVar10 + 4)) {
      iVar8 = func_0x0c4c9518(iVar10 + 8,0x2cbca454);
      if (iVar8 != 0) {
        FUN_0c9d5c68(0x2cbca454);
        FUN_0c31ae44(_FUN_0c59b538,1);
        break;
      }
    }
  }
  FUN_0c31ae44(_FUN_0c59b53c,1);
  *puVar18 = 1000;
  puVar18[1] = 0;
  FUN_0c223b84(0x2011ef38,&UNK_0c659fed,1000,0);
  return;
}


