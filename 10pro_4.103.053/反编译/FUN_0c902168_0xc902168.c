// FUN_0c902168 @ 0xc902168  (thumb)

void FUN_0c902168(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  int *piVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  uint uStack_2c;
  
  piVar2 = (int *)FUN_0c901640(0x2ccd754c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_0c1ff7bc();
  if (0 < iVar3) {
    iVar16 = 0;
    bVar1 = false;
    puVar15 = (undefined1 *)0x201196dc;
    while (iVar4 = FUN_0c1ff7dc(piVar2,iVar16), iVar4 != 0) {
      iVar5 = FUN_0c1ff808(iVar4,0x2cbd5034);
      if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined1 *)(iVar5 + 0x18);
      }
      *puVar15 = uVar12;
      iVar5 = FUN_0c1ff808(iVar4,0x2cc3c42c);
      if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined1 *)(iVar5 + 0x18);
      }
      puVar15[1] = uVar12;
      iVar4 = FUN_0c1ff808(iVar4,0x2cd0096c);
      FUN_0ca57f88(*(undefined4 *)(puVar15 + 4));
      if (((iVar4 == 0) || (iVar5 = FUN_0c2002b4(iVar4), iVar5 == 0)) ||
         (*(int *)(iVar4 + 0x10) == 0)) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_0ca4e878();
      }
      *(undefined4 *)(puVar15 + 4) = uVar7;
      if (*(int *)(puVar15 + 0xc) != 0) {
        FUN_0ca57f88();
        *(undefined4 *)(puVar15 + 0xc) = 0;
      }
      iVar16 = iVar16 + 1;
      if ((byte)puVar15[1] - 1 < 0x32) {
        bVar1 = true;
      }
      *(undefined2 *)(puVar15 + 8) = 0;
      if ((iVar3 == iVar16) || (puVar15 = puVar15 + 0x10, iVar16 == 8)) break;
    }
    FUN_0c1feff0(piVar2);
    if (!bVar1) {
      return;
    }
    piVar2 = (int *)FUN_0c901640(0x2ccd7570);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_0c1ff7bc();
    FUN_0ca4ef40(6,0,0x2ccd7778,0x2cc843f0,0x2ce059a4,iVar3);
    if (0 < iVar3) {
      iVar16 = 0;
      do {
        iVar4 = FUN_0c1ff7dc(piVar2,iVar16);
        if (iVar4 == 0) break;
        iVar5 = FUN_0c1ff808(iVar4,0x2cc3c42c);
        if (iVar5 == 0) {
          uStack_2c = 0xffffffff;
LAB_0c9022c0:
          iVar5 = FUN_0c1ff808(iVar4,0x2ccd779c);
          if (((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) &&
             ((iVar5 = *(int *)(iVar5 + 0x18), -1 < (int)uStack_2c &&
              ((0 < iVar5 && (iVar4 = FUN_0c1ff808(iVar4,0x2ccd77ac), iVar4 != 0)))))) {
            iVar6 = 0x201196dc;
            do {
              if (*(byte *)(iVar6 + 1) == uStack_2c) {
                if (*(int *)(iVar6 + 0xc) != 0) {
                  FUN_0ca57f88();
                  *(undefined4 *)(iVar6 + 0xc) = 0;
                }
                iVar17 = 0;
                *(undefined2 *)(iVar6 + 8) = 0;
                puVar8 = (undefined1 *)ps_record_2(iVar5,6);
                puVar15 = puVar8;
                if (puVar8 == (undefined1 *)0x0) {
                  FUN_0ca4ef40(3,0,0x2ccd77b8,0x2cc843f0,0x2ce05994);
                  *(undefined4 *)(iVar6 + 0xc) = 0;
                }
                else {
                  do {
                    while( true ) {
                      iVar10 = FUN_0c1ff7dc(iVar4,iVar17);
                      if (iVar10 == 0) {
                        FUN_0ca4ef40(3,0,0x2ccd77dc,0x2cc843f0,0x2ce05994,iVar17);
                        *(undefined1 **)(iVar6 + 0xc) = puVar8;
                        *(short *)(iVar6 + 8) = (short)iVar5;
                        goto LAB_0c9023ca;
                      }
                      iVar11 = FUN_0c1ff808(iVar10,0x2ccccea4);
                      if ((iVar11 != 0) && (iVar11 = FUN_0c200248(), iVar11 != 0)) {
                        iVar11 = 1;
                      }
                      *puVar15 = (char)iVar11;
                      iVar11 = FUN_0c1ff808(iVar10,0x2cccd054);
                      if ((iVar11 == 0) || (iVar9 = FUN_0c200298(), iVar9 == 0)) {
                        uVar13 = 0;
                      }
                      else {
                        uVar13 = *(undefined2 *)(iVar11 + 0x18);
                      }
                      *(undefined2 *)(puVar15 + 2) = uVar13;
                      iVar11 = FUN_0c1ff808(iVar10,0x2ccd77fc);
                      if ((iVar11 != 0) && (iVar11 = FUN_0c200248(), iVar11 != 0)) {
                        iVar11 = 1;
                      }
                      puVar15[4] = (char)iVar11;
                      iVar10 = FUN_0c1ff808(iVar10,0x2ccd7800);
                      if ((iVar10 == 0) || (iVar11 = FUN_0c200298(), iVar11 == 0)) break;
                      iVar17 = iVar17 + 1;
                      puVar15[5] = *(undefined1 *)(iVar10 + 0x18);
                      puVar15 = puVar15 + 6;
                      if (iVar5 == iVar17) goto LAB_0c9023c0;
                    }
                    iVar17 = iVar17 + 1;
                    puVar15[5] = 0;
                    puVar15 = puVar15 + 6;
                  } while (iVar5 != iVar17);
LAB_0c9023c0:
                  *(undefined1 **)(iVar6 + 0xc) = puVar8;
                  *(short *)(iVar6 + 8) = (short)iVar5;
                }
              }
LAB_0c9023ca:
              iVar6 = iVar6 + 0x10;
            } while (iVar6 != 0x2011975c);
          }
        }
        else {
          iVar6 = FUN_0c200298();
          if (iVar6 != 0) {
            uStack_2c = *(uint *)(iVar5 + 0x18);
            goto LAB_0c9022c0;
          }
          iVar4 = FUN_0c1ff808(iVar4,0x2ccd779c);
          if (iVar4 != 0) {
            FUN_0c200298();
          }
        }
        iVar16 = iVar16 + 1;
      } while (iVar3 != iVar16);
    }
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar2[3];
    piVar14 = (int *)*piVar2;
    if (-1 < iVar3 << 0x17) {
      if (piVar2[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar2[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar2[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar2[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar2[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar2);
    piVar2 = piVar14;
    if (piVar14 == (int *)0x0) {
      return;
    }
  } while( true );
}


