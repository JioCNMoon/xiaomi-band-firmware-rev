// FUN_0c68fb8c @ 0xc68fb8c  (thumb)

int FUN_0c68fb8c(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 auStack_fc [29];
  int aiStack_88 [21];
  char cStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  uint uVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar4 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
  if ((iVar4 == 0) || (iVar4 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar4 == 0)) {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)((int)param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined2 *)((int)param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 9) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 0;
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    func_0x0c596e18(param_1 + 7,0,0x50);
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    *(undefined1 *)((int)param_1 + 0x1a) = 0;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    func_0x0c596e18(param_1 + 0x1b,0,200);
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *(undefined1 *)((int)param_1 + 0x135) = 0;
    *(undefined1 *)((int)param_1 + 0x136) = 0;
    *(undefined1 *)((int)param_1 + 0x137) = 0;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    *(undefined1 *)((int)param_1 + 0x13a) = 0;
    *(undefined1 *)((int)param_1 + 0x13b) = 0;
    *(undefined1 *)(param_1 + 0x4f) = 0;
    *(undefined1 *)((int)param_1 + 0x13d) = 0;
    *(undefined1 *)((int)param_1 + 0x13e) = 0;
    *(undefined1 *)((int)param_1 + 0x13f) = 0;
    param_1[0x50] = 0;
    *(undefined1 *)(param_1 + 0x51) = 0;
    *(undefined4 *)((int)param_1 + 0x145) = 0;
    *(undefined4 *)((int)param_1 + 0x149) = 0;
    iVar4 = FUN_0c65f4d0(0x2cc62500);
    FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc61a9c,0x2cdce608,0x2cc62500,iVar4,0xe4);
    if (iVar4 == 0xe4) {
      func_0x0c596e18(&uStack_10c,0,0xe4);
      iVar4 = FUN_0c65f300(0x2cc62500,0,&uStack_10c,0xe4);
      if (iVar4 == 0) {
        *(undefined2 *)(param_1 + 1) = (undefined2)uStack_10c;
        *param_1 = uStack_108;
        *(undefined1 *)((int)param_1 + 0x143) = uStack_2c;
        if (uStack_104._3_1_ != '\0') {
          *(undefined1 *)((int)param_1 + 7) = (undefined1)uStack_100;
        }
        if (uStack_100._1_1_ != '\0') {
          *(undefined1 *)(param_1 + 2) = uStack_100._2_1_;
        }
        if (cStack_34 != '\0') {
          param_1[3] = uStack_30;
        }
        uVar7 = uStack_104 >> 0x10 & 0xff;
        uVar6 = (undefined1)(uStack_104 >> 0x10);
        uVar2 = uVar7;
        if (9 < uVar7) {
          uVar2 = 10;
        }
        if (uVar7 != 0) {
          uVar6 = 1;
        }
        *(undefined1 *)((int)param_1 + 6) = uVar6;
        param_1[6] = uVar2;
        func_0x0c595e30(param_1 + 0x1b,auStack_fc,uVar2 * 0x14);
      }
    }
    iVar4 = FUN_0c65f4d0(0x2cc62514);
    FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc61a9c,0x2cdce608,0x2cc62514,iVar4,0x10);
    if (iVar4 == 0x10) {
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      iVar4 = FUN_0c65f300(0x2cc62514,0,&uStack_10c,0x10);
      if (iVar4 == 0) {
        param_1[0x4d] = uStack_10c;
        param_1[0x4e] = uStack_108;
        param_1[0x4f] = uStack_104;
        *(undefined2 *)(param_1 + 0x50) = (undefined2)uStack_100;
        *(undefined1 *)((int)param_1 + 0x142) = uStack_100._2_1_;
      }
    }
    iVar4 = FUN_0c68c6ac(param_1,0x14d);
    if (iVar4 != 0) {
      FUN_0c65f510(0x2cc62500);
      FUN_0c65f510(0x2cc62514);
      FUN_0c65f510(0x2cc62528);
      FUN_0c54bedc(0x2cc6253c);
      uVar5 = 0x2cc6255c;
      goto FUN_0c54c278;
    }
  }
  else {
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)((int)param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 3) = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined2 *)((int)param_1 + 7) = 0;
    *(undefined2 *)((int)param_1 + 9) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined1 *)((int)param_1 + 0x12) = 0;
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 0x15) = 0;
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    func_0x0c596e18(param_1 + 7,0,0x50);
    *(undefined1 *)(param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    *(undefined1 *)((int)param_1 + 0x1a) = 0;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    func_0x0c596e18(param_1 + 0x1b,0,200);
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *(undefined1 *)((int)param_1 + 0x135) = 0;
    *(undefined1 *)((int)param_1 + 0x136) = 0;
    *(undefined1 *)((int)param_1 + 0x137) = 0;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    *(undefined1 *)((int)param_1 + 0x13a) = 0;
    *(undefined1 *)((int)param_1 + 0x13b) = 0;
    *(undefined1 *)(param_1 + 0x4f) = 0;
    *(undefined1 *)((int)param_1 + 0x13d) = 0;
    *(undefined1 *)((int)param_1 + 0x13e) = 0;
    *(undefined1 *)((int)param_1 + 0x13f) = 0;
    param_1[0x50] = 0;
    *(undefined1 *)(param_1 + 0x51) = 0;
    *(undefined4 *)((int)param_1 + 0x145) = 0;
    *(undefined4 *)((int)param_1 + 0x149) = 0;
    iVar4 = FUN_0c65f4d0(0x2cc62500);
    FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc61a9c,0x2cdce5f8,0x2cc62500,iVar4,0x14);
    if (iVar4 == 0x14) {
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      auStack_fc[0] = 0;
      iVar4 = FUN_0c65f300(0x2cc62500,0,&uStack_10c,0x14);
      if (iVar4 == 0) {
        *(undefined2 *)(param_1 + 1) = (undefined2)uStack_10c;
        *param_1 = uStack_108;
        *(undefined2 *)((int)param_1 + 7) = uStack_104._2_2_;
        param_1[4] = auStack_fc[0];
        *(undefined1 *)((int)param_1 + 6) = uStack_10c._2_1_;
        param_1[3] = uStack_100;
      }
    }
    uVar2 = FUN_0c65f4d0(0x2cc62578);
    uVar5 = 200;
    FUN_0ca4ef40(6,0,0x2cc62590,0x2cc61a9c,0x2cdce5f8,0x2cc62578,uVar2,0x14,200);
    if ((uVar2 - 1 < 200) &&
       ((undefined *)(uVar2 * -0x33333333 + 0x19999998 >> 2 | uVar2 * 0x40000000) < &UNK_0ccccccd))
    {
      func_0x0c596e18(&uStack_10c,0,200);
      iVar4 = FUN_0c65f300(0x2cc62578,0,&uStack_10c,uVar2);
      if (iVar4 == 0) {
        func_0x0c595e30(param_1 + 0x1b,&uStack_10c,uVar2);
        param_1[6] = uVar2 / 0x14;
      }
    }
    iVar4 = FUN_0c65f4d0(0x2cc62514);
    FUN_0ca4ef40(6,0,0x2cc45b50,0x2cc61a9c,0x2cdce5f8,0x2cc62514,iVar4,0x10,uVar5);
    if (iVar4 == 0x10) {
      uStack_10c = 0;
      uStack_108 = 0;
      uStack_104 = 0;
      uStack_100 = 0;
      iVar4 = FUN_0c65f300(0x2cc62514,0,&uStack_10c,0x10);
      if (iVar4 == 0) {
        param_1[0x4d] = uStack_10c;
        param_1[0x4e] = uStack_108;
        param_1[0x4f] = uStack_104;
        *(undefined2 *)(param_1 + 0x50) = (undefined2)uStack_100;
        *(undefined1 *)((int)param_1 + 0x142) = uStack_100._2_1_;
      }
    }
    iVar4 = FUN_0c68c6ac(param_1,0x14d);
    if (iVar4 != 0) {
      FUN_0c65f510(0x2cc62500);
      FUN_0c65f510(0x2cc62578);
      FUN_0c65f510(0x2cc62514);
      uVar5 = 0x2cc6253c;
FUN_0c54c278:
      FUN_0c54bedc(uVar5);
      while( true ) {
        func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
        iVar4 = FUN_0ca21698(1,0x80001,0);
        if (iVar4 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          iVar1 = *piVar3;
        }
        else {
          iVar1 = FUN_0ca5cb7c(iVar4,aiStack_88,0x6e);
          if (-1 < iVar1) goto LAB_0c54c2aa;
          piVar3 = (int *)FUN_0ca40254();
          iVar1 = *piVar3;
          FUN_0ca2661c(iVar4);
        }
        iVar4 = -iVar1;
        if (iVar4 != -2) break;
        FUN_0ca545cc(1000);
      }
      if (-1 < iVar4) {
LAB_0c54c2aa:
        iVar1 = FUN_0ca5cf98(iVar4,0x2cd296dc,1,0);
        if ((iVar1 < 0) ||
           (uVar2 = FUN_0ca5ce20(iVar4,aiStack_88,4,0), iVar1 = aiStack_88[0], uVar2 < 4)) {
          piVar3 = (int *)FUN_0ca40254();
          iVar1 = -*piVar3;
        }
        FUN_0ca2661c(iVar4);
        iVar4 = iVar1;
      }
      return iVar4;
    }
  }
  return iVar4;
}


