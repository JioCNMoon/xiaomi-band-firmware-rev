//  @ 0xc306a38  (thumb)

int FUN_0c306a38(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int unaff_r10;
  
  if (((*(ushort *)(param_1 + 0xe) & 0xf) != 7) ||
     (unaff_r10 = *(int *)(param_1 + 0x10), unaff_r10 == 0)) {
    func_0x0c064b8a(0x2c6f1b88,0x437,0);
  }
  piVar2 = (int *)func_0x0c07112c(0x7c);
  if (piVar2 == (int *)0x0) {
    return -0xc;
  }
  *piVar2 = param_1;
  piVar2[1] = unaff_r10;
  if (*(code **)(unaff_r10 + 0x10) == (code *)0x0) {
    iVar3 = -0x26;
    goto LAB_0c306b62;
  }
  iVar3 = (**(code **)(unaff_r10 + 0x10))(unaff_r10,0x601,piVar2 + 3);
  if (iVar3 < 0) goto LAB_0c306b62;
  piVar4 = (int *)func_0x0c07112c(0xe9c);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
    goto LAB_0c306b62;
  }
  piVar4[0x2c] = unaff_r10;
  iVar3 = func_0x0c067596(*(undefined4 *)(unaff_r10 + 0x1c));
  *piVar4 = iVar3;
  if (iVar3 == 0) {
    iVar3 = -0xc;
  }
  else {
    piVar4[0xd] = 1;
    piVar4[10] = 1;
    piVar4[1] = 1;
    piVar4[7] = 5;
    piVar4[8] = 0x14;
    piVar4[0xf] = 1000;
    piVar4[5] = 0;
    piVar4[6] = piVar2[5] + -1;
    uVar7 = piVar2[3];
    piVar4[2] = uVar7;
    piVar4[3] = (uint)piVar2[4] / uVar7;
    piVar1 = piRam200ace70;
    piVar4[0x25] = (int)&UNK_0c37e659;
    piVar4[0x26] = (int)&UNK_0c37e661;
    piVar4[0x21] = (int)&UNK_0c38234d;
    piVar4[0x20] = (int)&UNK_0c3823c1;
    piVar4[0x22] = (int)&UNK_0c37e669;
    piVar4[0x24] = (int)&UNK_0c37e6af;
    piVar4[0x23] = (int)&UNK_0c37e691;
    piVar2[2] = (int)piVar4;
    for (piVar9 = piVar1; piVar9 != (int *)0x200ace70; piVar9 = (int *)*piVar9) {
      if (piVar4 == piVar9 + -0x2d) goto LAB_0c306b2c;
    }
    piVar4[0x39] = 0;
    piVar4[0x2d] = (int)piVar1;
    piVar4[0x2e] = 0x200ace70;
    piVar4[0x15] = (int)&UNK_0c3879e9;
    piRam200ace70 = piVar4 + 0x2d;
    piVar1[1] = (int)piRam200ace70;
LAB_0c306b2c:
    if (param_2 == 0) {
      iVar3 = 0;
      iVar6 = 0;
LAB_0c306b7c:
      FUN_0c3029d4();
      if (iRam200d4b20 == 0) {
        iRam200d4b20 = 1;
        func_0x0c4349c0(0x200d4b24,0,800);
        func_0x0c4349c0(0x200d4350,0,0x640);
        func_0x0c4349c0(0x200d4990,0,400);
        func_0x0c4349c0(0x200d3090,0,0x12c0);
        iVar10 = 0;
        do {
          iVar8 = iVar10 * 0x10;
          iVar10 = iVar10 + 1;
          *(uint *)(iVar8 + 0x200d4350) = *(uint *)(iVar8 + 0x200d4350) & 0xfffc003f | 0x3ffc0;
        } while (iVar10 != 100);
        iVar10 = 0;
        do {
          *(undefined2 *)(iVar10 * 4 + 0x200d4990) = 0xffff;
          iVar10 = iVar10 + 1;
        } while (iVar10 != 100);
      }
      if (piVar4[0x39] == 0) {
        piVar4[0x3a] = iVar6;
        if (iVar3 == 0) {
          iVar3 = func_0x0c30ca58(piVar4);
        }
        else {
          iVar6 = piVar4[0x10];
          *(undefined1 *)(piVar4 + 0x10) = 1;
          iVar3 = func_0x0c30ca58(piVar4);
          *(char *)(piVar4 + 0x10) = (char)iVar6;
        }
        if (iVar3 != 0) {
          FUN_0c302580();
          *param_3 = piVar2;
          return 0;
        }
        uVar5 = 0xfffffff4;
      }
      else {
        uVar5 = 0xfffffff0;
      }
      FUN_0c2ff1ae(uVar5);
      iVar3 = -1;
      FUN_0c302580();
    }
    else {
      iVar3 = func_0x0c06683a(param_2,0x2c6f1b9a);
      if ((iVar3 == 0) || (iVar3 = func_0x0c428a4a(piVar4,0), -1 < iVar3)) {
        iVar6 = func_0x0c06683a(param_2,0x2c640ee4);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        iVar3 = func_0x0c06683a(param_2,0x2c6f1ba6);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        goto LAB_0c306b7c;
      }
    }
    func_0x0c0707a4(*piVar4);
    func_0x0c3073e2(piVar4 + 0x2d);
  }
  func_0x0c070790(piVar4);
LAB_0c306b62:
  func_0x0c070790(piVar2);
  return iVar3;
}


