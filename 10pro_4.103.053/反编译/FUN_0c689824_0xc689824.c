// FUN_0c689824 @ 0xc689824  (thumb)

int FUN_0c689824(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  uint auStack_28 [4];
  
  if (((piRam201081f0 == (int *)0x0) || (*piRam201081f0 == 0)) ||
     (param_1 = piRam201081f0[1], param_1 == 0)) {
    return param_1;
  }
  func_0x0c5972e8();
  piVar5 = piRam201081f0;
  *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
  iVar4 = piVar5[1];
  if (piRam201081f0 == (int *)0x0) {
    uStack_30 = 0x2cdce1f8;
    iVar4 = FUN_0ca4ef40(3,0,0x2cc61454,0x2cc606bc);
  }
  else {
    if (*(char *)((int)piRam201081f0 + 0x51) != '\0') {
      *(undefined1 *)((int)piRam201081f0 + 0x51) = 0;
      FUN_0c9005fc(auStack_28,7);
      if ((auStack_28[0] & 0xff) != 1) {
        iVar4 = FUN_0ca41974(0x2cc5a458);
        if (((piRam201081f0 == (int *)0x0) || (iVar2 = *piRam201081f0, iVar2 == 0)) || (iVar4 == 0))
        {
          FUN_0ca4ef40(3,0,0x2cc5aa1c,0x2cc606bc,0x2cdce224);
        }
        else {
          piVar5 = piRam201081f0;
          if (*(int *)(iVar2 + 0x40) != 0) {
            func_0x0c597748();
            piVar5 = piRam201081f0;
            *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
            iVar2 = *piVar5;
          }
          uVar3 = FUN_0c5f91d0(piVar5[1],piVar5[2]);
          piVar5 = piRam201081f0;
          *(undefined4 *)(iVar2 + 0x40) = uVar3;
          if (*(int *)(*piVar5 + 0x40) != 0) {
            func_0x0c596e18(&uStack_38,0,0x20);
            uStack_38 = FUN_0ca41974(uRam2cdcb9fc);
            puStack_34 = &UNK_0c689afd;
            auStack_28[0] = FUN_0ca41974(uRam2cdc3e10);
            auStack_28[1] = 0xc6894c5;
            uVar7 = *(undefined4 *)(*piRam201081f0 + 0x40);
            uVar3 = FUN_0ca41974(uRam2cdcb9ec);
            FUN_0c5f9294(uVar7,0,0x2cc49d10,uVar3,iVar4,&uStack_38,2);
            func_0x0c596078(*(undefined4 *)(*piRam201081f0 + 0x40),0xc);
            iVar4 = *(int *)(*(int *)(*piRam201081f0 + 0x40) + 0xb8);
            if (iVar4 != 0) {
              func_0x0c5964d0(iVar4,0x4788ff,0);
            }
            uStack_4c = 0;
            uStack_48 = 0;
            uStack_44 = 0;
            uStack_3c = 0;
            uStack_40 = 0x2cbf83b4;
            FUN_0c8fb0e8(&uStack_4c);
            return *(int *)(*piRam201081f0 + 0x40);
          }
          FUN_0ca4ef40(3,0,0x2cc5aa4c,0x2cc606bc,0x2cdce224);
        }
        return 0;
      }
    }
    piVar5 = piRam201081f0;
    iVar2 = FUN_0c8a620c(0xe0000006,0x2cc61478);
    piVar1 = piRam201081f0;
    piVar5[3] = iVar2;
    FUN_0c8a641c(piVar1[3]);
    piVar5 = piRam201081f0;
    if (piRam201081f0[0x10] != 0) {
      (**(code **)(piRam201081f0[0x10] + 0x24))();
      (**(code **)(piRam201081f0[0x10] + 0x1c))(piRam201081f0[0x10],6);
      (**(code **)(piRam201081f0[0x10] + 0x14))();
      piVar1 = piRam201081f0;
      iVar2 = (**(code **)(piRam201081f0[0x10] + 0x38))(piRam201081f0[0x10],&UNK_0c68a92d,iVar4,0);
      piVar5 = piRam201081f0;
      piVar1[0x11] = iVar2;
    }
    *(undefined1 *)(piVar5 + 0xd) = 0;
    uRam201081d8 = 0;
    uRam201081dc = 0;
    uRam201081e0 = 0;
    uRam201081e4 = 0;
    uRam201081e8 = 0;
    uRam201081ec = 0;
    iVar2 = FUN_0c685d90(0);
    iVar6 = *piRam201081f0;
    uVar3 = func_0x0c597170(iVar4);
    *(undefined4 *)(iVar6 + 0xc) = uVar3;
    uVar7 = *(undefined4 *)(*piRam201081f0 + 0xc);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar7,uVar3,0);
    func_0x0c5964c0(*(undefined4 *)(*piRam201081f0 + 0xc),0x130);
    func_0x0c596ca0(*(undefined4 *)(*piRam201081f0 + 0xc),0);
    func_0x0c595b38(*(undefined4 *)(*piRam201081f0 + 0xc),2,0);
    uVar7 = *(undefined4 *)(*piRam201081f0 + 0xc);
    uVar3 = FUN_0ca41974(uRam2cdcb9d8);
    func_0x0c595c20(uVar7,uVar3);
    func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0xc),2,**(undefined4 **)(iVar2 + 4),
                    (*(undefined4 **)(iVar2 + 4))[1]);
    iVar6 = *piRam201081f0;
    uVar3 = func_0x0c5965a8(iVar4);
    piVar5 = piRam201081f0;
    *(undefined4 *)(iVar6 + 0x18) = uVar3;
    func_0x0c5963e8(*(undefined4 *)(*piVar5 + 0x18),0x2cc5aaa0);
    uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc);
    func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x18),*(undefined4 *)(*piRam201081f0 + 0xc),0xe
                    ,*(undefined4 *)(*(int *)(iVar2 + 4) + 8));
    iVar6 = *piRam201081f0;
    uVar3 = func_0x0c597170(iVar4);
    piVar5 = piRam201081f0;
    *(undefined4 *)(iVar6 + 0x10) = uVar3;
    func_0x0c5964c0(*(undefined4 *)(*piVar5 + 0x10),0x130);
    uVar7 = *(undefined4 *)(*piRam201081f0 + 0x10);
    uVar3 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar7,uVar3,0);
    func_0x0c595b38(*(undefined4 *)(*piRam201081f0 + 0x10),2,0);
    uVar7 = *(undefined4 *)(*piRam201081f0 + 0x10);
    uVar3 = FUN_0ca41974(uRam2cdcb9f0);
    func_0x0c595c20(uVar7,uVar3);
    uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x14);
    func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x10),*(undefined4 *)(*piRam201081f0 + 0x18),
                    0xe,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x10));
    iVar6 = *piRam201081f0;
    uVar3 = func_0x0c597170(iVar4);
    piVar5 = piRam201081f0;
    *(undefined4 *)(iVar6 + 0x14) = uVar3;
    uVar7 = *(undefined4 *)(*piVar5 + 0x14);
    uVar3 = FUN_0c909348(0x2011a484);
    func_0x0c595d58(uVar7,uVar3,0);
    piVar5 = piRam201081f0;
    piRam201081f0[4] = 3;
    func_0x0c5973b8(*(undefined4 *)(*piVar5 + 0x14),0x2cc8e008,3);
    uStack_30 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x1c);
    func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x14),*(undefined4 *)(*piRam201081f0 + 0x10),
                    0xe,*(undefined4 *)(*(int *)(iVar2 + 4) + 0x18));
    piVar5 = piRam201081f0;
    iVar4 = func_0x0c596ed8(&UNK_0c68a25d,1000,0);
    piVar5[7] = iVar4;
    FUN_0c8a9e68(0x2cc616c4,0xc689549,3);
    piVar5 = piRam201081f0;
    *(undefined1 *)(*piRam201081f0 + 0x48) = 1;
    iVar4 = piVar5[0x10];
    if (iVar4 != 0) {
      iVar4 = (**(code **)(iVar4 + 0x20))(iVar4,5);
      piVar5 = piRam201081f0;
    }
    *(undefined1 *)(piVar5 + 0x14) = 1;
  }
  return iVar4;
}


