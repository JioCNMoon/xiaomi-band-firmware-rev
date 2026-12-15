// FUN_0c81037c @ 0xc81037c  (thumb)

void FUN_0c81037c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  func_0x0c596e18(param_1 + 0x68,0,0x58);
  *(undefined1 *)(param_1 + 0x69) = 1;
  FUN_0c810a20();
  FUN_0c8108a0();
  iVar2 = FUN_0c9141f0(0x2ccac4f4,0x2ccac6a4);
  if (iVar2 == 2) {
    iVar2 = FUN_0c914678(0x2ccac4f4,0x2ccac6a4,param_1 + 0x78);
    if (iVar2 != 2) {
      uVar3 = 0x2ccac6a4;
      FUN_0ca4ef40(3,0,0x2ccac868,0x2ccac298,0x2cdeaff0,0x2ccac6a4);
      goto LAB_0c810622;
    }
    if (*(byte *)(param_1 + 0x78) - 5 < 0x38) {
      cVar1 = *(char *)(param_1 + 0x79);
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccac8bc,0x2ccac298,0x2cdeb078,(uint)*(byte *)(param_1 + 0x78),0x19);
      cVar1 = *(char *)(param_1 + 0x79);
      *(undefined1 *)(param_1 + 0x78) = 0x19;
    }
    if (0x37 < (byte)(cVar1 - 5U)) {
      FUN_0ca4ef40(4,0,0x2ccac8ec,0x2ccac298,0x2cdeb078,cVar1,5);
      *(undefined1 *)(param_1 + 0x79) = 5;
    }
  }
  else {
    uVar3 = 0x2ccac6a4;
    FUN_0ca4ef40(6,0,0x2ccac814,0x2ccac298,0x2cdeaff0,0x2ccac6a4,iVar2,2);
LAB_0c810622:
    FUN_0ca4ef40(6,0,0x2ccac890,0x2ccac298,0x2cdeb08c,uVar3);
    *(undefined2 *)(param_1 + 0x78) = 0x519;
  }
  puVar4 = (undefined4 *)(param_1 + 0x7c);
  iVar2 = FUN_0c9141f0(0x2ccac4f4,0x2ccac4dc);
  if (iVar2 == 0x18) {
    iVar2 = FUN_0c914678(0x2ccac4f4,0x2ccac4dc,puVar4,0x18);
    if (iVar2 == 0x18) {
      uStack_38 = FUN_0ca4fa14(0);
      uVar3 = FUN_0ca52f6c(&uStack_38);
      iVar5 = param_1 + 0x84;
      FUN_0ca4f288(&uStack_30,0x10,0x2ccac754,uVar3);
      iVar2 = FUN_0ca4eea8(iVar5,&uStack_30,10);
      if (iVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2ccac948,0x2ccac298,0x2cdeb08c,iVar5);
        *puVar4 = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        uVar6 = FUN_0ca4fa14();
        uStack_38 = uVar6;
        uVar3 = FUN_0ca52f6c(&uStack_38);
        FUN_0ca4f288(iVar5,0x10,0x2ccac754,uVar3);
        FUN_0c80fbc8(param_1 + 0x68);
      }
      goto LAB_0c81045c;
    }
    uVar3 = 0x2ccac4dc;
    FUN_0ca4ef40(3,0,0x2ccac868,0x2ccac298,0x2cdeaff0,0x2ccac4dc);
  }
  else {
    uVar3 = 0x2ccac4dc;
    FUN_0ca4ef40(6,0,0x2ccac814,0x2ccac298,0x2cdeaff0,0x2ccac4dc,iVar2,0x18);
  }
  FUN_0ca4ef40(6,0,0x2ccac91c,0x2ccac298,0x2cdeb08c,uVar3);
  *puVar4 = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  uStack_30 = FUN_0ca4fa14();
  uVar3 = FUN_0ca52f6c(&uStack_30);
  FUN_0ca4f288(param_1 + 0x84,0x10,0x2ccac754,uVar3);
LAB_0c81045c:
  FUN_0ca4ef40(6,0,0x2ccac980,0x2ccac298,0x2cdeb08c,*(undefined1 *)(param_1 + 0x78),
               *(undefined1 *)(param_1 + 0x79),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80));
  uVar3 = FUN_0c8ee498(0x2ce0a7e0,0xc810165,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  uVar6 = FUN_0ca4fa14(0);
  uStack_30 = uVar6;
  uVar3 = FUN_0ca52f6c(&uStack_30);
  FUN_0ca4f288(param_1 + 0xa4,0x10,0x2ccac754,uVar3);
  FUN_0ca4ef40(6,0,0x2ccac9c8,0x2ccac298,0x2cdeb064);
  uVar3 = FUN_0c8ee498(0x2ce0684c,0xc810121,0);
  *(undefined4 *)(param_1 + 0x1c) = 0xc80fa61;
  *(undefined4 *)(param_1 + 0x20) = 0xc80fdb9;
  *(undefined4 *)(param_1 + 0x24) = 0xc80f909;
  *(undefined4 *)(param_1 + 0x2c) = 0xc80f839;
  *(undefined4 *)(param_1 + 0x30) = 0xc80f795;
  *(undefined4 *)(param_1 + 0x34) = 0xc80fc49;
  *(undefined4 *)(param_1 + 0x38) = 0xc80f5bd;
  *(undefined4 *)(param_1 + 0x3c) = 0xc80f5d9;
  *(undefined4 *)(param_1 + 0x40) = 0xc80f5fd;
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  *(undefined4 *)(param_1 + 0x44) = 0xc80f615;
  *(undefined4 *)(param_1 + 0x48) = 0xc80f641;
  *(undefined4 *)(param_1 + 0x4c) = 0xc80ff5d;
  *(undefined4 *)(param_1 + 0x50) = 0xc80fe81;
  *(undefined4 *)(param_1 + 0x5c) = 0xc80f6b5;
  *(undefined4 *)(param_1 + 0x60) = 0xc80f6cd;
  *(undefined4 *)(param_1 + 0x54) = 0xc80f66d;
  *(undefined4 *)(param_1 + 0x58) = 0xc80f691;
  *(undefined4 *)(param_1 + 0x28) = 0xc80fcf1;
  *(undefined4 *)(param_1 + 100) = 0xc80f785;
  uVar3 = FUN_0c8f3068();
  FUN_0ca4ef40(6,0,0x2ccac9f0,0x2ccac298,0x2cdeb198,uVar3);
  return;
}


