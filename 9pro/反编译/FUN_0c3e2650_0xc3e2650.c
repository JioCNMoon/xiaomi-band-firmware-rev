//  @ 0xc3e2650  (thumb)

undefined4 * FUN_0c3e2650(void)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int in_r3;
  int iVar9;
  undefined4 *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  
  uVar4 = unaff_r5[1];
  if (in_r3 != 0x2f) {
    unaff_r6 = unaff_r6 + 1 & 0xffff;
  }
  *(uint *)(unaff_r7 + 0xc) = (uint)(in_r3 != 0x2f);
  uVar5 = func_0x0c434888(uVar4);
  if ((uVar5 & 0xffff) == 0) {
    uVar4 = 0x2c757697;
  }
  else {
    iVar6 = FUN_0c3e16b0(*unaff_r5,unaff_r5[2]);
    if (iVar6 == 0) {
      return (undefined4 *)0x0;
    }
    puVar7 = (undefined4 *)func_0x0c07110c(1,0x58);
    if (puVar7 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c7576c3,0x2c6ee86c,0x2c75887e);
      return (undefined4 *)0x0;
    }
    uVar10 = unaff_r6 + 0x21 + (uVar5 & 0xffff);
    uVar11 = uVar10 & 0xffff;
    if (unaff_r5[2] == 0) {
      uVar12 = 0;
    }
    else {
      uVar3 = func_0x0c434888();
      uVar12 = (uint)uVar3;
    }
    *(uint *)(unaff_r7 + 8) = uVar5 & 0xffff;
    *(uint *)(unaff_r7 + 0x14) = (uVar5 & 0xffff) + 1;
    *(uint *)(unaff_r7 + 0x10) = uVar12 + 1;
    iVar6 = unaff_r5[3];
    *(uint *)(unaff_r7 + 4) = unaff_r6 + 1;
    iVar6 = func_0x0c071170(iVar6 + unaff_r6 + 1 + *(int *)(unaff_r7 + 0x14) +
                                    *(int *)(unaff_r7 + 0x10) + uVar11 * 4);
    uVar4 = *(undefined4 *)(unaff_r7 + 4);
    puVar7[10] = iVar6;
    if (iVar6 != 0) {
      *puVar7 = 5;
      puVar7[1] = 0;
      puVar7[4] = iVar6;
      func_0x0c068350(iVar6,uVar4,0x2c64bb12,*unaff_r5);
      if (*(int *)(unaff_r7 + 0xc) != 0) {
        *(undefined1 *)(puVar7[4] + unaff_r6 + -1) = 0x2f;
        *(undefined1 *)(puVar7[4] + unaff_r6) = 0;
      }
      iVar6 = iVar6 + unaff_r6 + 1;
      puVar7[5] = iVar6;
      func_0x0c068350(iVar6,*(undefined4 *)(unaff_r7 + 0x14),0x2c64bb12,unaff_r5[1]);
      iVar6 = iVar6 + *(int *)(unaff_r7 + 8) + 1;
      if (uVar12 != 0) {
        puVar7[6] = iVar6;
        func_0x0c068350(iVar6,*(undefined4 *)(unaff_r7 + 0x10),0x2c64bb12,unaff_r5[2]);
        iVar6 = iVar6 + uVar12 + 1;
      }
      puVar7[7] = unaff_r5[3];
      puVar7[8] = unaff_r5[4];
      *(undefined2 *)(puVar7 + 9) = *(undefined2 *)(unaff_r5 + 5);
      uVar1 = *(undefined1 *)((int)unaff_r5 + 0x16);
      *(short *)((int)puVar7 + 0x4a) = (short)unaff_r6;
      *(undefined1 *)((int)puVar7 + 0x26) = uVar1;
      puVar7[0xc] = iVar6 + uVar11;
      iVar9 = iVar6 + uVar11 * 2;
      puVar7[0xd] = iVar9;
      iVar9 = iVar9 + uVar11;
      puVar7[0xe] = iVar9;
      sVar2 = (short)uVar10;
      puVar7[0xf] = iVar9 + uVar11;
      puVar7[0xb] = iVar6;
      *(short *)(puVar7 + 0x12) = sVar2;
      *(short *)(puVar7 + 0x13) = (short)uVar5;
      *(short *)((int)puVar7 + 0x4e) = sVar2 - (short)unaff_r6;
      func_0x0c068350(iVar6,uVar11,0x2c64bb12,puVar7[4]);
      func_0x0c068350(puVar7[0xd],uVar11,0x2c64bb12,puVar7[4]);
      if ((*(char *)((int)puVar7 + 0x26) == '\0') &&
         (iVar6 = FUN_0c3e1b14(puVar7,puVar7[0x10],0,puVar7[4]), iVar6 == 0)) {
        uVar13 = func_0x0c47076c(*(undefined2 *)((int)puVar7 + 0x4a),*(undefined2 *)(puVar7 + 0x13),
                                 puVar7[0xb]);
        *(undefined8 *)(puVar7 + 2) = uVar13;
      }
      *(undefined1 *)(puVar7 + 0x15) = 1;
      if (cRam200d6dbd != '\0') {
        return puVar7;
      }
      iVar6 = func_0x0c41d7c0(0x2c639deb,unaff_r7 + 0x18,0x2c654ab0);
      if (iVar6 < 0) {
        uVar4 = 3;
        uVar8 = 0x2c6ea5aa;
      }
      else {
        func_0x0c0669c8(0x200d6dbd,unaff_r7 + 0x18,0x20);
        iVar6 = func_0x0c434888(0x200d6dbd);
        if (iVar6 != 0) {
          return puVar7;
        }
        uVar4 = 4;
        uVar8 = 0x2c6ea5c4;
      }
      func_0x0c06b0e8(uVar4,uVar8,0x2c6ee86c,0x2c75887e);
      return puVar7;
    }
    func_0x0c070790(puVar7);
    uVar4 = 0x2c7576f8;
  }
  func_0x0c06b0e8(3,uVar4,0x2c6ee86c,0x2c75887e);
  return (undefined4 *)0x0;
}


