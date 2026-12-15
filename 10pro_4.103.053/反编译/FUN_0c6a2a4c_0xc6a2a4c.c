// FUN_0c6a2a4c @ 0xc6a2a4c  (thumb)

void FUN_0c6a2a4c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined1 uVar14;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_30;
  
  FUN_0ca4ef40(6,0,0x2cc65f54,0x2cc65e90,0x2cdcf638);
  FUN_0c6a21d8(param_3);
  uVar14 = (undefined1)((uint)in_stack_ffffffc0 >> 0x18);
  uRam20108b94 = param_2;
  switch(param_3) {
  case 4:
    if ((puRam20108ba0 == (undefined4 *)0x0) &&
       (puRam20108ba0 = (undefined4 *)func_0x0c596910(0x30), puRam20108ba0 == (undefined4 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc65ee4,0x2cc65e90,0x2cdcf608);
      return;
    }
    uVar5 = FUN_0ca41974(0x2cc65df0);
    puVar10 = puRam20108ba0;
    uVar5 = FUN_0c5f96d8(param_2,uVar5,1,0,0);
    puVar11 = puRam20108ba0;
    *puVar10 = uVar5;
    FUN_0c5f9860(*puVar11,0xffffff);
    uVar5 = FUN_0c89e6c8(param_2);
    func_0x0c596248(uVar5,0x150,0x1a8);
    func_0x0c595d88(uVar5,0x20,0);
    func_0x0c597290(uVar5,2,0,0x44);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar10[1] = uVar6;
    uVar7 = puRam20108ba0[1];
    uVar6 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[1],0xffffff,0);
    func_0x0c5964c0(puRam20108ba0[1],0x144);
    uVar7 = puRam20108ba0[1];
    uVar6 = FUN_0ca41974(uRam2cdc3d58);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c597290(puRam20108ba0[1],2,0,0);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar10[2] = uVar6;
    uVar7 = puRam20108ba0[2];
    uVar6 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[2],CONCAT13(uVar14,0xcccccc),0);
    func_0x0c596ca0(puRam20108ba0[2],0);
    func_0x0c5964c0(puRam20108ba0[2],0x144);
    uVar7 = puRam20108ba0[2];
    uVar6 = FUN_0ca41974(0x2cc65f00);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c596ac8(puRam20108ba0[2],puRam20108ba0[1],0xe,0,0x18);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar10[3] = uVar6;
    uVar7 = puRam20108ba0[3];
    uVar6 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[3],0xffffff,0);
    func_0x0c5964c0(puRam20108ba0[3],0x144);
    uVar7 = puRam20108ba0[3];
    uVar6 = FUN_0ca41974(uRam2cdcb9f4);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c596ac8(puRam20108ba0[3],puRam20108ba0[2],0xe,0,0x30);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar11 = puRam20108ba0;
    puVar10[4] = uVar6;
    uVar7 = puVar11[4];
    uVar6 = FUN_0c909348(0x20119ec0);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[4],0xcccccc,0);
    func_0x0c596ca0(puRam20108ba0[4],0);
    func_0x0c5964c0(puRam20108ba0[4],0x144);
    uVar7 = puRam20108ba0[4];
    uVar6 = FUN_0ca41974(uRam2cdcb9e4);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c596ac8(puRam20108ba0[4],puRam20108ba0[3],0xe,0,0x18);
    uVar6 = FUN_0c6a2518(uVar5,puRam20108ba0[4],0xe,0x20);
    puVar10 = puRam20108ba0;
    uVar7 = func_0x0c5965a8(uVar5);
    puVar10[6] = uVar7;
    func_0x0c5963e8(puRam20108ba0[6],0x2cc657f8);
    func_0x0c596ac8(puRam20108ba0[6],uVar6,0xe,0,7);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar11 = puRam20108ba0;
    puVar10[7] = uVar6;
    uVar7 = puVar11[7];
    uVar6 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[7],0xcccccc,0);
    func_0x0c596ca0(puRam20108ba0[7],0);
    func_0x0c5964c0(puRam20108ba0[7],0x144);
    uVar7 = puRam20108ba0[7];
    uVar6 = FUN_0ca41974(uRam2cdcb9e0);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c596ac8(puRam20108ba0[7],puRam20108ba0[6],0xe,0,0x26);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c5965a8(uVar5);
    puVar11 = puRam20108ba0;
    puVar10[9] = uVar6;
    func_0x0c5963e8(puVar11[9],0x2cc65f0c);
    func_0x0c596ac8(puRam20108ba0[9],puRam20108ba0[7],0xe,0,0x14);
    puVar10 = puRam20108ba0;
    uVar6 = func_0x0c597170(uVar5);
    puVar11 = puRam20108ba0;
    puVar10[10] = uVar6;
    uVar7 = puVar11[10];
    uVar6 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar7,uVar6,0);
    func_0x0c5966a0(puRam20108ba0[10],0xcccccc,0);
    func_0x0c596ca0(puRam20108ba0[10],0);
    func_0x0c5964c0(puRam20108ba0[10],0x144);
    uVar7 = puRam20108ba0[10];
    uVar6 = FUN_0ca41974(0x2cc65f30);
    func_0x0c595c20(uVar7,uVar6);
    func_0x0c596ac8(puRam20108ba0[10],puRam20108ba0[9],0xe,0,0x18);
    puVar10 = puRam20108ba0;
    uVar5 = func_0x0c597170(uVar5);
    puVar11 = puRam20108ba0;
    puVar10[0xb] = uVar5;
    uVar6 = puVar11[0xb];
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar6,uVar5,0);
    func_0x0c5966a0(puRam20108ba0[0xb],0xcccccc,0);
    func_0x0c596ca0(puRam20108ba0[0xb],0);
    func_0x0c5964c0(puRam20108ba0[0xb],0x144);
    uVar6 = puRam20108ba0[0xb];
    uVar5 = FUN_0ca41974(0x2cc5a948);
    func_0x0c595c20(uVar6,uVar5);
    func_0x0c596ac8(puRam20108ba0[0xb],puRam20108ba0[10],0xe,0,0x18);
    return;
  case 5:
  case 6:
  case 7:
    if (param_3 == 7) {
      iVar13 = 1;
    }
    else {
      iVar13 = 3;
    }
    if ((piRam20108b98 == (int *)0x0) &&
       (piRam20108b98 = (int *)func_0x0c596910(0x10), piRam20108b98 == (int *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc65f80,0x2cc65e90,0x2cdcf628);
    }
    else {
      piVar1 = piRam20108b98;
      iVar12 = FUN_0c5f96d8(param_2,uRam20108b90,1,0,0);
      *piVar1 = iVar12;
      FUN_0c5f9860(*piRam20108b98,0xffffff);
      iVar12 = 0;
      *(int *)(*piRam20108b98 + 0x18) = iVar13;
      uVar5 = FUN_0c89e6c8(param_2);
      func_0x0c596248(uVar5,0x150,0x1a8);
      func_0x0c595d88(uVar5,0x20,0);
      func_0x0c597290(uVar5,2,0,0x38);
      puVar10 = (undefined4 *)0x20108b7c;
      do {
        piVar1 = piRam20108b98;
        uVar14 = (undefined1)((uint)in_stack_ffffffc0 >> 0x18);
        iVar9 = func_0x0c597170(uVar5);
        piVar2 = piRam20108b98;
        piVar1[iVar12 + 1] = iVar9;
        iVar9 = piVar2[iVar12 + 1];
        uVar6 = FUN_0c909348(0x20119ec0);
        func_0x0c595d58(iVar9,uVar6,0);
        in_stack_ffffffc0 = CONCAT13(uVar14,0xffffff);
        func_0x0c5966a0(piRam20108b98[iVar12 + 1],in_stack_ffffffc0,0);
        func_0x0c5964c0(piRam20108b98[iVar12 + 1],0x144);
        iVar9 = iVar12 + 1;
        iVar12 = iVar12 + 1;
        func_0x0c595c20(piRam20108b98[iVar9],*puVar10);
        puVar10 = puVar10 + 1;
      } while (iVar13 != iVar12);
      func_0x0c597290(piRam20108b98[1],2,0,0xc);
      if (iVar13 != 1) {
        func_0x0c596ac8(piRam20108b98[2],piRam20108b98[1],0xe,0,0x14);
        func_0x0c596ac8(piRam20108b98[3],piRam20108b98[2],0xe,0,0x14);
      }
    }
    break;
  case 8:
    if ((puRam20108b9c == (undefined4 *)0x0) &&
       (puRam20108b9c = (undefined4 *)func_0x0c596910(0x2c), puRam20108b9c == (undefined4 *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc65ec0,0x2cc65e90,0x2cdcf618);
      return;
    }
    uVar5 = FUN_0ca41974(0x2cc65dec);
    puVar10 = puRam20108b9c;
    uVar5 = FUN_0c5f96d8(param_2,uVar5,1,0,0);
    puVar11 = puRam20108b9c;
    *puVar10 = uVar5;
    FUN_0c5f9860(*puVar11,0xffffff);
    uVar5 = FUN_0c89e6c8(param_2);
    func_0x0c596248(uVar5,0x150,0x1a8);
    func_0x0c595d88(uVar5,0x20,0);
    func_0x0c597290(uVar5,2,0,0x38);
    iVar13 = 0;
    puVar10 = (undefined4 *)0x20108b68;
    puVar11 = (undefined4 *)0x20108b7c;
    do {
      puVar3 = puRam20108b9c;
      uVar6 = func_0x0c597170(uVar5);
      puVar4 = puRam20108b9c;
      puVar3[iVar13 + 1] = uVar6;
      uVar7 = puVar4[iVar13 + 1];
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar7,uVar6,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
      func_0x0c5966a0(puRam20108b9c[iVar13 + 1],uStack_30,0);
      func_0x0c5964c0(puRam20108b9c[iVar13 + 1],0x144);
      func_0x0c595c20(puRam20108b9c[iVar13 + 1],*puVar11);
      puVar3 = puRam20108b9c;
      uVar6 = func_0x0c597170(uVar5);
      puVar4 = puRam20108b9c;
      iVar12 = iVar13 + 6;
      puVar3[iVar12] = uVar6;
      uVar7 = puVar4[iVar12];
      uVar6 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar7,uVar6,0);
      func_0x0c5966a0(puRam20108b9c[iVar12],0xffffff,0);
      func_0x0c5964c0(puRam20108b9c[iVar12],0x144);
      iVar13 = iVar13 + 1;
      func_0x0c595c20(puRam20108b9c[iVar12],*puVar10);
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar13 != 5);
    func_0x0c597290(puRam20108b9c[1],2,0,0xc);
    func_0x0c596ac8(puRam20108b9c[6],puRam20108b9c[1],0xe,0,0x14);
    iVar13 = 1;
    do {
      func_0x0c596ac8(puRam20108b9c[iVar13 + 1],puRam20108b9c[iVar13 + 5],0xe,0,0x14);
      iVar12 = iVar13 + 1;
      iVar9 = iVar13 + 6;
      iVar13 = iVar13 + 1;
      func_0x0c596ac8(puRam20108b9c[iVar9],puRam20108b9c[iVar12],0xe,0,0x14);
    } while (iVar13 != 5);
    return;
  case 9:
    uVar5 = FUN_0ca41974(uRam2cdcb9f4);
    FUN_0c5f96d8(param_2,uVar5,1,0,0);
    uVar5 = FUN_0c89e6c8(param_2);
    func_0x0c596248(uVar5,0x150,0x1a8);
    func_0x0c595d88(uVar5,0x20,0);
    func_0x0c597290(uVar5,2,0,0x38);
    uVar6 = FUN_0c6a2518(uVar5,uVar5,2,0x14);
    uVar7 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar7,0x2cc657f8);
    func_0x0c596ac8(uVar7,uVar6,0xe,0,4);
    uVar6 = func_0x0c597170(uVar5);
    uVar8 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar6,uVar8,0);
    func_0x0c5966a0(uVar6,0xe5e5e5,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    uVar8 = FUN_0ca41974(0x2cc65f9c);
    func_0x0c595c20(uVar6,uVar8);
    func_0x0c596ac8(uVar6,uVar7,0xe,0,0x13);
    uVar7 = func_0x0c5965a8(uVar5);
    func_0x0c5963e8(uVar7,0x2cc65f0c);
    func_0x0c596ac8(uVar7,uVar6,0xe,0,8);
    uVar6 = func_0x0c597170(uVar5);
    uVar8 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar6,uVar8,0);
    func_0x0c5966a0(uVar6,0xe5e5e5,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    uVar8 = FUN_0ca41974(uRam2cdcb9e0);
    func_0x0c595c20(uVar6,uVar8);
    func_0x0c596ac8(uVar6,uVar7,0xe,0,8);
    uVar7 = func_0x0c597170(uVar5);
    uVar8 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar7,uVar8,0);
    func_0x0c5966a0(uVar7,0xe5e5e5,0);
    func_0x0c596ca0(uVar7,0);
    func_0x0c5964c0(uVar7,0x144);
    uVar8 = FUN_0ca41974(0x2cc65fbc);
    func_0x0c595c20(uVar7,uVar8);
    func_0x0c596ac8(uVar7,uVar6,0xe,0,0x14);
    uVar5 = func_0x0c597170(uVar5);
    uVar6 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar5,uVar6,0);
    func_0x0c5966a0(uVar5,0xe5e5e5,0);
    func_0x0c596ca0(uVar5,0);
    func_0x0c5964c0(uVar5,0x144);
    uVar6 = FUN_0ca41974(0x2cc5a948);
    func_0x0c595c20(uVar5,uVar6);
    func_0x0c596ac8(uVar5,uVar7,0xe,0,0x14);
  }
  return;
}


