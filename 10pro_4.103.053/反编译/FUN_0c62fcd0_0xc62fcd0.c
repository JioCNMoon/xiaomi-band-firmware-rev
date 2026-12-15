// FUN_0c62fcd0 @ 0xc62fcd0  (thumb)

void FUN_0c62fcd0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  
  if ((piRam201066e0 == (int *)0x0) &&
     (piRam201066e0 = (int *)func_0x0c596910(0x28), piRam201066e0 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,0x2cdc7e78);
    return;
  }
  iVar5 = FUN_0c62ed84();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7e78);
    return;
  }
  iVar6 = FUN_0c633804();
  if (iVar6 != 0) {
    (**(code **)(iVar6 + 0x48))(iVar6,2);
    func_0x0c596f60(param_1,0xff,0);
    func_0x0c595d88(param_1,0x71,0);
    uVar7 = FUN_0ca41974(0x2cc4f2e0);
    uVar7 = FUN_0c5f96d8(param_1,uVar7,1,0,0);
    func_0x0c595e50(uVar7,0xc62f85d,7,0);
    uVar7 = FUN_0ca41974(0x2cc4f2fc);
    uVar8 = FUN_0ca41974(0x2cc4f314);
    if (*(int *)(iVar5 + 0xdc) == 5) {
      uVar9 = FUN_0ca41974(0x2cc4f330);
      uVar10 = FUN_0ca41974(0x2cc4f354);
      uVar11 = FUN_0ca41974(0x2cc4f378);
      cVar1 = *(char *)(iVar5 + 0xe0);
      iVar12 = iRam200d94e0;
      iVar15 = iRam200d9668;
      iVar2 = iRam200d97b0;
      iVar14 = iRam200d98b8;
      iVar3 = iRam200d9940;
      piVar4 = piRam201066e0;
    }
    else {
      uVar9 = FUN_0ca41974(0x2cc4f398);
      uVar10 = FUN_0ca41974(0x2cc4f3b4);
      cVar1 = *(char *)(iVar5 + 0xe0);
      uVar11 = 0;
      iVar12 = iRam200d94e0;
      iVar15 = iRam200d9668;
      iVar2 = iRam200d97b0;
      iVar14 = iRam200d98b8;
      iVar3 = iRam200d9940;
      piVar4 = piRam201066e0;
    }
    iRam200d94e0 = iVar12;
    iRam200d9668 = iVar15;
    iRam200d97b0 = iVar2;
    iRam200d98b8 = iVar14;
    iRam200d9940 = iVar3;
    piRam201066e0 = piVar4;
    if (cVar1 == '\0') {
      switch(*(undefined4 *)(iVar5 + 0xdc)) {
      case 2:
        piVar13 = (int *)0x200d98b4;
        *(undefined4 *)(iVar14 + 0x38) = 1;
        piVar4 = piRam201066e0;
        *(undefined4 *)(iVar14 + 0x10) = uVar7;
        *(undefined4 *)(iVar14 + 0x3c) = uVar8;
        *(undefined4 *)(iVar14 + 0xc) = 0;
        piVar4[2] = 0x200d98b4;
        break;
      case 3:
        piVar13 = (int *)0x200d97ac;
        *(undefined4 *)(iVar2 + 0x68) = uVar9;
        piVar4 = piRam201066e0;
        *(undefined4 *)(iVar2 + 0x10) = uVar7;
        *(undefined4 *)(iVar2 + 0x3c) = uVar8;
        *(undefined4 *)(iVar2 + 0x94) = uVar10;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 1;
        *(undefined4 *)(iVar2 + 100) = 2;
        *(undefined4 *)(iVar2 + 0x90) = 3;
        piVar4[2] = 0x200d97ac;
        iVar14 = iVar2;
        break;
      case 4:
        piVar13 = (int *)0x200d993c;
        *(undefined4 *)(iVar3 + 0x10) = uVar7;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        piVar4[2] = 0x200d993c;
        iVar14 = iVar3;
        break;
      case 5:
        piVar13 = (int *)0x200d9664;
        *(undefined4 *)(iVar15 + 0x68) = uVar9;
        *(undefined4 *)(iVar15 + 0x90) = 3;
        *(undefined4 *)(iVar15 + 0xbc) = 4;
        piVar4 = piRam201066e0;
        *(undefined4 *)(iVar15 + 0x10) = uVar7;
        *(undefined4 *)(iVar15 + 0x3c) = uVar8;
        *(undefined4 *)(iVar15 + 0x94) = uVar10;
        *(undefined4 *)(iVar15 + 0xc0) = uVar11;
        *(undefined4 *)(iVar15 + 0xc) = 0;
        *(undefined4 *)(iVar15 + 0x38) = 1;
        *(undefined4 *)(iVar15 + 100) = 2;
        piVar4[2] = 0x200d9664;
        iVar14 = iVar15;
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cc4f408,0x2cc4e0d8,0x2cdc7e78,*(undefined4 *)(iVar5 + 0xdc));
        piRam201066e0[2] = 0;
        return;
      }
    }
    else {
      *(undefined4 *)(iVar12 + 0xc) = 0;
      *(undefined4 *)(iVar12 + 0x38) = 1;
      *(undefined4 *)(iVar12 + 0x10) = uVar7;
      *(undefined4 *)(iVar12 + 0x3c) = uVar8;
      uVar7 = FUN_0ca41974(0x2cc4f3d0);
      *(undefined4 *)(iVar12 + 0x68) = uVar7;
      iVar5 = iRam200d94e0;
      *(undefined4 *)(iRam200d94e0 + 100) = 2;
      uVar7 = FUN_0ca41974(0x2cc4f3ec);
      *(undefined4 *)(iVar5 + 0x94) = uVar7;
      iVar5 = iRam200d94e0;
      *(undefined4 *)(iRam200d94e0 + 0x90) = 3;
      uVar7 = FUN_0ca41974(0x2cc4f398);
      *(undefined4 *)(iVar5 + 0xc0) = uVar7;
      iVar5 = iRam200d94e0;
      *(undefined4 *)(iRam200d94e0 + 0xbc) = 5;
      uVar7 = FUN_0ca41974(0x2cc4f3b4);
      *(undefined4 *)(iVar5 + 0xec) = uVar7;
      iVar14 = iRam200d94e0;
      *(undefined4 *)(iRam200d94e0 + 0xe8) = 6;
      piRam201066e0[2] = 0x200d94dc;
      piVar13 = (int *)0x200d94dc;
    }
    if (0 < *piVar13) {
      iVar5 = 0;
      while( true ) {
        uVar7 = func_0x0c595bb0(param_1);
        piVar4 = piRam201066e0;
        iVar15 = iVar5 * 0x2c;
        *(undefined4 *)(iVar14 + iVar15) = uVar7;
        func_0x0c597388(*(undefined4 *)(*(int *)(piVar4[2] + 4) + iVar15));
        func_0x0c597238(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),0x28,0);
        func_0x0c5964b8(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),4);
        func_0x0c5964b8(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),0x10);
        func_0x0c596f60(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),0xff,0);
        iVar12 = *(int *)(piRam201066e0[2] + 4) + iVar15;
        func_0x0c596248(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),
                        *(undefined4 *)(iVar12 + 0x18),*(undefined4 *)(iVar12 + 0x1c));
        func_0x0c5964d0(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),0x222222,0);
        func_0x0c595e50(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),0xc62f9a1,7,iVar5);
        iVar12 = *(int *)(piRam201066e0[2] + 4) + iVar15;
        func_0x0c597290(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15),
                        *(undefined1 *)(iVar12 + 0x20),*(undefined4 *)(iVar12 + 0x24),
                        *(undefined4 *)(iVar12 + 0x28));
        uVar7 = func_0x0c597170(*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15));
        func_0x0c595b38(uVar7,2,0);
        FUN_0c909364(uVar7,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar7,0xffffff,0);
        func_0x0c596868(uVar7,0xff,0);
        func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15 + 0x10));
        func_0x0c597290(uVar7,5,0,0xffffffec);
        piVar4 = piRam201066e0;
        *(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15 + 8) = uVar7;
        uVar7 = func_0x0c5965a8(*(undefined4 *)(*(int *)(piVar4[2] + 4) + iVar15));
        func_0x0c597290(uVar7,2,0,0x15);
        *(undefined4 *)(*(int *)(piRam201066e0[2] + 4) + iVar15 + 4) = uVar7;
        FUN_0c62f890(iVar5);
        if (*(int *)piRam201066e0[2] <= iVar5 + 1) break;
        iVar14 = ((int *)piRam201066e0[2])[1];
        iVar5 = iVar5 + 1;
      }
    }
    (**(code **)(iVar6 + 0xa0))(iVar6,0xc62fad1,param_1,0);
    piVar4 = piRam201066e0;
    if (*piRam201066e0 == 0) {
      *(undefined1 *)(piRam201066e0 + 1) = 0;
      iVar5 = FUN_0ca57fd4(0x60);
      *piVar4 = iVar5;
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc4f42c,0x2cc4e0d8,0x2cdc7e78);
        return;
      }
      uVar7 = FUN_0c9012d4();
      FUN_0c2809d0(uVar7,*piRam201066e0);
    }
    piVar4 = piRam201066e0;
    piRam201066e0[3] = -1;
    piVar4[4] = -1;
    piVar4[5] = -1;
    piVar4[6] = -1;
    piVar4[7] = -1;
    piVar4[8] = -1;
    piVar4[9] = -1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7e78);
  return;
}


