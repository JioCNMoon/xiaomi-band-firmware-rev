// FUN_0c901888 @ 0xc901888  (thumb)

void FUN_0c901888(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  piVar2 = (int *)FUN_0c901640(0x2ccd754c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_0c1ff7bc();
  if (0 < iVar3) {
    iVar10 = 0;
    do {
      iVar4 = FUN_0c1ff7dc(piVar2,iVar10);
      if (iVar4 != 0) {
        iVar5 = FUN_0c1ff808(iVar4,0x2cbd5034);
        if ((iVar5 == 0) || (iVar6 = FUN_0c200298(), iVar6 == 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(iVar5 + 0x18);
        }
        if (*param_1 == uVar8) {
          iVar3 = FUN_0c1ff808(iVar4,0x2cc3c42c);
          if ((iVar3 != 0) && (iVar10 = FUN_0c200298(), iVar10 != 0)) {
            uVar7 = FUN_0ca9d318(param_1[1]);
            FUN_0c1ff520(uVar7,iVar3);
          }
          bVar1 = param_1[1];
          if (bVar1 == 0) {
            uVar8 = *param_1 - 1 & 0xff;
            if (uVar8 < 7) {
              iVar3 = *(int *)(uVar8 * 4 + 0x2ce057a4);
              goto LAB_0c90193c;
            }
            iVar3 = 0x2cc50a6c;
          }
          else {
            if (bVar1 == 0xf0) {
              iVar3 = 0;
            }
            else if (bVar1 == 0xf1) {
              iVar3 = 1;
            }
            else if (bVar1 == 0xf2) {
              iVar3 = 2;
            }
            else if (bVar1 == 0xf3) {
              iVar3 = 3;
            }
            else if (bVar1 == 0xf4) {
              iVar3 = 4;
            }
            else if (bVar1 == 0xf5) {
              iVar3 = 5;
            }
            else if (bVar1 == 0xf6) {
              iVar3 = 6;
            }
            else if (bVar1 == 0xf7) {
              iVar3 = 7;
            }
            else if (bVar1 == 0xf8) {
              iVar3 = 8;
            }
            else {
              if (bVar1 != 0xf9) break;
              iVar3 = 9;
            }
            iVar3 = *(int *)(iVar3 * 8 + 0x2ce05a34);
LAB_0c90193c:
            if (iVar3 == 0) break;
          }
          uVar7 = FUN_0c200090(iVar3);
          FUN_0c1fff30(iVar4,0x2cd0096c,uVar7);
          break;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar3 != iVar10);
  }
  FUN_0c901558(0x2ccd754c,piVar2);
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar2[3];
    piVar9 = (int *)*piVar2;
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
    piVar2 = piVar9;
    if (piVar9 == (int *)0x0) {
      return;
    }
  } while( true );
}


