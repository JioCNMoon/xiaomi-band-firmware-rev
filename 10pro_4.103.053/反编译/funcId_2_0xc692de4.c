// funcId_2 @ 0xc692de4  (thumb)

void funcId_2(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piStack_7c;
  uint uStack_78;
  undefined4 uStack_6c;
  undefined4 auStack_64 [4];
  undefined4 uStack_54;
  int aiStack_50 [11];
  
  if (cRam201086c8 != '\0') {
    return;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc62e14,0x2cc61a9c,0x2cdce768);
    return;
  }
  iVar1 = FUN_0c693388();
  if (iVar1 != 0) {
    func_0x0c5972e8(param_1);
    func_0x0c5964b8(param_1,0x10);
    func_0x0c595b40(param_1,0);
    auStack_64[0] = FUN_0ca41974(0x2cc62e34);
    auStack_64[1] = FUN_0ca41974(0x2cc6289c);
    auStack_64[2] = FUN_0ca41974(0x2cc62e48);
    auStack_64[3] = FUN_0ca41974(0x2cc62e64);
    uStack_54 = FUN_0ca41974(0x2cc62e74);
    uVar2 = FUN_0ca41974(0x2cc62e84);
    FUN_0c5f96d8(param_1,uVar2,0,0,0);
    iVar1 = FUN_0c89e6c8(param_1);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc62e90,0x2cc61a9c,0x2cdce768);
    }
    else {
      func_0x0c5975c0(iVar1,0,0);
      func_0x0c595bc8(iVar1,0,0);
      func_0x0c596568(iVar1,0,0);
      func_0x0c595d88(iVar1,0,0);
      func_0x0c595d88(iVar1,0x20,0);
      func_0x0c596f60(iVar1,0xff,0);
      uStack_78 = uStack_78 & 0xff000000;
      func_0x0c5964d0(iVar1,uStack_78,0);
      func_0x0c597288(iVar1,0,0);
      func_0x0c596248(iVar1,0x150,0x1a8);
      func_0x0c597290(iVar1,2,0,0x38);
      FUN_0c89e70c(iVar1,1);
      iVar3 = func_0x0c597170(iVar1);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc62eb0,0x2cc61a9c,0x2cdce768);
      }
      else {
        uVar2 = FUN_0c909348(0x2011a0e8);
        func_0x0c595d58(iVar3,uVar2,0);
        func_0x0c5966a0(iVar3,0xffffff,0);
        func_0x0c596ca0(iVar3,0);
        func_0x0c5964c0(iVar3,0x130);
        uVar2 = FUN_0ca41974(0x2cc62ed0);
        func_0x0c595c20(iVar3,uVar2);
        func_0x0c597290(iVar3,2,0,8);
        func_0x0c595b38(iVar3,1,0);
        piStack_7c = aiStack_50;
        puVar7 = auStack_64;
        iVar6 = 0;
        aiStack_50[1] = 0;
        aiStack_50[2] = 0;
        aiStack_50[3] = 0;
        aiStack_50[4] = 0;
        aiStack_50[6] = 0;
        aiStack_50[7] = 0;
        aiStack_50[8] = 0;
        aiStack_50[9] = 0;
        aiStack_50[0] = 0;
        aiStack_50[5] = 0;
        piVar8 = aiStack_50 + 4;
        while( true ) {
          iVar4 = FUN_0c89d658(iVar1);
          piVar8[1] = iVar4;
          if (iVar4 == 0) break;
          uVar2 = FUN_0c909348(0x20119f80);
          func_0x0c595d58(iVar4,uVar2,0);
          func_0x0c5966a0(iVar4,0xffffff,0);
          func_0x0c596868(iVar4,0xcc,0);
          func_0x0c5964c0(iVar4,0x106);
          func_0x0c595c20(iVar4,*puVar7);
          if (iVar6 == 0) {
            func_0x0c596ac8(iVar4,iVar3,0xf,0,0xc);
            FUN_0c89d674(iVar4);
            iVar5 = func_0x0c5965a8(iVar1);
            uVar2 = 0x2cc62f34;
            *piStack_7c = iVar5;
            if (iVar5 == 0) goto LAB_0c692bda;
LAB_0c692ba2:
            func_0x0c5963e8(iVar5,uVar2);
          }
          else {
            func_0x0c596ac8(iVar4,*piVar8,0xe,0,8);
            FUN_0c89d674(iVar4);
            iVar5 = func_0x0c5965a8(iVar1);
            *piStack_7c = iVar5;
            if (iVar5 == 0) {
LAB_0c692bda:
              FUN_0ca4ef40(3,0,0x2cc62f0c,0x2cc61a9c,0x2cdce768,iVar6);
              return;
            }
            switch(iVar6) {
            case 1:
              func_0x0c5963e8(iVar5,0x2cc62f5c);
              break;
            case 2:
              uVar2 = 0x2cc62f88;
              goto LAB_0c692ba2;
            case 3:
              func_0x0c5963e8(iVar5,0x2cc62fb8);
              break;
            default:
              func_0x0c5963e8(iVar5,0x2cc62fe0);
              func_0x0c596ac8(iVar5,iVar4,0x11,0xfffffff4,0);
              iVar3 = func_0x0c597170(iVar1);
              if (iVar3 == 0) {
                FUN_0ca4ef40(3,0,0x2cc6300c,0x2cc61a9c,0x2cdce768);
                return;
              }
              func_0x0c5964c0(iVar3,0x130);
              uVar2 = FUN_0c909348(0x20119f8c);
              func_0x0c595d58(iVar3,uVar2,0);
              uStack_6c = CONCAT13(uStack_6c._3_1_,0x990000);
              uStack_6c = CONCAT22(uStack_6c._2_2_,0x9999);
              func_0x0c5966a0(iVar3,uStack_6c,0);
              func_0x0c596ca0(iVar3,0);
              func_0x0c595b38(iVar3,1,0);
              uVar2 = FUN_0ca41974(0x2cc6302c);
              func_0x0c595c20(iVar3,uVar2);
              func_0x0c596ac8(iVar3,aiStack_50[4],0xd,0,0x18);
              iVar1 = FUN_0c89d658(iVar1);
              if (iVar1 != 0) {
                uVar2 = FUN_0c909348(0x20119f74);
                func_0x0c595d58(iVar1,uVar2,0);
                func_0x0c5966a0(iVar1,0xffffff,0);
                func_0x0c596ca0(iVar1,0);
                func_0x0c5964c0(iVar1,0x130);
                uVar2 = FUN_0ca41974(0x2cc6305c);
                func_0x0c5973b8(iVar1,0x2cbe8de4,uVar2);
                func_0x0c596ac8(iVar1,iVar3,0xe,0,0xc);
                func_0x0c595b38(iVar1,1,0);
                FUN_0c89d674(iVar1);
                cRam201086c8 = 1;
                return;
              }
              FUN_0ca4ef40(3,0,0x2cc63040,0x2cc61a9c,0x2cdce768);
              return;
            }
          }
          func_0x0c596ac8(iVar5,iVar4,0x11,0xfffffff4,0);
          puVar7 = puVar7 + 1;
          piStack_7c = piStack_7c + 1;
          iVar6 = iVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_0ca4ef40(3,0,0x2cc62ee0,0x2cc61a9c,0x2cdce768,iVar6);
      }
    }
  }
  return;
}


