// FUN_0c77ee40 @ 0xc77ee40  (thumb)

void FUN_0c77ee40(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  undefined4 uStack_130;
  char acStack_128 [240];
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  
  iVar10 = 0;
  uStack_30 = 10;
  puVar9 = (undefined4 *)0x200e3710;
  uStack_38 = 0x2cdddb2c;
  uStack_34 = 0xc;
  FUN_0ca4ef40(6,0,0x2cc911dc,0x2cc91070);
  uStack_38 = 0;
  iVar2 = FUN_0c5f3010(0x2010e840,0x2cdddb48,2,0x2cc8ea2c);
  if (iVar2 != 0) {
    uStack_38 = 0x2cdddb2c;
    uStack_34 = iVar2;
    FUN_0ca4ef40(3,0,0x2cc9120c,0x2cc91070);
    do {
      uVar1 = FUN_0c77e4b0(iVar10);
      *(short *)(puVar9 + 1) = (short)iVar10;
      iVar10 = iVar10 + 1;
      *puVar9 = uVar1;
      *(undefined2 *)((int)puVar9 + 6) = 0;
      *(undefined1 *)(puVar9 + 2) = 0;
      puVar9 = puVar9 + 3;
    } while (iVar10 != 10);
    return;
  }
  uVar3 = FUN_0c5f323c(0x2010e840,0x2cdddb90,0x200e3710,0x78);
  if (0 < (int)uVar3) {
    if (0x15555555 < (uVar3 * -0x55555555 >> 2 | uVar3 * -0x40000000)) {
      uStack_38 = 0x2cdddb2c;
      uStack_30 = 0xc;
      uStack_34 = uVar3;
      FUN_0ca4ef40(3,0,0x2cc91238,0x2cc91070);
    }
    if (0xb < uVar3) {
      uVar11 = uVar3 / 0xc;
      if (uVar3 / 0xc < 10) {
        uStack_30 = 10;
        uStack_38 = 0x2cdddb2c;
        uStack_34 = uVar11;
        FUN_0ca4ef40(6,0,0x2cc912b0,0x2cc91070);
        iVar2 = 0;
        uVar3 = uVar11;
        do {
          iVar10 = FUN_0c77e4b0(iVar2);
          iVar7 = 0;
          uVar6 = 0;
          do {
            iVar8 = iVar7 * 4;
            uVar6 = uVar6 + 1;
            iVar7 = iVar7 + 3;
            if (iVar10 == *(int *)(iVar8 + 0x200e3710)) goto LAB_0c77e90c;
          } while (uVar6 < uVar11);
          if (uVar3 < 10) {
            *(int *)(uVar3 * 0xc + 0x200e3710) = iVar10;
            iVar10 = uVar3 * 0xc;
            *(short *)(iVar10 + 0x200e3714) = (short)uVar3;
            *(undefined2 *)(iVar10 + 0x200e3716) = 0;
            *(undefined1 *)(iVar10 + 0x200e3718) = 0;
            uVar3 = uVar3 + 1;
          }
LAB_0c77e90c:
          iVar2 = iVar2 + 1;
        } while (iVar2 != 10);
        FUN_0c5f353c(0x2010e840,0x2cdddb90,0x200e3710,0x78);
      }
      uStack_38 = 0x2cdddb2c;
      uStack_34 = uVar11;
      FUN_0ca4ef40(6,0,0x2cc912e4,0x2cc91070);
      return;
    }
    uStack_38 = 0x2cdddb2c;
    FUN_0ca4ef40(3,0,0x2cc91278,0x2cc91070);
  }
  uStack_38 = 0x2cdddb2c;
  uStack_34 = uVar3;
  FUN_0ca4ef40(6,0,0x2cc91310,0x2cc91070);
  func_0x0c596e18(acStack_128,0,0xff);
  iVar2 = FUN_0c281c08(0,0x2cc91110,acStack_128,0,0,0);
  if ((iVar2 < 0) || (acStack_128[0] == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc9112c,0x2cc91070,0x2cdddaf4);
    iVar2 = 0;
    do {
      uVar1 = FUN_0c77e4b0(iVar2);
      *(short *)(puVar9 + 1) = (short)iVar2;
      iVar2 = iVar2 + 1;
      *puVar9 = uVar1;
      *(undefined2 *)((int)puVar9 + 6) = 0;
      *(undefined1 *)(puVar9 + 2) = 0;
      puVar9 = puVar9 + 3;
    } while (iVar2 != 10);
    FUN_0c5f353c(0x2010e840,0x2cdddb90,0x200e3710,0x78);
    return;
  }
  iVar10 = FUN_0ca48520(acStack_128,0,10);
  FUN_0ca4ef40(6,0,0x2cc9115c,0x2cc91070,0x2cdddaf4,iVar10);
  iVar2 = 0;
  do {
    iVar7 = iVar2;
    uVar1 = FUN_0c77e4b0(iVar7);
    *(short *)(puVar9 + 1) = (short)iVar7;
    *puVar9 = uVar1;
    *(undefined2 *)((int)puVar9 + 6) = 0;
    *(undefined1 *)(puVar9 + 2) = 0;
    puVar9 = puVar9 + 3;
    iVar2 = iVar7 + 1;
  } while (iVar7 + 1 != 10);
  if (0 < iVar10) {
    iVar8 = 0;
    iVar2 = 0;
    do {
      if (iVar10 == *(int *)(iVar8 + 0x200e3710)) {
        if (iVar2 != 0) {
          uVar1 = *(undefined4 *)(iVar8 + 0x200e3710);
          uVar4 = *(undefined4 *)(iVar8 + 0x200e3714);
          uVar5 = *(undefined4 *)(iVar8 + 0x200e3718);
          func_0x0c595c58(0x200e371c,0x200e3710,iVar8);
          uStack_130 = CONCAT22(1,(short)uVar4);
          uRam200e3714 = uStack_130;
          uRam200e3710 = uVar1;
          uRam200e3718 = uVar5;
        }
        break;
      }
      bVar12 = iVar7 != iVar2;
      iVar8 = iVar8 + 0xc;
      iVar2 = iVar2 + 1;
    } while (bVar12);
  }
  iVar2 = FUN_0c5f353c(0x2010e840,0x2cdddb90,0x200e3710,0x78);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc91180,0x2cc91070,0x2cdddaf4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc911b4,0x2cc91070,0x2cdddaf4,iVar2);
  return;
}


