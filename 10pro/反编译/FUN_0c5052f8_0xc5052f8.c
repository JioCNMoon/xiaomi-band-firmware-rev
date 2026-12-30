// FUN_0c5052f8 @ 0xc5052f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5052f8(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  int unaff_r6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  undefined4 uVar11;
  int unaff_r9;
  undefined4 uVar12;
  int *unaff_r11;
  
  while( true ) {
    FUN_0c504ca8(param_1,param_2,param_3,unaff_r9);
    FUN_0c504ca8(unaff_r8 + 0x38,unaff_r5,unaff_r5 + 8,unaff_r5 + -0x20);
    unaff_r6 = unaff_r6 + 1;
    param_1 = unaff_r8 + 8;
    if (unaff_r6 == 6) break;
    param_3 = unaff_r9 + 8;
    param_2 = unaff_r9;
    unaff_r5 = unaff_r5 + -0x20;
    unaff_r8 = param_1;
    unaff_r9 = unaff_r9 + 0x20;
  }
  iVar6 = *(int *)(unaff_r7 + 0x20);
  iVar7 = *(int *)(unaff_r7 + 0x2c);
  uVar4 = *(undefined4 *)(iVar7 + 0xac);
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar7 + 0xa8);
  *(undefined4 *)(iVar6 + 0x34) = uVar4;
  uVar4 = *(undefined4 *)(iVar7 + 0x1c);
  *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar7 + 0x18);
  *(undefined4 *)(iVar6 + 0x6c) = uVar4;
  iVar6 = *(int *)(unaff_r7 + 0x18);
  iVar7 = func_0x0c4c7f38(0x110,0xa0,0x10,0);
  if (iVar7 == 0) {
    func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
    iVar6 = *unaff_r4;
    uVar4 = 0;
  }
  else {
    func_0x0c4c8b60(iVar7,0);
    uVar4 = func_0x0c4c7fc8(*(undefined4 *)(unaff_r7 + 0x14));
    func_0x0c4c8fe8(uVar4,iVar7);
    func_0x0c4c83f0(uVar4,&UNK_0c5c4b65,0x24,0);
    func_0x0c4c7bc8(uVar4,unaff_r7 + 0x2d8);
    uVar2 = func_0x0c4c9138(unaff_r7 + 0x2d8);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    func_0x0c4c8e58();
    uVar2 = func_0x0c4c9138(unaff_r7 + 0x2d8);
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    func_0x0c4c8e58();
    uVar2 = func_0x0c4c8eb0(0);
    func_0x0c4c9168();
    uVar3 = func_0x0c4c8eb0(0);
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    func_0x0c4c9168();
    iVar8 = *(int *)(unaff_r7 + 0x20);
    func_0x0c4c80c0(uVar2,iVar8);
    iVar7 = *(int *)(unaff_r7 + 0x10);
    do {
      iVar10 = iVar7 + 8;
      func_0x0c4c9290(uVar2,iVar7);
      iVar7 = iVar10;
    } while (iVar8 + 0x70 != iVar10);
    func_0x0c4c7da0(uVar2);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
    do {
      iVar7 = iVar6 + 8;
      func_0x0c4c89d8(0x40a00000,uVar3,iVar6);
      uVar12 = uRam2cd2c3c0;
      uVar11 = uRam2cd2c3bc;
      uVar5 = uRam2cd2c3b8;
      iVar6 = iVar7;
    } while (iVar7 != unaff_r7 + 0x180);
    *(undefined4 *)(unaff_r7 + 0x7c) = uRam2cd2c3b4;
    *(undefined4 *)(unaff_r7 + 0x80) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x84) = uVar11;
    *(undefined4 *)(unaff_r7 + 0x88) = uVar12;
    uVar3 = func_0x0c4c8eb0(0);
    *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
    func_0x0c4c9168();
    func_0x0c4c8b18(_FUN_0c505560,uVar3,(undefined4 *)(unaff_r7 + 0x7c));
    func_0x0c4c8850(uVar2,uVar3);
    uVar11 = uRam2cd2c3c0;
    uVar5 = uRam2cd2c3bc;
    uVar3 = uRam2cd2c3b8;
    *(undefined4 *)(unaff_r7 + 0x8c) = uRam2cd2c3b4;
    *(undefined4 *)(unaff_r7 + 0x90) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x94) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x98) = uVar11;
    uVar3 = func_0x0c4c8eb0(0);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
    func_0x0c4c9168();
    func_0x0c4c8b18(_FUN_0c505560,uVar3,(undefined4 *)(unaff_r7 + 0x8c));
    uVar11 = *(undefined4 *)(unaff_r7 + 0x18);
    func_0x0c4c8850(uVar11,uVar3);
    func_0x0c4c82b8(unaff_r7 + 0x1f0);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x14);
    puVar9 = *(undefined4 **)(unaff_r7 + 0x1c);
    uVar3 = puVar9[1];
    uVar5 = puVar9[2];
    *(undefined4 *)(unaff_r7 + 0x210) = *puVar9;
    *(undefined4 *)(unaff_r7 + 0x214) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x218) = uVar5;
    *(undefined4 **)(unaff_r7 + 0x20c) = puVar9;
    func_0x0c4c87d8(uVar12,unaff_r7 + 0x1f0);
    uVar3 = *(undefined4 *)(unaff_r7 + 8);
    func_0x0c4c87d8(uVar3,unaff_r7 + 0x1f0);
    func_0x0c4c8b50(uVar12,uVar2);
    func_0x0c4c8b50(uVar3,uVar11);
    func_0x0c4c8268(unaff_r7 + 0x354);
    uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
    *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
    *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x110) + 4;
    *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x110) + -4;
    *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x114) + -4;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x114) + 4;
    *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
    func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
    uVar1 = *(undefined1 *)(*(int *)(*unaff_r4 + 0x10) + 10);
    *(undefined2 *)(unaff_r7 + 0x375) = *(undefined2 *)(*(int *)(*unaff_r4 + 0x10) + 8);
    *(undefined1 *)(unaff_r7 + 0x377) = uVar1;
    *(int *)(unaff_r7 + 0xa4) = *(int *)(unaff_r7 + 0x140) + 4;
    *(int *)(unaff_r7 + 0x9c) = *(int *)(unaff_r7 + 0x140) + -4;
    *(int *)(unaff_r7 + 0xa0) = *(int *)(unaff_r7 + 0x144) + -4;
    *(int *)(unaff_r7 + 0xa8) = *(int *)(unaff_r7 + 0x144) + 4;
    *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
    func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
    func_0x0c4c8a88(uVar12);
    func_0x0c4c8a88(uVar3);
    do {
      *(undefined1 *)(unaff_r7 + 0x377) = 0x19;
      iVar6 = *unaff_r11;
      iVar7 = unaff_r11[1];
      *(int *)(unaff_r7 + 0xa4) = iVar6 + 1;
      *(int *)(unaff_r7 + 0x9c) = iVar6 + -2;
      *(int *)(unaff_r7 + 0xa0) = iVar7 + -2;
      unaff_r11 = unaff_r11 + 2;
      *(undefined2 *)(unaff_r7 + 0x375) = 0x1919;
      *(undefined4 *)(unaff_r7 + 0x370) = 0x7fff;
      *(int *)(unaff_r7 + 0xa8) = iVar7 + 1;
      func_0x0c4c8350(unaff_r7 + 0x2d8,unaff_r7 + 0x354,unaff_r7 + 0x9c);
    } while (unaff_r11 != (int *)(unaff_r7 + 0x110));
    func_0x0c4c7c00(uVar4,unaff_r7 + 0x2d8);
    func_0x0c4c90c8(uVar2);
    func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x10));
    func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 0x14));
    func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 0x18));
    func_0x0c4c90c8(*(undefined4 *)(unaff_r7 + 4));
    func_0x0c4c8ab0(*(undefined4 *)(unaff_r7 + 8));
    func_0x0c4c8340(*(undefined4 *)(unaff_r7 + 0x1c));
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x2c));
    func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x20));
    iVar6 = *unaff_r4;
    uRam2011756c = uVar4;
  }
  *(undefined4 *)(*(int *)(unaff_r7 + 0x28) + 0x2c) = uVar4;
  if (*(int *)(iVar6 + 0x2c) != 0) {
    func_0x0c4c9188(*(int *)(iVar6 + 0x2c),1,5,0x94);
    return;
  }
  return;
}


