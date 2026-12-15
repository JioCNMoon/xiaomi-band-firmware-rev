// FUN_0c7d80a0 @ 0xc7d80a0  (thumb)

void FUN_0c7d80a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  uint uStack_2c;
  
  if (((iRam201121c0 == 0) || (*(int *)(iRam201121c0 + 4) == 0)) || (param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca27d0,0x2cc946f0,0x2cde6e20);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)(iRam201121c0 + 4) + 0x151);
    if (uVar4 < 5) {
      iVar1 = func_0x0c595bb0(param_1);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cca27f0,0x2cc946f0,0x2cde6e20,uVar4);
      iVar1 = func_0x0c595bb0(param_1);
      uVar4 = 4;
    }
    if (iVar1 != 0) {
      FUN_0c909258();
      func_0x0c596f60(iVar1,0);
      func_0x0c596248(iVar1,0x20000064,0x200007d1);
      func_0x0c5964b8(iVar1,0x10);
      func_0x0c596128(iVar1,0);
      func_0x0c595d68(iVar1,5,2);
      func_0x0c5975c0(iVar1,0x18,0);
      func_0x0c595bc8(iVar1,0x18,0);
      func_0x0c597290(iVar1,1,0,0x14);
      iVar2 = FUN_0c89d658(iVar1);
      if (iVar2 != 0) {
        FUN_0c909364(iVar2,0x20119f8c,0xff,0);
        func_0x0c5966a0(iVar2,0xffffff,0);
        func_0x0c5964c0(iVar2,0xf0);
        func_0x0c595b38(iVar2,1,0);
        func_0x0c596ca0(iVar2,3);
        uVar3 = FUN_0ca41974(0x2cca2810);
        func_0x0c595c20(iVar2,uVar3);
        FUN_0c89d674(iVar2);
        func_0x0c597290(iVar2,1,0x18,0x14);
        uVar3 = func_0x0c5965a8(iVar1);
        func_0x0c5963e8(uVar3,0x2cca2820);
        func_0x0c596248(uVar3,0x28);
        func_0x0c596cf0(uVar3,2);
        func_0x0c595e50(uVar3,0xc7d8061,7,0);
        func_0x0c596ac8(uVar3,iVar2,0x14,8,0);
        uVar3 = func_0x0c595bb0(param_1);
        func_0x0c5975c0(uVar3,0,0);
        func_0x0c595bc8(uVar3,0,0);
        func_0x0c596568(uVar3,0,0);
        func_0x0c595d88(uVar3,0,0);
        func_0x0c597288(uVar3,0,0);
        func_0x0c596248(uVar3,0x128,1);
        uStack_44 = CONCAT13(uStack_44._3_1_,0x440000);
        uStack_44 = CONCAT22(uStack_44._2_2_,0x4444);
        func_0x0c5964d0(uVar3,uStack_44,0);
        func_0x0c597290(uVar3,1,0x18,0x59);
        iVar1 = FUN_0c89d658(param_1);
        if (iVar1 != 0) {
          FUN_0c909364(iVar1,0x20119f80,0xff,0);
          func_0x0c596288(iVar1,0x118,0);
          func_0x0c596ca0(iVar1,3);
          switch(uVar4) {
          case 1:
            uVar3 = FUN_0ca41974(0x2cc94b80);
            func_0x0c595c20(iVar1,uVar3);
            uVar6 = (uint)uStack_3c >> 0x10;
            uStack_3c = CONCAT22((ushort)uVar6 & 0xff00,0xffee);
            func_0x0c5966a0(iVar1,uStack_3c);
            break;
          case 2:
            uVar3 = FUN_0ca41974(0x2cc94b68);
            func_0x0c595c20(iVar1,uVar3);
            func_0x0c5966a0(iVar1,0xb3ff1b,0);
            break;
          case 3:
            uVar3 = FUN_0ca41974(0x2cc94b50);
            func_0x0c595c20(iVar1,uVar3);
            func_0x0c5966a0(iVar1,0xff7230,0);
            break;
          case 4:
            uVar3 = FUN_0ca41974(0x2cc94b30);
            func_0x0c595c20(iVar1,uVar3);
            func_0x0c5966a0(iVar1,0xff005d,0);
            break;
          default:
            uVar3 = FUN_0ca41974(0x2cc94b98);
            func_0x0c595c20(iVar1,uVar3);
            func_0x0c5966a0(iVar1,0x2db2ff,0);
          }
          FUN_0c89d674(iVar1);
          func_0x0c597290(iVar1,1,0x10,0x72);
          uVar3 = func_0x0c595bb0(param_1);
          FUN_0c909258();
          func_0x0c596248(uVar3,0x128,0x1e);
          func_0x0c5963b0(uVar3,1,0);
          func_0x0c597238(uVar3,10,0);
          uVar6 = 0;
          func_0x0c596f60(uVar3,0);
          func_0x0c596128(uVar3,0);
          func_0x0c597180(uVar3,4,0);
          func_0x0c5964b8(uVar3,0x12);
          iStack_4c = 0;
          puVar5 = (uint *)0x2cde6e0c;
          do {
            while( true ) {
              iVar1 = func_0x0c595bb0(uVar3);
              FUN_0c909258();
              func_0x0c596248(iVar1,0x200007d1,0x20000064);
              func_0x0c5977c0(iVar1,1);
              func_0x0c597238(iVar1,2,0);
              uStack_2c = *puVar5 & 0xffffff;
              func_0x0c5964d0(iVar1,uStack_2c,0);
              if (uVar4 == uVar6) break;
              uVar6 = uVar6 + 1;
              func_0x0c596f60(iVar1,0x4c,0);
              puVar5 = puVar5 + 1;
              if (uVar6 == 5) goto LAB_0c7d83aa;
            }
            func_0x0c596f60(iVar1,0xff,0);
            uVar6 = uVar4 + 1;
            puVar5 = puVar5 + 1;
            iStack_4c = iVar1;
          } while (uVar4 != 4);
LAB_0c7d83aa:
          func_0x0c597290(uVar3,2,0,0xbb);
          uVar3 = func_0x0c5965a8(param_1);
          func_0x0c5963e8(uVar3,0x2cca2870);
          if (iStack_4c != 0) {
            func_0x0c5974f0(param_1);
            func_0x0c596ac8(uVar3,iStack_4c,0xe,0,0);
            func_0x0c5970e8(uVar3,0xcf);
          }
          FUN_0ca4ef40(6,0,0x2cca28a4,0x2cc946f0,0x2cde6e20,uVar4);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cca2850,0x2cc946f0,0x2cde6e20);
      }
    }
  }
  return;
}


