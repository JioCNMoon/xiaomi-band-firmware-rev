// FUN_0c6a2e38 @ 0xc6a2e38  (thumb)

void FUN_0c6a2e38(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 uVar12;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_30;
  
  uVar12 = (undefined1)((uint)in_stack_ffffffc0 >> 0x18);
  if (param_2 != 0x12) {
    return;
  }
  if (puRam20108ba0 == (undefined4 *)0x0) {
    if (puRam20108b9c == (undefined4 *)0x0) {
      if (piRam20108b98 == (int *)0x0) {
        return;
      }
      if (*piRam20108b98 != 0) {
        iVar11 = *(int *)(*piRam20108b98 + 0x18);
        FUN_0c6a21d8(iVar11);
        if (iVar11 == 7) {
          FUN_0c5f97ec(*piRam20108b98,uRam20108b90);
          iVar11 = 1;
        }
        else {
          FUN_0c5f97ec(*piRam20108b98,uRam20108b90);
          iVar11 = 3;
        }
        iVar10 = 0;
        puVar7 = (undefined4 *)0x20108b7c;
        do {
          iVar1 = iVar10 + 1;
          iVar10 = iVar10 + 1;
          func_0x0c595c20(piRam20108b98[iVar1],*puVar7);
          puVar7 = puVar7 + 1;
        } while (iVar10 != iVar11);
        func_0x0c597290(piRam20108b98[1],2,0,0xc);
        if (iVar10 == 1) {
          return;
        }
        func_0x0c596ac8(piRam20108b98[2],piRam20108b98[1],0xe,0,0x14);
        func_0x0c596ac8(piRam20108b98[3],piRam20108b98[2],0xe,0,0x14);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc6600c,0x2cc65e90,0x2cdcf5bc);
      return;
    }
    if (iRam20108b94 != 0) {
      FUN_0c6a21d8(8);
      func_0x0c5972e8(iRam20108b94);
      if (puRam20108ba0 != (undefined4 *)0x0) {
        func_0x0c596e18(puRam20108ba0,0,0x30);
      }
      if (puRam20108b9c != (undefined4 *)0x0) {
        func_0x0c596e18(puRam20108b9c,0,0x2c);
      }
      piVar2 = piRam20108b98;
      if (piRam20108b98 != (int *)0x0) {
        *piRam20108b98 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
      }
      iVar11 = iRam20108b94;
      if ((puRam20108b9c == (undefined4 *)0x0) &&
         (puRam20108b9c = (undefined4 *)func_0x0c596910(0x2c), puRam20108b9c == (undefined4 *)0x0))
      {
        FUN_0ca4ef40(3,0,0x2cc65ec0,0x2cc65e90,0x2cdcf618);
        return;
      }
      uVar5 = FUN_0ca41974(0x2cc65dec);
      puVar7 = puRam20108b9c;
      uVar5 = FUN_0c5f96d8(iVar11,uVar5,1,0,0);
      puVar8 = puRam20108b9c;
      *puVar7 = uVar5;
      FUN_0c5f9860(*puVar8,0xffffff);
      uVar5 = FUN_0c89e6c8(iVar11);
      func_0x0c596248(uVar5,0x150,0x1a8);
      func_0x0c595d88(uVar5,0x20,0);
      func_0x0c597290(uVar5,2,0,0x38);
      iVar11 = 0;
      puVar7 = (undefined4 *)0x20108b68;
      puVar8 = (undefined4 *)0x20108b7c;
      do {
        puVar3 = puRam20108b9c;
        uVar6 = func_0x0c597170(uVar5);
        puVar4 = puRam20108b9c;
        puVar3[iVar11 + 1] = uVar6;
        uVar9 = puVar4[iVar11 + 1];
        uVar6 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(uVar9,uVar6,0);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
        func_0x0c5966a0(puRam20108b9c[iVar11 + 1],uStack_30,0);
        func_0x0c5964c0(puRam20108b9c[iVar11 + 1],0x144);
        func_0x0c595c20(puRam20108b9c[iVar11 + 1],*puVar8);
        puVar3 = puRam20108b9c;
        uVar6 = func_0x0c597170(uVar5);
        puVar4 = puRam20108b9c;
        iVar10 = iVar11 + 6;
        puVar3[iVar10] = uVar6;
        uVar9 = puVar4[iVar10];
        uVar6 = FUN_0c909348(0x20119ec0);
        func_0x0c595d58(uVar9,uVar6,0);
        func_0x0c5966a0(puRam20108b9c[iVar10],0xffffff,0);
        func_0x0c5964c0(puRam20108b9c[iVar10],0x144);
        iVar11 = iVar11 + 1;
        func_0x0c595c20(puRam20108b9c[iVar10],*puVar7);
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar11 != 5);
      func_0x0c597290(puRam20108b9c[1],2,0,0xc);
      func_0x0c596ac8(puRam20108b9c[6],puRam20108b9c[1],0xe,0,0x14);
      iVar11 = 1;
      do {
        func_0x0c596ac8(puRam20108b9c[iVar11 + 1],puRam20108b9c[iVar11 + 5],0xe,0,0x14);
        iVar10 = iVar11 + 1;
        iVar1 = iVar11 + 6;
        iVar11 = iVar11 + 1;
        func_0x0c596ac8(puRam20108b9c[iVar1],puRam20108b9c[iVar10],0xe,0,0x14);
      } while (iVar11 != 5);
      return;
    }
    uVar5 = 0x2cdcf5d4;
  }
  else {
    if (iRam20108b94 != 0) {
      func_0x0c5972e8();
      if (puRam20108ba0 != (undefined4 *)0x0) {
        func_0x0c596e18(puRam20108ba0,0,0x30);
      }
      if (puRam20108b9c != (undefined4 *)0x0) {
        func_0x0c596e18(puRam20108b9c,0,0x2c);
      }
      piVar2 = piRam20108b98;
      if (piRam20108b98 != (int *)0x0) {
        *piRam20108b98 = 0;
        piVar2[1] = 0;
        piVar2[2] = 0;
        piVar2[3] = 0;
      }
      iVar11 = iRam20108b94;
      if ((puRam20108ba0 == (undefined4 *)0x0) &&
         (puRam20108ba0 = (undefined4 *)func_0x0c596910(0x30), puRam20108ba0 == (undefined4 *)0x0))
      {
        FUN_0ca4ef40(3,0,0x2cc65ee4,0x2cc65e90,0x2cdcf608);
        return;
      }
      uVar5 = FUN_0ca41974(0x2cc65df0);
      puVar7 = puRam20108ba0;
      uVar5 = FUN_0c5f96d8(iVar11,uVar5,1,0,0);
      puVar8 = puRam20108ba0;
      *puVar7 = uVar5;
      FUN_0c5f9860(*puVar8,0xffffff);
      uVar5 = FUN_0c89e6c8(iVar11);
      func_0x0c596248(uVar5,0x150,0x1a8);
      func_0x0c595d88(uVar5,0x20,0);
      func_0x0c597290(uVar5,2,0,0x44);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar7[1] = uVar6;
      uVar9 = puRam20108ba0[1];
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[1],0xffffff,0);
      func_0x0c5964c0(puRam20108ba0[1],0x144);
      uVar9 = puRam20108ba0[1];
      uVar6 = FUN_0ca41974(uRam2cdc3d58);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c597290(puRam20108ba0[1],2,0,0);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar7[2] = uVar6;
      uVar9 = puRam20108ba0[2];
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[2],CONCAT13(uVar12,0xcccccc),0);
      func_0x0c596ca0(puRam20108ba0[2],0);
      func_0x0c5964c0(puRam20108ba0[2],0x144);
      uVar9 = puRam20108ba0[2];
      uVar6 = FUN_0ca41974(0x2cc65f00);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c596ac8(puRam20108ba0[2],puRam20108ba0[1],0xe,0,0x18);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar7[3] = uVar6;
      uVar9 = puRam20108ba0[3];
      uVar6 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[3],0xffffff,0);
      func_0x0c5964c0(puRam20108ba0[3],0x144);
      uVar9 = puRam20108ba0[3];
      uVar6 = FUN_0ca41974(uRam2cdcb9f4);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c596ac8(puRam20108ba0[3],puRam20108ba0[2],0xe,0,0x30);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar8 = puRam20108ba0;
      puVar7[4] = uVar6;
      uVar9 = puVar8[4];
      uVar6 = FUN_0c909348(0x20119ec0);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[4],0xcccccc,0);
      func_0x0c596ca0(puRam20108ba0[4],0);
      func_0x0c5964c0(puRam20108ba0[4],0x144);
      uVar9 = puRam20108ba0[4];
      uVar6 = FUN_0ca41974(uRam2cdcb9e4);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c596ac8(puRam20108ba0[4],puRam20108ba0[3],0xe,0,0x18);
      uVar6 = FUN_0c6a2518(uVar5,puRam20108ba0[4],0xe,0x20);
      puVar7 = puRam20108ba0;
      uVar9 = func_0x0c5965a8(uVar5);
      puVar7[6] = uVar9;
      func_0x0c5963e8(puRam20108ba0[6],0x2cc657f8);
      func_0x0c596ac8(puRam20108ba0[6],uVar6,0xe,0,7);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar8 = puRam20108ba0;
      puVar7[7] = uVar6;
      uVar9 = puVar8[7];
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[7],0xcccccc,0);
      func_0x0c596ca0(puRam20108ba0[7],0);
      func_0x0c5964c0(puRam20108ba0[7],0x144);
      uVar9 = puRam20108ba0[7];
      uVar6 = FUN_0ca41974(uRam2cdcb9e0);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c596ac8(puRam20108ba0[7],puRam20108ba0[6],0xe,0,0x26);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c5965a8(uVar5);
      puVar8 = puRam20108ba0;
      puVar7[9] = uVar6;
      func_0x0c5963e8(puVar8[9],0x2cc65f0c);
      func_0x0c596ac8(puRam20108ba0[9],puRam20108ba0[7],0xe,0,0x14);
      puVar7 = puRam20108ba0;
      uVar6 = func_0x0c597170(uVar5);
      puVar8 = puRam20108ba0;
      puVar7[10] = uVar6;
      uVar9 = puVar8[10];
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar9,uVar6,0);
      func_0x0c5966a0(puRam20108ba0[10],0xcccccc,0);
      func_0x0c596ca0(puRam20108ba0[10],0);
      func_0x0c5964c0(puRam20108ba0[10],0x144);
      uVar9 = puRam20108ba0[10];
      uVar6 = FUN_0ca41974(0x2cc65f30);
      func_0x0c595c20(uVar9,uVar6);
      func_0x0c596ac8(puRam20108ba0[10],puRam20108ba0[9],0xe,0,0x18);
      puVar7 = puRam20108ba0;
      uVar5 = func_0x0c597170(uVar5);
      puVar8 = puRam20108ba0;
      puVar7[0xb] = uVar5;
      uVar6 = puVar8[0xb];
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
    }
    uVar5 = 0x2cdcf5f0;
  }
  FUN_0ca4ef40(3,0,0x2cc65fd8,0x2cc65e90,uVar5);
  return;
}


