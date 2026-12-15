// FUN_0c8616c4 @ 0xc8616c4  (thumb)

void FUN_0c8616c4(byte *param_1)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  ushort *puVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  undefined1 auStack_580 [64];
  undefined1 auStack_540 [408];
  char cStack_3a8;
  undefined4 uStack_308;
  int iStack_304;
  int iStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  uint uStack_2f4;
  uint uStack_2f0;
  uint uStack_2ec;
  uint uStack_2e8;
  int iStack_2e4;
  uint uStack_2e0;
  int iStack_2dc;
  uint uStack_2d8;
  ushort *puStack_2d4;
  undefined1 auStack_2d0 [258];
  char cStack_1ce;
  byte bStack_1cd;
  char cStack_f7;
  undefined1 auStack_ea [178];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  uStack_38 = 0x2cdf8b78;
  uStack_34 = (uint)*param_1;
  FUN_0ca4ef40(6,0,0x2ccbf8e4,0x2cc56d34);
  switch((uint)*param_1) {
  case 2:
    puVar4 = (ushort *)(param_1 + 4);
    for (piVar7 = (int *)iRam200eadc0; piVar7 != (int *)0x200eadc0; piVar7 = (int *)*piVar7) {
      if (*puVar4 == 0) {
LAB_0c861320:
        if (piRam200ead90 != (int *)0x200ead90) {
          piVar6 = piRam200ead90;
          do {
            iVar8 = func_0x0c597140(piVar6 + 0x12,piVar7 + 2);
            if ((iVar8 == 0) && ((code *)piVar6[0x22] != (code *)0x0)) {
              (*(code *)piVar6[0x22])(0,piVar7,piVar6[-1]);
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x200ead90);
        }
      }
      else {
        iVar8 = 0;
        uVar15 = 0;
        do {
          iVar10 = func_0x0c597140(*(undefined4 *)(*(int *)(param_1 + 8) + iVar8 + 4),piVar7 + 2);
          iVar8 = iVar8 + 0x94;
          if (iVar10 == 0) break;
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < (int)(uint)*puVar4);
        if (uVar15 == *puVar4) goto LAB_0c861320;
      }
    }
    FUN_0c85feb0(0x200eadc0);
    FUN_0c85feb0(0x200eadb0);
    for (piVar7 = (int *)iRam200eadc8; piVar7 != (int *)0x200eadc8; piVar7 = (int *)*piVar7) {
      iStack_300 = (int)(piVar7 + 0x12);
      uStack_308 = 0x2cdf8b58;
      iStack_304 = (int)(piVar7 + 2);
      puStack_2d4 = puVar4;
      FUN_0ca4ef40(6,0,0x2ccbf870,0x2cc56d34);
      FUN_0c85fd3c(0x200eadc0,piVar7 + 2);
      puVar4 = puStack_2d4;
    }
    iVar8 = iRam200eada0;
    if (*puVar4 != 0) {
      iVar12 = 0;
      iVar10 = 0;
      do {
        while( true ) {
          iVar14 = *(int *)(puVar4 + 2);
          iVar8 = iVar14 + iVar12;
          if (*(char *)(iVar14 + iVar12) == '\b') break;
          func_0x0c596e18(auStack_2d0,0,0x2a8);
          iVar3 = FUN_0c8603e0(auStack_2d0,iVar8,1);
          uStack_2f4 = (uint)*(byte *)(iVar14 + iVar12);
          if (uStack_2f4 == 8) {
            if (*(char *)(iVar8 + 0x74) == '\0') {
              uStack_2e8 = 0x2cbe70b8;
            }
            else {
              uStack_2e8 = *(uint *)(iVar8 + 0x80);
              if (uStack_2e8 == 0) {
                uStack_2e8 = 0x2cbe70b8;
              }
            }
            iStack_2e4 = *(int *)(iVar8 + 0x78);
            if (iStack_2e4 == 0) {
              iStack_2e4 = 0x2cbe70b8;
            }
          }
          else {
            iStack_2e4 = 0x2cbe70b8;
            uStack_2e8 = 0x2cbe70b8;
          }
          uStack_2e0 = (uint)bStack_1cd;
          uStack_2ec = *(uint *)(iVar8 + 0x88);
          uStack_2f0 = (uint)*(byte *)(iVar8 + 0x91);
          uStack_2f8 = *(undefined4 *)(iVar8 + 0x8c);
          uStack_2fc = *(undefined4 *)(iVar8 + 8);
          iStack_300 = *(int *)(iVar8 + 4);
          iStack_304 = 0x2ccbf8b0;
          uStack_308 = 0x2cdf8b3c;
          FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34);
          if (iVar3 == 0) {
            FUN_0c85fd3c(0x200eadb0,auStack_2d0);
          }
          else {
            FUN_0c85fd3c(0x200eadc0,auStack_2d0);
          }
          if (cStack_f7 != '\0') {
            if (cStack_1ce == '\b') {
              iVar8 = FUN_0c860050(auStack_ea);
            }
            else {
              iVar8 = FUN_0c860050(auStack_2d0);
            }
            if (iVar8 == 0) {
              FUN_0c85f6d4(auStack_2d0);
            }
          }
          iVar10 = iVar10 + 1;
          iVar12 = iVar12 + 0x94;
          iVar8 = iRam200eada0;
          if ((int)(uint)*puVar4 <= iVar10) goto joined_r0x0c8612e2;
        }
        iStack_304 = *(int *)(iVar8 + 4);
        uStack_308 = 0x2cdf8b58;
        FUN_0ca4ef40(6,0,0x2ccbf894,0x2cc56d34);
        iVar10 = iVar10 + 1;
        iVar12 = iVar12 + 0x94;
        iVar8 = iRam200eada0;
      } while (iVar10 < (int)(uint)*puVar4);
    }
joined_r0x0c8612e2:
    do {
      if (iVar8 == 0x200eada0) {
        return;
      }
      while( true ) {
        puVar9 = (undefined4 *)(iVar8 + -4);
        if ((code *)puVar9[0x13] != (code *)0x0) break;
        iVar8 = puVar9[1];
        if (iVar8 == 0x200eada0) {
          return;
        }
      }
      (*(code *)puVar9[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar9);
      iVar8 = puVar9[1];
    } while( true );
  case 3:
    pbVar5 = param_1 + 4;
    func_0x0c596e18(auStack_580,0,0x2a8);
    FUN_0c8603e0(auStack_580,pbVar5,1);
    iVar8 = func_0x0c597140(*(undefined4 *)(param_1 + 8),0x2cc527fc);
    if (iVar8 == 0) {
      func_0x0c595e30(iRam201166a8 + 0x54,auStack_580,0x2a8);
      iVar8 = FUN_0c85fd14(0x200eadc0,*(undefined4 *)(param_1 + 8));
    }
    else {
      iVar8 = FUN_0c85fd14(0x200eadc0,*(undefined4 *)(param_1 + 8));
    }
    if (iVar8 == 0) {
      iVar8 = FUN_0c85fd14(0x200eadb0,*(undefined4 *)(param_1 + 8));
      if (iVar8 != 0) {
        func_0x0c595e30(iVar8 + 8,auStack_580,0x2a8);
        piVar7 = (int *)iRam200eada0;
        do {
          if (piVar7 == (int *)0x200eada0) {
            return;
          }
          pcVar11 = (code *)piVar7[0x12];
          while (pcVar11 != (code *)0x0) {
            (*pcVar11)(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,piVar7[-1]);
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x200eada0) {
              return;
            }
            pcVar11 = (code *)piVar7[0x12];
          }
          piVar7 = (int *)*piVar7;
        } while( true );
      }
      FUN_0ca4ef40(6,0,0x2ccbf8bc,0x2cc56d34,0x2cdf8b1c,*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc),*pbVar5);
      iVar8 = func_0x0c597140(*(undefined4 *)(param_1 + 8),0x2cc527fc);
      if (iVar8 != 0) {
        func_0x0c596e18(&uStack_2d8,0,0x2b0);
        func_0x0c595e30(auStack_2d0,auStack_580,0x2a8);
        uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
        for (piVar7 = piRam200ead90; piVar7 != (int *)0x200ead90; piVar7 = (int *)*piVar7) {
          iVar8 = func_0x0c597140(piVar7 + 0x12,auStack_2d0);
          if ((iVar8 == 0) && ((code *)piVar7[0x22] != (code *)0x0)) {
            (*(code *)piVar7[0x22])(uVar1,&uStack_2d8,piVar7[-1]);
          }
        }
        return;
      }
      uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
      iVar8 = iRam201166a8 + 0x4c;
      if (piRam200ead90 == (int *)0x200ead90) {
        return;
      }
      iVar10 = iRam201166a8 + 0x54;
      piVar7 = piRam200ead90;
      do {
        iVar12 = func_0x0c597140(piVar7 + 0x12,iVar10);
        if ((iVar12 == 0) && ((code *)piVar7[0x22] != (code *)0x0)) {
          (*(code *)piVar7[0x22])(uVar1,iVar8,piVar7[-1]);
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x200ead90);
      return;
    }
    if (*pbVar5 == 8) {
      if (param_1[0x78] == 0) {
        iVar10 = 0x2cbe70b8;
      }
      else {
        iVar10 = *(int *)(param_1 + 0x84);
        if (iVar10 == 0) {
          iVar10 = 0x2cbe70b8;
        }
      }
      iVar12 = *(int *)(param_1 + 0x7c);
      if (iVar12 == 0) {
        iVar12 = 0x2cbe70b8;
      }
    }
    else {
      iVar12 = 0x2cbe70b8;
      iVar10 = 0x2cbe70b8;
    }
    FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34,0x2cdf8b3c,0x2cc59bb0,*(undefined4 *)(param_1 + 8),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x90),*pbVar5,
                 param_1[0x95],*(undefined4 *)(param_1 + 0x8c),iVar10,iVar12,
                 *(undefined1 *)(iVar8 + 0x10b));
    iVar10 = func_0x0c597140(*(undefined4 *)(param_1 + 8),0x2cc527fc);
    if ((iVar10 == 0) && (*(char *)(iVar8 + 0x1e0) == cStack_3a8)) {
      iVar10 = func_0x0c597140(iVar8 + 0x48,auStack_540);
      if (iVar10 == 0) {
        func_0x0c595e30(iVar8 + 8,auStack_580,0x2a8);
        goto LAB_0c8614a0;
      }
    }
    func_0x0c595e30(iVar8 + 8,auStack_580,0x2a8);
    iVar10 = iRam200eada0;
    while (iVar10 != 0x200eada0) {
      while( true ) {
        puVar9 = (undefined4 *)(iVar10 + -4);
        if ((code *)puVar9[0x13] != (code *)0x0) break;
        iVar10 = puVar9[1];
        if (iVar10 == 0x200eada0) goto LAB_0c8614a0;
      }
      (*(code *)puVar9[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar9);
      iVar10 = puVar9[1];
    }
LAB_0c8614a0:
    uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
    for (piVar7 = piRam200ead90; piVar7 != (int *)0x200ead90; piVar7 = (int *)*piVar7) {
      iVar10 = func_0x0c597140(piVar7 + 0x12,iVar8 + 8);
      if ((iVar10 == 0) && ((code *)piVar7[0x22] != (code *)0x0)) {
        (*(code *)piVar7[0x22])(uVar1,iVar8,piVar7[-1]);
      }
    }
    return;
  case 4:
    if (*(short *)(param_1 + 8) != 0) {
      uStack_2c = *(uint *)(param_1 + 0xc);
      uStack_34 = *(uint *)(param_1 + 4);
      uStack_38 = 0x2cdf8afc;
      uStack_30 = (int)*(short *)(param_1 + 8);
      FUN_0ca4ef40(4,0,0x2ccbf908,0x2cc56d34);
    }
    iVar8 = func_0x0c597140(*(undefined4 *)(param_1 + 4),0x2cc527fc);
    if (iVar8 == 0) {
      uVar13 = *(undefined4 *)(param_1 + 4);
      sVar2 = *(short *)(param_1 + 8);
      for (piVar7 = piRam200ead90; piVar7 != (int *)0x200ead90; piVar7 = (int *)*piVar7) {
        iVar8 = func_0x0c597140(piVar7 + 0x12,uVar13);
        if ((iVar8 == 0) && ((code *)piVar7[0x23] != (code *)0x0)) {
          (*(code *)piVar7[0x23])((int)sVar2,piVar7[-1]);
        }
      }
    }
    else {
      iVar8 = FUN_0c85fd14(0x200eadc0,*(undefined4 *)(param_1 + 4));
      if (iVar8 != 0) {
        sVar2 = *(short *)(param_1 + 8);
        for (piVar7 = piRam200ead90; piVar7 != (int *)0x200ead90; piVar7 = (int *)*piVar7) {
          iVar10 = func_0x0c597140(piVar7 + 0x12,iVar8 + 8);
          if ((iVar10 == 0) && ((code *)piVar7[0x23] != (code *)0x0)) {
            (*(code *)piVar7[0x23])((int)sVar2,piVar7[-1]);
          }
        }
      }
    }
    break;
  default:
    uStack_38 = 0x2cdf8b78;
    uStack_34 = (uint)*param_1;
    FUN_0ca4ef40(3,0,0x2ccbf9e0,0x2cc56d34);
    break;
  case 10:
    uVar13 = *(undefined4 *)(param_1 + 4);
    iVar8 = FUN_0c85fd14(0x200eadc0,uVar13);
    if (((iVar8 == 0) && (iVar8 = FUN_0c85fd14(0x200eadb0,uVar13), iVar8 == 0)) ||
       (*(ushort **)(param_1 + 0x10) == (ushort *)0x0)) {
      uStack_38 = 0x2cdf8ae0;
      FUN_0ca4ef40(3,0,0x2ccbf93c,0x2cc56d34);
    }
    else {
      uStack_28 = (uint)**(ushort **)(param_1 + 0x10);
      uStack_30 = (uint)*(ushort *)(param_1 + 10);
      uStack_2c = (uint)*(ushort *)(param_1 + 0xe);
      uStack_34 = *(uint *)(param_1 + 4);
      uStack_38 = 0x2cdf8ae0;
      FUN_0ca4ef40(6,0,0x2ccbf95c,0x2cc56d34);
      if (*(byte *)(iVar8 + 0x10a) == 8) {
        if (*(char *)(iVar8 + 0x1e8) == '\0') {
          return;
        }
        uVar13 = 0x2ccbf980;
        iVar10 = iVar8 + 0x1ee;
      }
      else {
        if (-1 < *(int *)(iRam201166a8 + 0x48) << 0x1f) {
          return;
        }
        if (1 < *(byte *)(iVar8 + 0x10a) - 5) {
          return;
        }
        uVar13 = 0x2ccbf99c;
        iVar10 = iVar8 + 8;
      }
      uStack_38 = 0x2cdf8ae0;
      uStack_34 = iVar10;
      FUN_0ca4ef40(6,0,uVar13,0x2cc56d34);
      iVar12 = FUN_0c860128(iVar10,*(undefined4 *)(*(undefined2 **)(param_1 + 0x10) + 2),
                            **(undefined2 **)(param_1 + 0x10));
      if (iVar12 == 0) {
        uVar13 = FUN_0c860000(iVar10);
        *(undefined4 *)(iVar8 + 0x1e4) = uVar13;
      }
      FUN_0c86025c(0x200eadc0,0x200eadb0);
      iVar8 = iRam200eada0;
      while (iVar8 != 0x200eada0) {
        while( true ) {
          puVar9 = (undefined4 *)(iVar8 + -4);
          if ((code *)puVar9[0x13] != (code *)0x0) break;
          iVar8 = puVar9[1];
          if (iVar8 == 0x200eada0) {
            return;
          }
        }
        (*(code *)puVar9[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar9);
        iVar8 = puVar9[1];
      }
    }
    break;
  case 0xb:
    FUN_0c85feb0(0x200eadb8);
    iVar8 = iRam200ead98;
    if (*(ushort *)(param_1 + 4) != 0) {
      iVar10 = 0;
      iVar12 = 0;
      do {
        iVar14 = *(int *)(param_1 + 8);
        iVar8 = iVar14 + iVar10;
        func_0x0c596e18(auStack_2d0,0,0x2a8);
        FUN_0c8603e0(auStack_2d0,iVar8,0);
        uStack_2ec = (uint)*(byte *)(iVar14 + iVar10);
        iStack_2dc = 0x2cbe70b8;
        uStack_2d8 = (uint)bStack_1cd;
        if (uStack_2ec == 8) {
          if (*(char *)(iVar8 + 0x74) == '\0') {
            uStack_2e0 = 0x2cbe70b8;
          }
          else {
            uStack_2e0 = *(uint *)(iVar8 + 0x80);
            if (uStack_2e0 == 0) {
              uStack_2e0 = 0x2cbe70b8;
            }
          }
          iStack_2dc = *(int *)(iVar8 + 0x78);
          if (iStack_2dc == 0) {
            iStack_2dc = 0x2cbe70b8;
          }
        }
        else {
          uStack_2e0 = 0x2cbe70b8;
        }
        iStack_2e4 = *(int *)(iVar8 + 0x88);
        uStack_2e8 = (uint)*(byte *)(iVar8 + 0x91);
        uStack_2f0 = *(uint *)(iVar8 + 0x8c);
        uStack_2f4 = *(uint *)(iVar8 + 8);
        iVar12 = iVar12 + 1;
        uStack_2f8 = *(undefined4 *)(iVar8 + 4);
        uStack_2fc = 0x2ccbf73c;
        iStack_300 = 0x2cdf8b3c;
        FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34);
        FUN_0c85fd3c(0x200eadb8,auStack_2d0);
        iVar10 = iVar10 + 0x94;
        iVar8 = iRam200ead98;
      } while (iVar12 < (int)(uint)*(ushort *)(param_1 + 4));
    }
    do {
      if (iVar8 == 0x200ead98) {
        return;
      }
      while( true ) {
        puVar9 = (undefined4 *)(iVar8 + -4);
        if ((code *)puVar9[0x13] != (code *)0x0) break;
        iVar8 = puVar9[1];
        if (iVar8 == 0x200ead98) {
          return;
        }
      }
      (*(code *)puVar9[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadb8,*puVar9);
      iVar8 = puVar9[1];
    } while( true );
  case 0xd:
    uStack_2c = *(uint *)(param_1 + 8);
    uStack_30 = (uint)param_1[5];
    uStack_34 = (uint)param_1[4];
    uStack_38 = 0x2cdf8abc;
    FUN_0ca4ef40(6,0,0x2ccbf9bc,0x2cc56d34);
    return;
  }
  return;
}


