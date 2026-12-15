// FUN_0c84b264 @ 0xc84b264  (thumb)

void FUN_0c84b264(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined1 auStack_1c8 [80];
  undefined1 auStack_178 [80];
  undefined1 auStack_128 [80];
  undefined1 auStack_d8 [80];
  undefined1 auStack_88 [60];
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  uStack_28 = 0x2cdefb3c;
  FUN_0ca4ef40(6,0,0x2ccbbee4,0x2ccbb310);
  if (param_2 == 0) {
    uStack_28 = 0x2cdefb3c;
    FUN_0ca4ef40(3,0,0x2ccbbf04,0x2ccbb310);
    return;
  }
  if (piRam201164d0 == (int *)0x0) {
    piVar9 = (int *)func_0x0c596910(0x48);
    piRam201164d0 = piVar9;
    iVar8 = func_0x0c596910(0x10);
    *piVar9 = iVar8;
  }
  FUN_0c909258(param_2);
  piVar9 = piRam201164d0;
  *(undefined1 *)(piRam201164d0 + 3) = 0xff;
  iVar8 = FUN_0c842134();
  piVar1 = piRam201164d0;
  piVar9[1] = iVar8;
  iVar8 = piVar1[1];
  if (iVar8 == 0) {
    uStack_28 = 0x2cdefb3c;
    FUN_0ca4ef40(3,0,0x2ccbbf24,0x2ccbb310);
    return;
  }
  (**(code **)(iVar8 + 0x44))(iVar8,0xc84a4fd,param_2);
  (**(code **)(piRam201164d0[1] + 0x4c))(piRam201164d0[1],0xc84a4ad,param_2);
  (**(code **)(piRam201164d0[1] + 0x48))(piRam201164d0[1],0xc84a499,param_2);
  (**(code **)(piRam201164d0[1] + 0x50))(piRam201164d0[1],0xc84a485,param_2);
  (**(code **)(piRam201164d0[1] + 0x68))(piRam201164d0[1],0xc84a4c1,param_2);
  (**(code **)(piRam201164d0[1] + 0x70))(piRam201164d0[1],0xc84a471,param_2);
  (**(code **)(piRam201164d0[1] + 0x18))(piRam201164d0[1],0);
  piVar9 = piRam201164d0;
  *(int *)(*piRam201164d0 + 8) = param_2;
  *(undefined4 *)(*piVar9 + 4) = 0;
  *(undefined1 *)(*piVar9 + 0xe) = 1;
  if (param_3 != 0) {
    iStack_24 = (int)(char)param_3;
    if (iStack_24 == 6) {
      uStack_28 = 0x2cdefb3c;
      FUN_0ca4ef40(6,0,0x2ccbbf48,0x2ccbb310);
      *(undefined1 *)(piRam201164d0 + 3) = 0;
LAB_0c84b3c6:
      iStack_24 = 0;
    }
    else {
      if (2 < (param_3 - 1U & 0xff)) {
        uStack_28 = 0x2cdefb3c;
        FUN_0ca4ef40(6,0,0x2ccbbf68,0x2ccbb310);
        *(undefined1 *)(piRam201164d0 + 3) = 0;
        goto LAB_0c84b3c6;
      }
      *(char *)(piVar9 + 3) = (char)param_3;
    }
    uStack_28 = 0x2cdefb3c;
    FUN_0ca4ef40(6,0,0x2cc5eea0,0x2ccbb310);
    piVar9 = piRam201164d0;
  }
  if ((piVar9[0xd] == 0) || (*(char *)(piVar9[0xd] + 0x69) == '\0')) {
    if (*(byte *)(piVar9 + 9) - 1 < 2) {
      uStack_30 = 0x2cdefb20;
      FUN_0ca4ef40(6,0,0x2ccbbe14,0x2ccbb310);
      func_0x0c5975c0(param_2,0);
      func_0x0c595bc8(param_2,0);
      func_0x0c596568(param_2,0);
      func_0x0c595d88(param_2,0);
      func_0x0c596f60(param_2,0);
      iVar8 = *piRam201164d0;
      uVar2 = func_0x0c595bb0(param_2);
      piVar9 = piRam201164d0;
      *(undefined4 *)(iVar8 + 4) = uVar2;
      func_0x0c597388(*(undefined4 *)(*piVar9 + 4));
      FUN_0c909258(*(undefined4 *)(*piRam201164d0 + 4));
      func_0x0c596248(*(undefined4 *)(*piRam201164d0 + 4),0x150,0x1e0);
      uVar7 = FUN_0c87f110(*(undefined4 *)(*piRam201164d0 + 4));
      FUN_0c87f144(uVar7,0x70);
      FUN_0c87f12c(uVar7,0x2cc4cdd0);
      uVar3 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
      uVar2 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar3,uVar2,0);
      func_0x0c596ca0(uVar3,0);
      func_0x0c5964c0(uVar3,0x144);
      func_0x0c595b38(uVar3,2,0);
      uVar2 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
      func_0x0c596cf0(uVar2,1);
      uVar4 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(uVar2,uVar4,0);
      uVar4 = FUN_0ca41974(uRam2cdc3d90);
      func_0x0c595c20(uVar2,uVar4);
      uStack_28 = CONCAT13(uStack_28._3_1_,0xe50000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0xe5e5);
      func_0x0c5966a0(uVar2,uStack_28,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c596ca0(uVar2,0);
      func_0x0c5964c0(uVar2,0x144);
      uVar4 = FUN_0c8753e0(*(undefined4 *)(*piRam201164d0 + 4));
      func_0x0c596248(uVar4,0x148,0x58);
      iStack_24 = CONCAT13(iStack_24._3_1_,0x1f1f1f);
      func_0x0c5964d0(uVar4,iStack_24,0);
      uVar5 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar4,uVar5,0);
      uVar5 = FUN_0ca41974(0x2ccbbe3c);
      FUN_0c8755f8(uVar4,0x2cbe8de4,uVar5);
      func_0x0c595e50(uVar4,0xc84b495,7,0);
      func_0x0c5964b8(uVar4,1);
      if ((char)piRam201164d0[9] == '\x01') {
        func_0x0c5963e8(uVar7,0x2cc49884);
        uVar5 = FUN_0ca41974(uRam2cdc3d94);
        func_0x0c595c20(uVar3,uVar5);
        func_0x0c5964b8(uVar2,1);
        func_0x0c5974f0(*(undefined4 *)(*piRam201164d0 + 4));
        iVar8 = func_0x0c596da8(uVar3);
        iVar6 = func_0x0c596da8(uVar2);
        if (0x98 < iVar6 + 8 + iVar8) {
          func_0x0c597290(uVar7,2,0,0x18);
          uStack_30 = 0x18;
          func_0x0c596ac8(uVar3,uVar7,0xe,0);
          uStack_30 = 8;
          func_0x0c596ac8(uVar2,uVar3,0xe,0);
          goto LAB_0c84ae5c;
        }
        func_0x0c597290(uVar7,2,0,0x4c);
        uStack_30 = 0x18;
        func_0x0c596ac8(uVar3,uVar7,0xe,0);
        uStack_30 = 8;
        func_0x0c596ac8(uVar2,uVar3,0xe,0);
      }
      else {
        uVar2 = FUN_0ca41974(0x2ccbbe4c);
        func_0x0c595c20(uVar3,uVar2);
        func_0x0c5974f0(*(undefined4 *)(*piRam201164d0 + 4));
        iVar8 = func_0x0c596da8(uVar3);
        if (0x98 < iVar8) {
          func_0x0c597290(uVar7,2,0,0x18);
          uStack_30 = 0x18;
          func_0x0c596ac8(uVar3,uVar7,0xe,0);
          uVar2 = uVar3;
LAB_0c84ae5c:
          uStack_30 = 0x18;
          func_0x0c596ac8(uVar4,uVar2,0xe,0);
          goto LAB_0c84ae10;
        }
        func_0x0c597290(uVar7,2,0,0x4c);
        uStack_30 = 0x18;
        func_0x0c596ac8(uVar3,uVar7,0xe,0);
      }
      func_0x0c597290(uVar4,2,0,0x184);
LAB_0c84ae10:
      (**(code **)(piRam201164d0[1] + 0x5c))
                (piRam201164d0[1],0xc84af59,*(undefined4 *)(*piRam201164d0 + 4),0);
      uRam201164c8 = FUN_0ca4fa14(0);
      uRam200ea4a8 = 0xe;
      return;
    }
    if (*(byte *)(piVar9 + 9) == 4) goto FUN_0c84b010;
    iVar8 = piVar9[10];
    piVar9[2] = iVar8;
  }
  else {
    iVar8 = piVar9[10];
    piVar9[2] = iVar8;
  }
  if ((iVar8 == 0) && (piVar9[2] = piVar9[0xb], piVar9[0xb] == 0)) {
    pcVar10 = (char *)piVar9[0xc];
    if ((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) {
      piVar9[2] = *(int *)(pcVar10 + 4);
      uStack_28 = 0x2cdefb3c;
      FUN_0ca4ef40(6,0,0x2ccbbfa0,0x2ccbb310);
      if (piRam201164d0[2] != 0) goto FUN_0c84a78c;
    }
    uStack_28 = 0x2cdefb3c;
    FUN_0ca4ef40(3,0,0x2ccbbf84,0x2ccbb310);
FUN_0c84b010:
    uStack_30 = 0x2cdefaf0;
    FUN_0ca4ef40(6,0,0x2ccbbea0,0x2ccbb310);
    func_0x0c5975c0(param_2,0);
    func_0x0c595bc8(param_2,0);
    func_0x0c596568(param_2,0);
    func_0x0c595d88(param_2,0);
    func_0x0c596f60(param_2,0);
    iVar8 = *piRam201164d0;
    uVar2 = FUN_0c89e6c8(param_2);
    piVar9 = piRam201164d0;
    *(undefined4 *)(iVar8 + 4) = uVar2;
    FUN_0c89e70c(*(undefined4 *)(*piVar9 + 4),2);
    func_0x0c596078(*(undefined4 *)(*piRam201164d0 + 4),0xc);
    FUN_0c909258(*(undefined4 *)(*piRam201164d0 + 4));
    func_0x0c596248(*(undefined4 *)(*piRam201164d0 + 4),0x150,0x1e0);
    func_0x0c596128(*(undefined4 *)(*piRam201164d0 + 4),1);
    func_0x0c595d68(*(undefined4 *)(*piRam201164d0 + 4),0,2);
    func_0x0c596568(*(undefined4 *)(*piRam201164d0 + 4),0x18,0);
    uVar2 = *(undefined4 *)(*piRam201164d0 + 4);
    func_0x0c596f00(uVar2,0x30,0);
    func_0x0c597180(uVar2,0x30,0);
    uVar2 = FUN_0c87f110(*(undefined4 *)(*piRam201164d0 + 4));
    FUN_0c87f144(uVar2,0x70);
    func_0x0c597238(uVar2,100,0);
    FUN_0c87f12c(uVar2,0x2cc4cdd0);
    uVar2 = func_0x0c597170(*(undefined4 *)(*piRam201164d0 + 4));
    uVar7 = FUN_0ca41974(0x2ccbbec4);
    func_0x0c595c20(uVar2,uVar7);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x144);
    FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
    iStack_24 = CONCAT13(iStack_24._3_1_,0xffffff);
    func_0x0c5966a0(uVar2,iStack_24,0);
    func_0x0c595b38(uVar2,2,0);
    func_0x0c597100(uVar2,0);
    func_0x0c596d20(uVar2,0);
    uVar2 = FUN_0c8753e0(*(undefined4 *)(*piRam201164d0 + 4));
    func_0x0c596248(uVar2,0x148,0x58);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x1f0000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x1f1f);
    FUN_0c87552c(uVar2,uStack_20);
    func_0x0c597238(uVar2,100,0);
    func_0x0c596568(uVar2,0x15,0);
    func_0x0c595d88(uVar2,0x15,0);
    func_0x0c5975c0(uVar2,99,0);
    func_0x0c595bc8(uVar2,99,0);
    uVar7 = FUN_0ca41974(0x2ccbbed4);
    FUN_0c8755f8(uVar2,0x2cbe8de4,uVar7);
    uVar7 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(uVar2,uVar7);
    FUN_0c875540(uVar2,0xffffff);
    func_0x0c595e50(uVar2,0xc84b495,7,0);
    (**(code **)(piRam201164d0[1] + 0x5c))
              (piRam201164d0[1],0xc84af59,*(undefined4 *)(*piRam201164d0 + 4),0);
    uRam201164c8 = FUN_0ca4fa14(0);
    uRam200ea4a8 = 0xf;
    return;
  }
FUN_0c84a78c:
  (**(code **)(piRam201164d0[1] + 0xc))(piRam201164d0[1],piRam201164d0[2]);
  func_0x0c596f60(param_2,0);
  func_0x0c595e50(param_2,0xc84a511,0x18,0);
  if (piRam201164d0[0xd] == 0) {
    func_0x0c596e18(auStack_88,0,0x70);
    func_0x0c596078(param_2,0);
    piVar9 = piRam201164d0;
  }
  else {
    func_0x0c595e30(auStack_88);
    if (iStack_4c != 0) {
      func_0x0c596798(param_2,iStack_4c,0);
    }
    func_0x0c596078(param_2,0);
    piVar9 = piRam201164d0;
    if (iStack_48 != 0) {
      iVar8 = func_0x0c5965a8(param_2);
      piVar1 = piRam201164d0;
      piVar9[8] = iVar8;
      func_0x0c5963e8(piVar1[8],iStack_48);
      func_0x0c597290(piRam201164d0[8],2,0);
      piVar9 = piRam201164d0;
      *(undefined1 *)(*piRam201164d0 + 0xf) = 0xff;
    }
  }
  puVar11 = (undefined4 *)*piVar9;
  uVar2 = FUN_0c89472c(param_2);
  piVar9 = piRam201164d0;
  *puVar11 = uVar2;
  func_0x0c596f60(*(undefined4 *)*piVar9,0);
  FUN_0c895e70(*(undefined4 *)*piRam201164d0,1);
  FUN_0c895e30(*(undefined4 *)*piRam201164d0,1);
  FUN_0c844e84(auStack_1c8,piRam201164d0);
  FUN_0c846b44(auStack_178,piRam201164d0);
  FUN_0c84644c(auStack_128,piRam201164d0);
  FUN_0c849704(auStack_d8,piRam201164d0);
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_1c8);
  if ((((int *)piRam201164d0[0xe] != (int *)0x0) && (iVar8 = *(int *)piRam201164d0[0xe], iVar8 != 0)
      ) && (*(char *)(iVar8 + 400) != '\0')) {
    FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_178);
  }
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_128);
  FUN_0c894748(*(undefined4 *)*piRam201164d0,auStack_d8);
  FUN_0c899f04(*(undefined4 *)*piRam201164d0,1);
  func_0x0c595b00(*(undefined4 *)*piRam201164d0,0x33,0x10000);
  uVar2 = FUN_0c899f14(*(undefined4 *)*piRam201164d0);
  FUN_0c899f3c(*(undefined4 *)*piRam201164d0,uVar2);
  FUN_0c894ae4(*(undefined4 *)*piRam201164d0,(int)(char)piRam201164d0[3]);
  uVar2 = FUN_0c895424(*(undefined4 *)*piRam201164d0);
  FUN_0c885e8c(uVar2,1);
  FUN_0c897cbc(*(undefined4 *)*piRam201164d0,(int)(char)piRam201164d0[3],0);
  func_0x0c597290(uVar2,8,0xfffffffc,0);
  if ((char)piRam201164d0[0x10] == '\0') {
    piVar9 = piRam201164d0 + 1;
    *(undefined1 *)(piRam201164d0 + 0x10) = 1;
    (**(code **)(*piVar9 + 0x4c))(*piVar9,0xc844c9d,param_2,0);
    (**(code **)(piRam201164d0[1] + 0x68))(piRam201164d0[1],0xc844e21,param_2,0);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc846afd,param_2,0);
    (**(code **)(piRam201164d0[1] + 0x6c))(piRam201164d0[1],0xc8463cd,param_2);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc8463e1,param_2,0);
    (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc849699,param_2,0);
  }
  if (piRam201164d0[8] != 0) {
    func_0x0c595e50(*(undefined4 *)*piRam201164d0,0xc84ab89,0xe,0);
  }
  func_0x0c595e50(*(undefined4 *)*piRam201164d0,0xc84ab4d,0xe,0);
  func_0x0c595e50(*(undefined4 *)*piRam201164d0,0xc84aab9,0xd,0);
  (**(code **)(piRam201164d0[1] + 0x5c))(piRam201164d0[1],0xc84a6c5,param_2,0);
                    /* WARNING: Could not recover jumptable at 0x0c84a9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(piRam201164d0[1] + 0x60))(piRam201164d0[1],0xc84aa35,param_2,0);
  return;
}


