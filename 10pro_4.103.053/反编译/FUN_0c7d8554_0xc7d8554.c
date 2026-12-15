// FUN_0c7d8554 @ 0xc7d8554  (thumb)

void FUN_0c7d8554(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 auStack_3c [5];
  undefined4 uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cca28e8,0x2cc946f0,0x2cde6e54);
  if (((iRam201121c4 != 0) && (iVar6 = *(int *)(iRam201121c4 + 4), iVar6 != 0)) && (param_1 != 0)) {
    iVar1 = func_0x0c595bb0(param_1);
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
      iVar1 = func_0x0c597170(iVar1);
      if (iVar1 != 0) {
        FUN_0c909364(iVar1,0x20119f8c,0xff,0);
        func_0x0c5964c0(iVar1,0x128);
        func_0x0c595b38(iVar1,1,0);
        func_0x0c596ca0(iVar1,3);
        uVar2 = FUN_0ca41974(0x2cc94bb0);
        func_0x0c595c20(iVar1,uVar2);
        uVar2 = func_0x0c595bb0(param_1);
        func_0x0c5975c0(uVar2,0);
        func_0x0c595bc8(uVar2,0);
        func_0x0c596568(uVar2,0);
        func_0x0c595d88(uVar2,0);
        func_0x0c597288(uVar2,0);
        func_0x0c596248(uVar2,0x128,1);
        uStack_44 = CONCAT13(uStack_44._3_1_,0x440000);
        uStack_44 = CONCAT22(uStack_44._2_2_,0x4444);
        func_0x0c5964d0(uVar2,uStack_44,0);
        func_0x0c597290(uVar2,1,0x18,0x59);
        iVar1 = func_0x0c595bb0(param_1);
        if (iVar1 != 0) {
          FUN_0c909258();
          func_0x0c596f60(iVar1,0);
          func_0x0c596248(iVar1,0x200007d1);
          func_0x0c5964b8(iVar1,0x10);
          func_0x0c596128(iVar1,1);
          func_0x0c595d68(iVar1,0,2);
          func_0x0c597290(iVar1,2,0,0x6e);
          func_0x0c596f00(iVar1,0x10,0);
          auStack_3c[4] = *(undefined4 *)(iVar6 + 0x138);
          puVar9 = (undefined4 *)0x2cde6e9c;
          auStack_3c[3] = *(undefined4 *)(iVar6 + 0x13c);
          puVar8 = (uint *)0x2cde6e88;
          auStack_3c[2] = *(undefined4 *)(iVar6 + 0x140);
          auStack_3c[1] = *(undefined4 *)(iVar6 + 0x144);
          puVar7 = auStack_3c;
          auStack_3c[0] = *(undefined4 *)(iVar6 + 0x148);
          iVar6 = *(int *)(iVar6 + 0x5e);
          if (iVar6 == 0) {
            iVar6 = 1;
          }
          do {
            iVar3 = FUN_0c89b090(iVar1);
            if (iVar3 != 0) {
              func_0x0c596f60(iVar3,0);
              iVar4 = func_0x0c597210(iVar3,0);
              if (iVar4 != 0) {
                func_0x0c596f60(iVar4,0);
              }
              uVar2 = FUN_0c89b2e8(iVar3);
              uVar5 = FUN_0c909348(0x20119f5c);
              func_0x0c595d58(uVar2,uVar5,0);
              uVar2 = FUN_0c89b2d0(iVar3);
              uVar5 = FUN_0c909348(0x20119d34);
              func_0x0c595d58(uVar2,uVar5,0);
              func_0x0c596248(iVar3,0x128,0x3d);
              uVar2 = FUN_0c89b300(iVar3);
              func_0x0c596248(uVar2,0x128,0x14);
              uVar2 = FUN_0c89b300(iVar3);
              func_0x0c597238(uVar2,6,0);
              uVar2 = FUN_0c89b300(iVar3);
              func_0x0c597238(uVar2,6,0x20000);
              uVar2 = FUN_0c89b2e8(iVar3);
              uVar5 = FUN_0c89b300(iVar3);
              func_0x0c596ac8(uVar2,uVar5,10,0,0xfffffffd);
              uVar2 = FUN_0c89b2d0(iVar3);
              uVar5 = FUN_0c89b300(iVar3);
              func_0x0c596ac8(uVar2,uVar5,0xc,0,0xfffffffb);
              FUN_0c89b0ac(iVar3,*puVar7,0x2cca290c);
              FUN_0c89b17c(iVar3,iVar6);
              uVar2 = FUN_0ca41974(*puVar9);
              FUN_0c89b15c(iVar3,uVar2);
              uStack_40 = *puVar8 & 0xffffff;
              FUN_0c89b1f8(iVar3,uStack_40);
            }
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (&uStack_28 != puVar7);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca27d0,0x2cc946f0,0x2cde6e54);
  return;
}


