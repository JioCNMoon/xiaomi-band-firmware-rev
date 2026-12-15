// FUN_0c64b638 @ 0xc64b638  (thumb)

void FUN_0c64b638(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puStack_b0;
  uint uStack_a4;
  int aiStack_a0 [4];
  undefined4 uStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  uVar2 = func_0x0c5965a8(uRam20106b7c);
  func_0x0c597388();
  func_0x0c5963e8(uVar2,0x2cc53eb0);
  uRam20106b80 = uVar2;
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596cf0(uVar2,2);
  func_0x0c596248(uVar2,0x20000064);
  func_0x0c597288(uVar2,0);
  func_0x0c597598(uVar2,0);
  func_0x0c595c80(uVar2,0);
  func_0x0c5962e0(uVar2,0);
  func_0x0c597440(uVar2,0);
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  func_0x0c595d88(uVar2,0);
  uRam20106b78 = func_0x0c5965a8(uVar2);
  func_0x0c597388();
  func_0x0c5963e8(uRam20106b78,0x2cc53ee0);
  func_0x0c596cf0(uRam20106b78,2);
  func_0x0c595e38(uRam20106b78,0);
  func_0x0c5974f0(uRam20106b78);
  func_0x0c595e50(uRam20106b78,0xc64b069,0);
  iVar7 = 0;
  iVar8 = 0x14;
  puVar10 = (undefined4 *)0x20106b04;
  puStack_b0 = (undefined1 *)0x20106b6b;
  iVar11 = 0x20106b1c;
  do {
    uRam20106b18 = 4;
    uVar3 = func_0x0c595bb0(uVar2);
    puVar10 = puVar10 + 1;
    *puVar10 = uVar3;
    func_0x0c597388();
    puStack_b0 = puStack_b0 + 1;
    *puStack_b0 = 0;
    uVar3 = *puVar10;
    iVar4 = func_0x0c596590(0);
    iVar5 = iVar4 + -0x28;
    if (iVar5 < 0) {
      iVar5 = iVar4 + -0x25;
    }
    func_0x0c596248(uVar3,iVar5 >> 2,0xf0);
    func_0x0c595e38(*puVar10,iVar8,0x20000019);
    func_0x0c5974f0(*puVar10);
    func_0x0c597208(*puVar10,0);
    func_0x0c596f60(*puVar10,0);
    func_0x0c5972e0(*puVar10,aiStack_a0);
    iVar8 = iVar8 + (aiStack_a0[2] - aiStack_a0[0]) + 10;
    func_0x0c5964b8(*puVar10,0x10);
    func_0x0c5964b8(*puVar10,2);
    func_0x0c595f98(iVar11,0x50,4);
    pcVar6 = (char *)(iVar7 + 0x2cdc9ee3);
    iVar4 = 0;
    do {
      iVar5 = 0;
      pcVar9 = pcVar6;
      do {
        while( true ) {
          pcVar9 = pcVar9 + 1;
          if (*pcVar9 == '\0') break;
          uStack_a4 = func_0x0c5965a8(*puVar10);
          func_0x0c597388();
          func_0x0c5963e8(uStack_a4,0x2cc53f0c);
          func_0x0c596248(uStack_a4,8,0x10);
          func_0x0c595e38(uStack_a4,iVar5,iVar4);
          func_0x0c597760(uStack_a4,0xff0000,0);
          uVar1 = uStack_a4;
          func_0x0c597598(uStack_a4,0);
          func_0x0c595c80(uVar1,0);
          func_0x0c5962e0(uVar1,0);
          func_0x0c597440(uVar1,0);
          uVar1 = uStack_a4;
          func_0x0c5975c0(uStack_a4,0);
          func_0x0c595bc8(uVar1,0);
          func_0x0c596568(uVar1,0);
          func_0x0c595d88(uVar1,0);
          func_0x0c5964b8(uStack_a4,0x10);
          func_0x0c5964b8(uStack_a4,2);
          func_0x0c5965e0(iVar11,&uStack_a4);
          iVar5 = iVar5 + 6;
          func_0x0c5974f0(uStack_a4);
          if (iVar5 == 0x36) goto LAB_0c64b8c0;
        }
        iVar5 = iVar5 + 6;
      } while (iVar5 != 0x36);
LAB_0c64b8c0:
      iVar4 = iVar4 + 0xc;
      pcVar6 = pcVar6 + 9;
    } while (iVar4 != 0x84);
    iVar7 = iVar7 + 99;
    iVar11 = iVar11 + 0x14;
    if (iVar7 == 0x18c) {
      uRam20106b74 = func_0x0c5965a8(uVar2);
      func_0x0c597388();
      func_0x0c5963e8(uRam20106b74,0x2cc53f34);
      func_0x0c595e38(uRam20106b74,0x20000012,0x2000003d);
      func_0x0c597708(uRam20106b74,0x48);
      uRam20106af8 = func_0x0c5965a8(uVar2);
      func_0x0c597388();
      func_0x0c5963e8(uRam20106af8,0x2cc53f64);
      func_0x0c595e38(uRam20106af8,0x20000018,0x2000005c);
      func_0x0c596d50(uRam20106af8,100,0x23);
      func_0x0c597708(uRam20106af8,0x70);
      uVar2 = uRam20106af8;
      func_0x0c597598(uRam20106af8,0);
      func_0x0c595c80(uVar2,0);
      func_0x0c5962e0(uVar2,0);
      func_0x0c597440(uVar2,0);
      uVar2 = uRam20106af8;
      func_0x0c5975c0(uRam20106af8,0);
      func_0x0c595bc8(uVar2,0);
      func_0x0c596568(uVar2,0);
      func_0x0c595d88(uVar2,0);
      func_0x0c597288(uRam20106af8,0);
      uStack_a4 = uStack_a4 & 0xff000000;
      func_0x0c5964d0(uRam20106af8,uStack_a4,0);
      func_0x0c595d30(aiStack_a0);
      uStack_78 = 0x437f0000;
      uStack_70 = 0;
      aiStack_a0[1] = 0xc64aa61;
      uStack_74 = 0xcf000000;
      uStack_90 = 0xc64af75;
      uStack_6c = 1000;
      aiStack_a0[0] = 0x20106a98;
      func_0x0c597680(aiStack_a0);
      uRam20106b98 = func_0x0c596bc8();
      uRam20106b9c = 0;
      uRam20106b00 = 0;
      uRam20106b04 = 0;
      uRam20106b94 = 0;
      return;
    }
  } while( true );
}


