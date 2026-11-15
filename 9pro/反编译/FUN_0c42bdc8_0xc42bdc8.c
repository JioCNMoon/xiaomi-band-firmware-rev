//  @ 0xc42bdc8  (thumb)

void FUN_0c42bdc8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iStack_20c;
  undefined1 auStack_208 [52];
  uint uStack_1d4;
  undefined1 auStack_1d0 [12];
  undefined2 auStack_1c4 [2];
  undefined2 uStack_1c0;
  int *piStack_1bc;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  iVar8 = 0;
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c76d98c);
  func_0x0c4349c0(auStack_1c4,0,0x4c);
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c4349c0(auStack_208,0,0x44);
  iStack_20c = 0;
  iVar2 = func_0x0c2c8dfc(&iStack_20c);
  iVar1 = iStack_20c;
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76d98c,0x2c6df20a);
  }
  else {
    func_0x0c06b0e8(6,0x2c6df22f,0x2c6526b4,0x2c76d98c,iStack_20c);
    piVar3 = (int *)func_0x0c07110c(iVar1,0xc);
    iVar2 = 0;
    piVar7 = piVar3;
    for (; iVar8 < iVar1; iVar8 = iVar8 + 1) {
      if (iVar2 != 0) {
        func_0x0c070790(iVar2);
      }
      iVar2 = func_0x0c2c942c(iVar8);
      if (iVar2 == 0) {
        uVar10 = 0x2c652ea3;
        uVar5 = 0x2c63b1de;
LAB_0c42becc:
        func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c76d98c,uVar10);
      }
      else {
        iVar4 = func_0x0c06756c();
        iVar9 = 0;
        *piVar7 = iVar4;
        *(undefined2 *)(piVar7 + 1) = 0;
        iVar4 = func_0x0c2c8b1c(iVar2,auStack_208);
        if (iVar4 < 0) {
          uVar10 = 0x2c68aed9;
LAB_0c42bef6:
          uVar5 = 0x2c68ae73;
          goto LAB_0c42becc;
        }
        if (0 < (int)uStack_1d4) {
          *(short *)(piVar7 + 1) = (short)uStack_1d4;
          if (5 < (uStack_1d4 & 0xffff)) {
            uVar10 = 0x2c6df24b;
            goto LAB_0c42bef6;
          }
          iVar4 = func_0x0c07110c(uStack_1d4 & 0xffff,8);
          piVar7[2] = iVar4;
          puVar6 = auStack_208;
          for (; iVar9 < (int)(uint)*(ushort *)(piVar7 + 1); iVar9 = iVar9 + 1) {
            *(undefined1 *)(piVar7[2] + iVar9 * 8) = puVar6[0x38];
            *(undefined1 *)(piVar7[2] + iVar9 * 8 + 1) = puVar6[0x39];
            puVar6 = puVar6 + 2;
          }
        }
      }
      piVar7 = piVar7 + 3;
    }
    auStack_178[0] = 0x70b05;
    auStack_1c4[0] = 0xb;
    uStack_1c0 = (undefined2)iVar1;
    piStack_1bc = piVar3;
    func_0x0c4349f0(auStack_170,auStack_1c4,0x4c);
    func_0x0c44f53e(auStack_178);
    if (iVar2 != 0) {
      func_0x0c070790(iVar2);
    }
    piVar7 = piVar3;
    for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
      if (*piVar7 != 0) {
        func_0x0c070790();
        *piVar7 = 0;
      }
      if (piVar7[2] != 0) {
        func_0x0c070790();
        piVar7[2] = 0;
      }
      piVar7 = piVar7 + 3;
    }
    if (piVar3 != (int *)0x0) {
      func_0x0c070790(piVar3);
    }
    func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c76d98c);
  }
  return;
}


