// FUN_0c7ce714 @ 0xc7ce714  (thumb)

void FUN_0c7ce714(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [4];
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar5 = *(int **)(param_1 + 0x18);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)func_0x0c596910(0x74);
    *(int **)(param_1 + 0x18) = piVar5;
    if (piVar5 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cca01cc,0x2cc91f4c,0x2cde674c);
      return;
    }
  }
  iVar1 = FUN_0c7d5410();
  *piVar5 = iVar1;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca01f8,0x2cc91f4c,0x2cde674c);
    *(undefined4 *)(param_1 + 0x18) = 0;
    (*(code *)0x1c066089)(piVar5);
    return;
  }
  piVar5[10] = param_1;
  *(undefined1 *)(piVar5 + 0x18) = 1;
  iVar1 = (**(code **)(iVar1 + 0x40))(iVar1,&UNK_0c7cf165,param_1,piVar5);
  piVar5[0x19] = iVar1;
  iVar1 = (**(code **)(*piVar5 + 0x6c))(*piVar5,&UNK_0c7cf145,piVar5[10],piVar5);
  piVar5[0x1a] = iVar1;
  iVar1 = (**(code **)(*piVar5 + 0x70))(*piVar5,&UNK_0c7cf125,piVar5[10],piVar5);
  bVar3 = *(byte *)((int)piVar5 + 0x55);
  piVar5[0x1b] = iVar1;
  if (4 < bVar3) {
    bVar3 = 0;
  }
  *(byte *)(piVar5 + 0x15) = bVar3;
  FUN_0ca4ef40(3,0,0x2cca0224,0x2cc91f4c,0x2cde66b0,bVar3);
  iVar1 = func_0x0c5965a8(param_1);
  uVar6 = (uint)*(byte *)((int)piVar5 + 0x55);
  if (4 < uVar6) {
    uVar6 = 0;
  }
  piVar5[1] = iVar1;
  FUN_0ca4ef40(6,0,0x2cca0240,0x2cc91f4c,0x2cde66a4,uVar6);
  func_0x0c5963e8(piVar5[1],*(undefined4 *)(uVar6 * 0x14 + 0x200e6a78));
  func_0x0c596248(piVar5[1],0x150,0x1e0);
  func_0x0c597290(piVar5[1],9,0);
  iVar7 = piVar5[1];
  uVar2 = FUN_0ca41974(0x2cca0264);
  uVar2 = FUN_0c5f96d8(iVar7,uVar2,0,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  func_0x0c596f60(uVar2,0,0);
  iVar1 = func_0x0c597170(iVar7);
  uVar6 = (uint)*(byte *)((int)piVar5 + 0x55);
  if (4 < uVar6) {
    uVar6 = 0;
  }
  piVar5[2] = iVar1;
  FUN_0ca4ef40(6,0,0x2cca0280,0x2cc91f4c,0x2cde6694,uVar6);
  auStack_64[2] = *(undefined1 *)(uVar6 * 0x14 + 0x200e6a82);
  auStack_64._0_2_ = *(undefined2 *)(uVar6 * 0x14 + 0x200e6a80);
  func_0x0c5966a0(piVar5[2],auStack_64._0_3_,0);
  iVar1 = piVar5[2];
  uVar2 = FUN_0ca41974(*(undefined4 *)(uVar6 * 0x14 + 0x200e6a84));
  func_0x0c595c20(iVar1,uVar2);
  FUN_0c909364(piVar5[2],0x2011a0e8,0xff,0);
  func_0x0c597290(piVar5[2],2,0,0x46);
  func_0x0c5974f0(piVar5[2]);
  iVar1 = func_0x0c596de8(piVar5[2]);
  if (iVar1 < 0x145) {
    func_0x0c596ca0(piVar5[2],0);
    func_0x0c595b38(piVar5[2],2,0);
  }
  else {
    func_0x0c5964c0(piVar5[2],0x144);
    func_0x0c596ca0(piVar5[2],3);
    func_0x0c595b38(piVar5[2],1,0);
  }
  iVar1 = func_0x0c595bb8(iVar7);
  piVar5[3] = iVar1;
  func_0x0c5975c0(iVar1,8,0);
  func_0x0c595bc8(iVar1,8,0);
  iVar1 = piVar5[3];
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca02a8,0x2cc91f4c,0x2cde6680);
    goto LAB_0c7cea0a;
  }
  if (cRam201120f4 == '\0') {
    cRam201120f4 = '\x01';
    func_0x0c5960a0(0x201120e8);
    func_0x0c597088(0x201120e8,0);
    func_0x0c596938(0x201120e8,0);
    func_0x0c596118(0x201120e8,0);
    func_0x0c595ca8(0x201120e8,2);
    func_0x0c596700(0x201120e8,3);
    func_0x0c597300(0x201120e8,0xc8c8c8);
    func_0x0c5961b0(0x201120e8,0x4c);
    iVar1 = piVar5[3];
  }
  func_0x0c596248(iVar1,0x110,0xa0);
  func_0x0c596aa0(piVar5[3],1);
  func_0x0c596940(piVar5[3],7);
  func_0x0c596690(piVar5[3],4,0x50000);
  func_0x0c5975b8(piVar5[3],0,0x20000);
  func_0x0c596778(piVar5[3],0,3);
  func_0x0c596930(piVar5[3],0x201120e8,0);
  func_0x0c597290(piVar5[3],1,5,0x94);
  uStack_70 = CONCAT13(uStack_70._3_1_,0x10000);
  uStack_70 = CONCAT22(uStack_70._2_2_,0x75ff);
  iVar1 = func_0x0c596a40(piVar5[3],uStack_70,0);
  piVar5[4] = iVar1;
  uStack_6c = CONCAT13(uStack_6c._3_1_,0x5e0000);
  uStack_6c = CONCAT22(uStack_6c._2_2_,0x5e5e);
  iVar1 = func_0x0c596a40(piVar5[3],uStack_6c,0);
  iVar4 = piVar5[4];
  piVar5[5] = iVar1;
  FUN_0c7cd5ec(piVar5,iVar7);
  if (*(byte *)((int)piVar5 + 0x55) < 5) {
    iVar12 = piVar5[0x16];
    iVar9 = piVar5[0x17];
    if ((iVar12 == 0) || (iVar9 == 0)) goto LAB_0c7ced5c;
    if (*(byte *)((int)piVar5 + 0x55) != 0) {
      FUN_0c7cdd08(iVar12,iVar9,&uStack_60,&uStack_54);
      uVar2 = uStack_54;
      func_0x0c597470(piVar5[3],0);
      puVar8 = (ushort *)(iVar12 + -2);
      puVar10 = (ushort *)(iVar9 + -2);
      do {
        puVar8 = puVar8 + 1;
        uVar6 = (uint)*puVar8;
        if (uVar6 == 0xffff) {
          uVar6 = 0x7fffffff;
        }
        func_0x0c597070(piVar5[3],iVar4,uVar6);
        puVar10 = puVar10 + 1;
        uVar6 = (uint)*puVar10;
        if (uVar6 == 0xffff) {
          uVar6 = 0x7fffffff;
        }
        func_0x0c597070(piVar5[3],iVar1,uVar6);
      } while ((ushort *)(iVar12 + 0xc) != puVar8);
      FUN_0c7cda3c(piVar5,iVar7,(undefined4)uStack_60,uVar2);
      iVar1 = FUN_0c7ce080(piVar5,piVar5[10],piVar5[3]);
      piVar5[0xb] = iVar1;
      if (iVar1 != 0) {
        func_0x0c597290(iVar1,1,5,0x94);
      }
    }
  }
  else if ((piVar5[0x16] == 0) || (piVar5[0x17] == 0)) {
LAB_0c7ced5c:
    FUN_0ca4ef40(3,0,0x2cca02c4,0x2cc91f4c,0x2cde6680);
    goto LAB_0c7cea0a;
  }
  uStack_60 = FUN_0ca4fa14(0);
  if (uStack_60 != -1) {
    iVar1 = FUN_0ca52f8c(&uStack_60,&uStack_54);
    if (iVar1 != 0) {
      iVar1 = 0;
      piVar11 = piVar5 + 0xd;
      do {
        piVar11 = piVar11 + 1;
        iVar4 = *piVar11;
        if (iVar4 == 0) {
          iVar4 = func_0x0c597170(iVar7);
          if (iVar4 != 0) {
            *piVar11 = iVar4;
            FUN_0c909364(iVar4,0x20119f2c,0xff,0);
            func_0x0c5966a0(iVar4,0x666666,0);
            goto LAB_0c7ce9d6;
          }
          FUN_0ca4ef40(3,0,0x2cca0324,0x2cc91f4c,0x2cde6680);
        }
        else {
LAB_0c7ce9d6:
          FUN_0c7cd7b4(iVar4,uStack_54,uStack_50,uStack_4c,uStack_48,uStack_44,uStack_40,uStack_3c,
                       uStack_38,uStack_34,uStack_30,uStack_2c,iVar1);
          FUN_0c7cd8bc(iVar4,iVar1);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 3);
      goto LAB_0c7cea0a;
    }
  }
  FUN_0ca4ef40(3,0,0x2cca02f0,0x2cc91f4c,0x2cde6680);
LAB_0c7cea0a:
  iVar1 = func_0x0c5965a8(iVar7);
  piVar5[6] = iVar1;
  iVar1 = func_0x0c5965a8(iVar7);
  piVar5[7] = iVar1;
  iVar1 = func_0x0c597170(iVar7);
  piVar5[8] = iVar1;
  iVar1 = func_0x0c597170(iVar7);
  piVar5[9] = iVar1;
  func_0x0c596248(piVar5[6],0x1e,4);
  func_0x0c5963e8(piVar5[6],0x2cca0358);
  func_0x0c597290(piVar5[6],2,0xffffffb4,0x16f);
  func_0x0c596248(piVar5[8],0x88,0x25);
  iVar1 = piVar5[8];
  uVar2 = FUN_0ca41974(0x2cca038c);
  func_0x0c595c20(iVar1,uVar2);
  FUN_0c909364(piVar5[8],0x20119ea8,0xff,0);
  func_0x0c595b38(piVar5[8],2,0);
  uStack_60._0_4_ = CONCAT13(uStack_60._3_1_,0x999999);
  func_0x0c5966a0(piVar5[8],(undefined4)uStack_60,0);
  func_0x0c596ca0(piVar5[8],3);
  func_0x0c597290(piVar5[8],2,0xffffffb8,0x177);
  uVar6 = (uint)*(byte *)((int)piVar5 + 0x55);
  if (4 < uVar6) {
    uVar6 = 0;
  }
  FUN_0ca4ef40(6,0,0x2cca0240,0x2cc91f4c,0x2cde666c,uVar6);
  func_0x0c596248(piVar5[7],0x1e,4);
  func_0x0c5963e8(piVar5[7],*(undefined4 *)(uVar6 * 0x14 + 0x200e6a7c));
  func_0x0c596ac8(piVar5[7],piVar5[6],0x14,0x71,0);
  func_0x0c596248(piVar5[9],0x88,0x25);
  iVar1 = piVar5[9];
  uVar2 = FUN_0ca41974(0x2cca03a4);
  func_0x0c595c20(iVar1,uVar2);
  FUN_0c909364(piVar5[9],0x20119ea8,0xff,0);
  func_0x0c595b38(piVar5[9],2,0);
  uStack_54 = CONCAT13(uStack_54._3_1_,0x999999);
  func_0x0c5966a0(piVar5[9],uStack_54,0);
  func_0x0c596ca0(piVar5[9],3);
  func_0x0c597290(piVar5[9],2,0x48,0x177);
  uVar2 = FUN_0c8753e0(iVar7);
  func_0x0c596f60(uVar2,0,0);
  func_0x0c596248(uVar2,0x30);
  func_0x0c597290(uVar2,5,0,0xfffffff8);
  FUN_0c875458(uVar2,0x2cca03b8);
  func_0x0c595e50(uVar2,0xc7cd941,7,piVar5);
  iVar1 = (**(code **)(*piVar5 + 0x20))(*piVar5,&UNK_0c7cf109,piVar5[10],piVar5);
  piVar5[0x1c] = iVar1;
  return;
}


