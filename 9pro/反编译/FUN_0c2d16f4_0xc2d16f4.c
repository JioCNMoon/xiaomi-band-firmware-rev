//  @ 0xc2d16f4  (thumb)

void FUN_0c2d16f4(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int unaff_r4;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r7;
  int iVar7;
  undefined4 uVar8;
  
  iVar6 = 0;
  func_0x0c06b0e8(6,0x2c6df1ee,0x2c6526b4,0x2c6e107a);
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x44);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  iVar1 = FUN_0c2c8dfc(unaff_r7 + 0x1c);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a);
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x1c);
    func_0x0c06b0e8(6,0x2c6df22f,0x2c6526b4,0x2c6e107a);
    piVar2 = (int *)func_0x0c07110c(*(undefined4 *)(unaff_r7 + 0x10),0xc);
    *(int **)(unaff_r7 + 0xc) = piVar2;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    piVar4 = piVar2;
    while (*(int *)(unaff_r7 + 0x14) < *(int *)(unaff_r7 + 0x10)) {
      if (iVar6 != 0) {
        func_0x0c070790(iVar6);
      }
      iVar6 = FUN_0c2c942c(*(undefined4 *)(unaff_r7 + 0x14));
      if (iVar6 == 0) {
        uVar8 = 0x2c63b1de;
LAB_0c2d1826:
        func_0x0c06b0e8(3,uVar8,0x2c6526b4,0x2c6e107a);
      }
      else {
        iVar1 = func_0x0c06756c();
        iVar7 = 0;
        *piVar4 = iVar1;
        *(undefined2 *)(piVar4 + 1) = 0;
        iVar1 = FUN_0c2c8b1c(iVar6,unaff_r7 + 0x68);
        if (iVar1 < 0) {
LAB_0c2d1854:
          uVar8 = 0x2c68ae73;
          goto LAB_0c2d1826;
        }
        uVar3 = *(uint *)(unaff_r7 + 0x9c);
        if (0 < (int)uVar3) {
          *(short *)(piVar4 + 1) = (short)uVar3;
          if (5 < (uVar3 & 0xffff)) goto LAB_0c2d1854;
          iVar1 = func_0x0c07110c(uVar3 & 0xffff,8);
          piVar4[2] = iVar1;
          iVar1 = unaff_r7 + 0x68;
          while( true ) {
            if ((int)(uint)*(ushort *)(piVar4 + 1) <= iVar7) break;
            *(undefined1 *)(piVar4[2] + iVar7 * 8) = *(undefined1 *)(iVar1 + 0x38);
            *(undefined1 *)(piVar4[2] + iVar7 * 8 + 1) = *(undefined1 *)(iVar1 + 0x39);
            iVar7 = iVar7 + 1;
            iVar1 = iVar1 + 2;
          }
          iVar1 = func_0x0c46ead4(*piVar4);
          if (iVar1 == 0) {
            uVar8 = 0x2c6df282;
          }
          else {
            uVar8 = 0x2c6df2ab;
          }
          func_0x0c06b0e8(6,uVar8,0x2c6526b4,0x2c6e107a);
        }
      }
      piVar4 = piVar4 + 3;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1;
    }
    if (iVar6 != 0) {
      func_0x0c070790(iVar6);
    }
    for (iVar1 = 0; iVar1 < *(int *)(unaff_r7 + 0x10); iVar1 = iVar1 + 1) {
      if (*piVar2 != 0) {
        func_0x0c070790();
        *piVar2 = 0;
      }
      if (piVar2[2] != 0) {
        func_0x0c070790();
        piVar2[2] = 0;
      }
      piVar2 = piVar2 + 3;
    }
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      func_0x0c070790(*(int *)(unaff_r7 + 0xc));
    }
    puVar5 = *(undefined4 **)(unaff_r7 + 4);
    *(undefined4 *)(unaff_r4 + 200) = *(undefined4 *)(unaff_r7 + 8);
    for (iVar1 = 0; iVar1 < *(int *)(unaff_r7 + 8); iVar1 = iVar1 + 1) {
      func_0x0c06b0e8(6,0x2c6df2d3,0x2c6526b4,0x2c6e107a);
      uVar8 = *puVar5;
      iVar6 = func_0x0c066608(uVar8,0x2c6523ec,0x12);
      if (iVar6 == 0) {
        func_0x0c0669b4(unaff_r4 + 0x32,uVar8);
        uVar8 = 0x2c6df2fb;
      }
      else {
        iVar6 = func_0x0c066608(uVar8,0x2c6de720,0x1e);
        if ((iVar6 == 0) || (iVar6 = func_0x0c066608(uVar8,0x2c6de741,0x1e), iVar6 == 0)) {
          func_0x0c0669b4(unaff_r4 + 0x96,uVar8);
          uVar8 = 0x2c6df31d;
        }
        else {
          iVar6 = func_0x0c434c78(uVar8,0x2c653585);
          if (iVar6 == 0) {
            func_0x0c0669b4(unaff_r4 + 100,*puVar5);
            uVar8 = 0x2c6df33f;
          }
          else {
            func_0x0c0669b4();
            uVar8 = 0x2c6df361;
          }
        }
      }
      func_0x0c06b0e8(6,uVar8,0x2c6526b4,0x2c6e107a);
      puVar5 = puVar5 + 1;
    }
    iVar1 = func_0x0c42bf98();
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a);
      func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e107a);
    }
    func_0x0c4349c0(unaff_r7 + 0x1c,0,0x4c);
    func_0x0c4349c0(unaff_r7 + 0x68,0,0x150);
    *(undefined4 *)(unaff_r7 + 0x68) = 0x71605;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xd;
    func_0x0c4349f0(unaff_r7 + 0x70,unaff_r7 + 0x1c,0x4c);
    func_0x0c44f53e(unaff_r7 + 0x68);
    func_0x0c070790();
  }
  return;
}


