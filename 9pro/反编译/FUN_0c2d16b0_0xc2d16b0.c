//  @ 0xc2d16b0  (thumb)

void FUN_0c2d16b0(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iStack_1cc;
  int aiStack_1c4 [19];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [44];
  uint uStack_144;
  undefined1 auStack_140 [284];
  
  uVar2 = *(ushort *)(param_1 + 6);
  cVar1 = *(char *)(param_1 + 4);
  puVar7 = *(undefined4 **)(param_1 + 8);
  func_0x0c06b0e8(6,0x2c6df19c,0x2c6526b4,0x2c6e107a,cVar1);
  uVar8 = (uint)*(ushort *)(param_1 + 6);
  func_0x0c06b0e8(6,0x2c6df1c4,0x2c6526b4,0x2c6e107a,uVar8);
  iVar3 = func_0x0c07110c(1,0xd0);
  *(char *)(iVar3 + 0xcc) = cVar1;
  if (cVar1 != '\0') {
    iVar11 = 0;
    func_0x0c06b0e8(6,0x2c6df1ee,0x2c6526b4,0x2c6e107a,uVar8);
    func_0x0c4349c0(auStack_178,0,0x44);
    aiStack_1c4[0] = 0;
    iVar4 = FUN_0c2c8dfc(aiStack_1c4);
    iVar13 = aiStack_1c4[0];
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a,0x2c6df20a);
      return;
    }
    func_0x0c06b0e8(6,0x2c6df22f,0x2c6526b4,0x2c6e107a,aiStack_1c4[0]);
    piVar5 = (int *)func_0x0c07110c(iVar13,0xc);
    piVar10 = piVar5;
    for (iStack_1cc = 0; iStack_1cc < iVar13; iStack_1cc = iStack_1cc + 1) {
      if (iVar11 != 0) {
        func_0x0c070790(iVar11);
      }
      iVar11 = FUN_0c2c942c(iStack_1cc);
      if (iVar11 == 0) {
        uVar14 = 0x2c652ea3;
        uVar6 = 0x2c63b1de;
LAB_0c2d1826:
        func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6e107a,uVar14);
      }
      else {
        iVar4 = func_0x0c06756c();
        iVar12 = 0;
        *piVar10 = iVar4;
        *(undefined2 *)(piVar10 + 1) = 0;
        iVar4 = FUN_0c2c8b1c(iVar11,auStack_178);
        if (iVar4 < 0) {
          uVar14 = 0x2c68aed9;
LAB_0c2d1854:
          uVar6 = 0x2c68ae73;
          goto LAB_0c2d1826;
        }
        if (0 < (int)uStack_144) {
          *(short *)(piVar10 + 1) = (short)uStack_144;
          if (5 < (uStack_144 & 0xffff)) {
            uVar14 = 0x2c6df24b;
            goto LAB_0c2d1854;
          }
          iVar4 = func_0x0c07110c(uStack_144 & 0xffff,8);
          piVar10[2] = iVar4;
          puVar9 = auStack_178;
          while( true ) {
            if ((int)(uint)*(ushort *)(piVar10 + 1) <= iVar12) break;
            *(undefined1 *)(piVar10[2] + iVar12 * 8) = *(undefined1 *)(puVar9 + 0xe);
            *(undefined1 *)(piVar10[2] + iVar12 * 8 + 1) = *(undefined1 *)((int)puVar9 + 0x39);
            iVar12 = iVar12 + 1;
            puVar9 = (undefined4 *)((int)puVar9 + 2);
          }
          iVar4 = func_0x0c46ead4(*piVar10);
          if (iVar4 == 0) {
            uVar14 = 0x2c6df282;
          }
          else {
            uVar14 = 0x2c6df2ab;
          }
          func_0x0c06b0e8(6,uVar14,0x2c6526b4,0x2c6e107a);
        }
      }
      piVar10 = piVar10 + 3;
    }
    if (iVar11 != 0) {
      func_0x0c070790(iVar11);
    }
    piVar10 = piVar5;
    for (iVar4 = 0; iVar4 < iVar13; iVar4 = iVar4 + 1) {
      if (*piVar10 != 0) {
        func_0x0c070790();
        *piVar10 = 0;
      }
      if (piVar10[2] != 0) {
        func_0x0c070790();
        piVar10[2] = 0;
      }
      piVar10 = piVar10 + 3;
    }
    if (piVar5 != (int *)0x0) {
      func_0x0c070790(piVar5);
    }
  }
  *(uint *)(iVar3 + 200) = (uint)uVar2;
  for (iVar13 = 0; iVar13 < (int)(uint)uVar2; iVar13 = iVar13 + 1) {
    func_0x0c06b0e8(6,0x2c6df2d3,0x2c6526b4,0x2c6e107a,*puVar7);
    uVar14 = *puVar7;
    iVar4 = func_0x0c066608(uVar14,0x2c6523ec,0x12);
    if (iVar4 == 0) {
      func_0x0c0669b4(iVar3 + 0x32,uVar14);
      uVar14 = 0x2c6df2fb;
      iVar4 = iVar3 + 0x32;
    }
    else {
      iVar4 = func_0x0c066608(uVar14,0x2c6de720,0x1e);
      if ((iVar4 == 0) || (iVar4 = func_0x0c066608(uVar14,0x2c6de741,0x1e), iVar4 == 0)) {
        func_0x0c0669b4(iVar3 + 0x96,uVar14);
        uVar14 = 0x2c6df31d;
        iVar4 = iVar3 + 0x96;
      }
      else {
        iVar4 = func_0x0c434c78(uVar14,0x2c653585);
        if (iVar4 == 0) {
          func_0x0c0669b4(iVar3 + 100,*puVar7);
          uVar14 = 0x2c6df33f;
          iVar4 = iVar3 + 100;
        }
        else {
          func_0x0c0669b4(iVar3,*puVar7);
          uVar14 = 0x2c6df361;
          iVar4 = iVar3;
        }
      }
    }
    func_0x0c06b0e8(6,uVar14,0x2c6526b4,0x2c6e107a,iVar4);
    puVar7 = puVar7 + 1;
  }
  iVar13 = func_0x0c42bf98(iVar3);
  if (iVar13 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e107a,0x2c6df385);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e107a);
  }
  func_0x0c4349c0(aiStack_1c4,0,0x4c);
  func_0x0c4349c0(auStack_178,0,0x150);
  auStack_178[0] = 0x71605;
  aiStack_1c4[0] = CONCAT22(aiStack_1c4[0]._2_2_,0xd);
  func_0x0c4349f0(auStack_170,aiStack_1c4,0x4c);
  func_0x0c44f53e(auStack_178);
  func_0x0c070790(iVar3);
  return;
}


