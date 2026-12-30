// FUN_0c50416c @ 0xc50416c  (thumb)

undefined4 FUN_0c50416c(void)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r6;
  int unaff_r7;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r11;
  undefined4 *puVar12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar8 = 0;
    while( true ) {
      if (*(short *)(*unaff_r4 + iVar8 * 0x1c + 0x1a) == 5) {
        FUN_0c130d20(6,0x2cbbfda8,0x2cb7aa24,0x2cd2c218);
      }
      else {
        FUN_0c130d20(6,0x2cbbfddc,0x2cb7aa24,0x2cd2c218);
      }
      if (unaff_r6 == iVar8 + 1) break;
      iVar8 = iVar8 + 1;
    }
    iVar5 = *(int *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r7 + 0xc) = *unaff_r11;
    if (iVar5 != 0) {
      puVar6 = *(undefined4 **)(unaff_r7 + 0xc);
      puVar12 = puVar6 + iVar5 * 7;
      *(int *)(unaff_r7 + 4) = iVar8;
      iVar8 = iVar5 + -1 + unaff_r6;
      do {
        if (iVar8 < 100) {
          puVar9 = puVar12 + unaff_r6 * 7 + -6;
          uVar2 = puVar12[-5];
          uVar4 = puVar12[-4];
          uVar7 = puVar12[-3];
          *puVar9 = puVar12[-6];
          puVar9[1] = uVar2;
          puVar9[2] = uVar4;
          puVar9[3] = uVar7;
          uVar2 = puVar12[-1];
          uVar4 = *puVar12;
          puVar9[4] = puVar12[-2];
          puVar9[5] = uVar2;
          puVar9[6] = uVar4;
        }
        puVar12 = puVar12 + -7;
        iVar8 = iVar8 + -1;
      } while (puVar6 != puVar12);
      iVar8 = *(int *)(unaff_r7 + 4);
    }
    if (0x62 < iVar8) {
      iVar8 = 99;
    }
    iVar10 = 4;
    iVar11 = 0;
    iVar5 = *unaff_r4;
    do {
      puVar12 = (undefined4 *)(iVar5 + iVar10);
      puVar6 = (undefined4 *)(*(int *)(unaff_r7 + 0xc) + iVar10);
      uVar2 = puVar12[1];
      uVar4 = puVar12[2];
      uVar7 = puVar12[3];
      *puVar6 = *puVar12;
      puVar6[1] = uVar2;
      puVar6[2] = uVar4;
      puVar6[3] = uVar7;
      iVar11 = iVar11 + 1;
      uVar2 = puVar12[5];
      uVar4 = puVar12[6];
      iVar10 = iVar10 + 0x1c;
      puVar6[4] = puVar12[4];
      puVar6[5] = uVar2;
      puVar6[6] = uVar4;
    } while (iVar11 <= iVar8);
    uVar3 = *(int *)(unaff_r7 + 8) + unaff_r6;
    **(undefined2 **)(unaff_r7 + 0xc) = (short)uVar3;
    if (10 < (uVar3 & 0xffff)) {
      FUN_0c130d20(6,0x2cbbfe10,0x2cb7aa24,0x2cd2c218);
      iVar5 = *unaff_r4;
      *(undefined2 *)*unaff_r11 = 10;
      goto joined_r0x0c504296;
    }
  }
  else {
    iVar5 = *unaff_r4;
joined_r0x0c504296:
    if (iVar5 == 0) goto LAB_0c503f26;
  }
  func_0x0c4c7aa8(iVar5);
  *unaff_r4 = 0;
LAB_0c503f26:
  FUN_0c4e1a6c();
  uVar3 = FUN_0c4e19fc();
  if (uVar3 == 0) {
    FUN_0c130d20(6,0x2cbbfe58,0x2cb7aa24,0x2cd2c200);
  }
  else {
    func_0x0c4c9520(0x201172c0,0,0x208);
    iVar8 = 0;
    if (9 < uVar3) {
      uVar3 = 10;
    }
    iVar5 = 0;
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    do {
      while( true ) {
        func_0x0c4c8980(unaff_r7 + 0x50,0,0x40);
        iVar10 = FUN_0c4e1d60(iVar5,unaff_r7 + 0x50,1);
        if (iVar10 < 0) {
          FUN_0c130d20(4,0x2cbbfe78,0x2cb7aa24,0x2cd2c200);
          goto LAB_0c503ff0;
        }
        if ((*(char *)(unaff_r7 + 0x53) != '\0') && (iVar8 < 10)) break;
LAB_0c503f54:
        iVar5 = iVar5 + 1;
        if (iVar5 == *(int *)(unaff_r7 + 0xc)) goto LAB_0c503fd2;
      }
      iVar10 = FUN_0c4cc2c4(*(char *)(unaff_r7 + 0x53),0);
      if ((iVar10 == 0) || (uVar3 = func_0x0c4c85b0(), 0x27 < uVar3)) {
        FUN_0c130d20(4,0x2cbbfeac,0x2cb7aa24,0x2cd2c200);
        goto LAB_0c503f54;
      }
      iVar11 = iVar8 * 0x34;
      bVar1 = *(byte *)(unaff_r7 + 0x53);
      *(undefined4 *)(iVar11 + 0x201172c0) = *(undefined4 *)(unaff_r7 + 0x5c);
      *(undefined4 *)(iVar11 + 0x201172c4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(uint *)(iVar11 + 0x201172c8) = (uint)bVar1;
      FUN_0c12a8bc(iVar11 + 0x201172cc,0x28,0x2cb417c4,iVar10);
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 1;
    } while (iVar5 != *(int *)(unaff_r7 + 0xc));
LAB_0c503fd2:
    FUN_0c130d20(6,0x2cbbfee8,0x2cb7aa24,0x2cd2c200);
  }
LAB_0c503ff0:
  return *unaff_r11;
}


