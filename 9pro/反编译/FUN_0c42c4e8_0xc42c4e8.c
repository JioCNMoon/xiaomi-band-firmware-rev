//  @ 0xc42c4e8  (thumb)

void FUN_0c42c4e8(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iStack_29c;
  int iStack_294;
  char cStack_290;
  undefined2 uStack_28e;
  int *piStack_28c;
  undefined1 auStack_248 [50];
  undefined1 auStack_216 [50];
  undefined1 auStack_1e4 [50];
  undefined1 auStack_1b2 [50];
  undefined4 uStack_180;
  char cStack_17c;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [44];
  uint uStack_144;
  undefined1 auStack_140 [284];
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c76d839);
  func_0x0c4349c0(auStack_248,0,0xd0);
  iVar1 = FUN_0c42c470(auStack_248);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76d839,0x2c6daa07);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c76d839);
  }
  func_0x0c06b0e8(6,0x2c76bffd,0x2c6526b4,0x2c76d839,uStack_180);
  func_0x0c06b0e8(6,0x2c6de494,0x2c6526b4,0x2c76d839,cStack_17c);
  puVar14 = auStack_1b2;
  puVar13 = auStack_1e4;
  puVar12 = auStack_216;
  puVar10 = auStack_248;
  func_0x0c06b0e8(6,0x2c6df83d,0x2c6526b4,0x2c76d839,auStack_248,puVar12,puVar13,puVar14);
  if (cStack_17c != '\0') {
    iVar8 = 0;
    func_0x0c06b0e8(6,0x2c6df1ee,0x2c6526b4,0x2c76d839,puVar10,puVar12,puVar13,puVar14);
    func_0x0c4349c0(auStack_178,0,0x44);
    iStack_294 = 0;
    iVar2 = func_0x0c2c8dfc(&iStack_294);
    iVar1 = iStack_294;
    if (iVar2 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c76d839,0x2c6df20a,puVar12,puVar13,puVar14);
      return;
    }
    func_0x0c06b0e8(6,0x2c6df22f,0x2c6526b4,0x2c76d839,iStack_294,puVar12,puVar13,puVar14);
    piVar3 = (int *)func_0x0c07110c(iVar1,0xc);
    piVar4 = piVar3;
    for (iStack_29c = 0; iStack_29c < iVar1; iStack_29c = iStack_29c + 1) {
      if (iVar8 != 0) {
        func_0x0c070790(iVar8);
      }
      iVar8 = func_0x0c2c942c(iStack_29c);
      if (iVar8 == 0) {
        uVar11 = 0x2c652ea3;
        uVar5 = 0x2c63b1de;
LAB_0c42c718:
        func_0x0c06b0e8(3,uVar5,0x2c6526b4,0x2c76d839,uVar11);
      }
      else {
        iVar2 = func_0x0c06756c();
        iVar9 = 0;
        *piVar4 = iVar2;
        *(undefined2 *)(piVar4 + 1) = 0;
        iVar2 = func_0x0c2c8b1c(iVar8,auStack_178);
        if (iVar2 < 0) {
          uVar11 = 0x2c68aed9;
LAB_0c42c746:
          uVar5 = 0x2c68ae73;
          goto LAB_0c42c718;
        }
        if (0 < (int)uStack_144) {
          *(short *)(piVar4 + 1) = (short)uStack_144;
          if (5 < (uStack_144 & 0xffff)) {
            uVar11 = 0x2c6df24b;
            goto LAB_0c42c746;
          }
          iVar2 = func_0x0c07110c(uStack_144 & 0xffff,8);
          piVar4[2] = iVar2;
          puVar6 = auStack_178;
          while( true ) {
            if ((int)(uint)*(ushort *)(piVar4 + 1) <= iVar9) break;
            *(undefined1 *)(piVar4[2] + iVar9 * 8) = *(undefined1 *)(puVar6 + 0xe);
            *(undefined1 *)(piVar4[2] + iVar9 * 8 + 1) = *(undefined1 *)((int)puVar6 + 0x39);
            iVar9 = iVar9 + 1;
            puVar6 = (undefined4 *)((int)puVar6 + 2);
          }
          iVar2 = func_0x0c46ead4(*piVar4);
          if (iVar2 == 0) {
            uVar11 = 0x2c6df282;
          }
          else {
            uVar11 = 0x2c6df2ab;
          }
          func_0x0c06b0e8(6,uVar11,0x2c6526b4,0x2c76d839);
        }
      }
      piVar4 = piVar4 + 3;
    }
    if (iVar8 != 0) {
      func_0x0c070790(iVar8);
    }
    piVar4 = piVar3;
    for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
      if (*piVar4 != 0) {
        func_0x0c070790();
        *piVar4 = 0;
      }
      if (piVar4[2] != 0) {
        func_0x0c070790();
        piVar4[2] = 0;
      }
      piVar4 = piVar4 + 3;
    }
    if (piVar3 != (int *)0x0) {
      func_0x0c070790(piVar3);
    }
  }
  piVar4 = (int *)func_0x0c071170(0x40);
  iVar1 = func_0x0c434888(auStack_248);
  if (iVar1 != 0) {
    *piVar4 = (int)auStack_248;
    func_0x0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839,0,auStack_248,puVar13,puVar14);
  }
  uVar7 = (uint)(iVar1 != 0);
  iVar1 = func_0x0c434888(auStack_216);
  if (iVar1 != 0) {
    piVar4[uVar7] = (int)auStack_216;
    func_0x0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839,uVar7,auStack_216);
    uVar7 = uVar7 + 1;
  }
  iVar1 = func_0x0c434888(auStack_1e4);
  if (iVar1 != 0) {
    piVar4[uVar7] = (int)auStack_1e4;
    func_0x0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839,uVar7,auStack_1e4);
    uVar7 = uVar7 + 1;
  }
  iVar1 = func_0x0c434888(auStack_1b2);
  if (iVar1 != 0) {
    piVar4[uVar7] = (int)auStack_1b2;
    func_0x0c06b0e8(6,0x2c76c01d,0x2c6526b4,0x2c76d839,uVar7,auStack_1b2);
    uVar7 = uVar7 + 1;
  }
  func_0x0c4349c0(&iStack_294,0,0x4c);
  func_0x0c4349c0(auStack_178,0,0x150);
  auStack_178[0] = 0x71505;
  iStack_294 = CONCAT22(iStack_294._2_2_,0x13);
  cStack_290 = cStack_17c;
  uStack_28e = (undefined2)uVar7;
  piStack_28c = piVar4;
  func_0x0c4349f0(auStack_170,&iStack_294,0x4c);
  func_0x0c44f53e(auStack_178);
  if (piVar4 != (int *)0x0) {
    func_0x0c070790(piVar4);
  }
  return;
}


