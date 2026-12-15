// FUN_0c932d3c @ 0xc932d3c  (thumb)

void FUN_0c932d3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_98 [116];
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (param_1 == 1) {
    FUN_0ca4ef40(6,0,0x2cce1498);
    pbVar7 = (byte *)&uStack_b8;
    pbVar10 = (byte *)&uStack_b8;
    pbVar8 = (byte *)&uStack_b8;
    FUN_0c930ac8(400);
    func_0x0c596e18(&uStack_b8,0,0x20);
    FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13c4,1);
    iVar3 = func_0x0c5975d8(&uStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    if (iVar3 < 1) {
      bVar4 = 0;
    }
    else {
      bVar4 = 0;
      pbVar6 = (byte *)&uStack_b8;
      do {
        pbVar5 = pbVar6 + 1;
        bVar4 = bVar4 ^ *pbVar6;
        pbVar6 = pbVar5;
      } while ((int)pbVar5 - (int)&uStack_b8 < iVar3);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    func_0x0c596e18(&uStack_b8,0,0x20);
    uStack_b8 = uRam2cce13cc;
    uStack_b4 = uRam2cce13d0;
    iVar3 = func_0x0c5975d8(&uStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    if (iVar3 < 1) {
      bVar4 = 0;
    }
    else {
      bVar4 = 0;
      pbVar6 = (byte *)&uStack_b8;
      do {
        pbVar5 = pbVar6 + 1;
        bVar4 = bVar4 ^ *pbVar6;
        pbVar6 = pbVar5;
      } while ((int)pbVar5 - (int)&uStack_b8 < iVar3);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    FUN_0c930ac8(100);
    func_0x0c596e18(&uStack_b8,0,0x20);
    FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13d4,0);
    iVar3 = func_0x0c5975d8(&uStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar4 = 0;
    if (0 < iVar3) {
      do {
        pbVar6 = pbVar7 + 1;
        bVar4 = bVar4 ^ *pbVar7;
        pbVar7 = pbVar6;
      } while ((int)pbVar6 - (int)&uStack_b8 < iVar3);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    FUN_0c930ac8(100);
    func_0x0c596e18(&uStack_b8,0,0x20);
    uStack_b8 = uRam2cce13dc;
    uStack_b4 = uRam2cce13e0;
    iVar3 = func_0x0c5975d8(&uStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar4 = 0;
    if (0 < iVar3) {
      do {
        pbVar7 = pbVar10 + 1;
        bVar4 = bVar4 ^ *pbVar10;
        pbVar10 = pbVar7;
      } while ((int)pbVar7 - (int)&uStack_b8 < iVar3);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    FUN_0c930ac8(400);
    func_0x0c596e18(&uStack_b8,0,0x20);
    FUN_0ca468b8(&uStack_b8,0x2cc30738,0x2cce13c4,0);
    iVar3 = func_0x0c5975d8(&uStack_b8);
    func_0x0c596e18(auStack_98,0,0x80);
    bVar4 = 0;
    if (0 < iVar3) {
      do {
        pbVar10 = pbVar8 + 1;
        bVar4 = bVar4 ^ *pbVar8;
        pbVar8 = pbVar10;
      } while ((int)pbVar10 - (int)&uStack_b8 < iVar3);
    }
    FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4);
    FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
    uVar2 = func_0x0c5975d8(auStack_98);
    FUN_0c930804(auStack_98,uVar2);
    return;
  }
  if (param_1 == 2) {
    uVar2 = 6;
    uVar9 = 0x2cce14bc;
  }
  else {
    if (param_1 == 0) {
      FUN_0ca4ef40(6,0,0x2cce1480);
      FUN_0c932ab4(0);
      func_0x0c596e18(&uStack_b8,0,0x20);
      iVar3 = param_1;
      iVar11 = param_1;
      iVar12 = param_1;
      iVar13 = param_1;
      FUN_0ca468b8(&uStack_b8,0x2cce1468,0x2cce1460,1,0,0,0,0,0);
      iVar1 = func_0x0c5975d8(&uStack_b8);
      func_0x0c596e18(auStack_98,0,0x80);
      if (iVar1 < 1) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0;
        pbVar8 = (byte *)&uStack_b8;
        do {
          pbVar10 = pbVar8 + 1;
          bVar4 = bVar4 ^ *pbVar8;
          pbVar8 = pbVar10;
        } while ((int)pbVar10 - (int)&uStack_b8 < iVar1);
      }
      FUN_0ca468b8(auStack_98,0x2cce100c,&uStack_b8,bVar4,param_1,iVar3,iVar11,iVar12,iVar13);
      FUN_0ca4ef40(6,0,0x2cce13a0,auStack_98);
      uVar2 = func_0x0c5975d8(auStack_98);
      FUN_0c930804(auStack_98,uVar2);
      FUN_0c930ac8(300);
      return;
    }
    uVar2 = 4;
    uVar9 = 0x2cce14e4;
  }
  uStack_4 = param_4;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(uVar2,0,uVar9,apuStack_24);
  }
  return;
}


