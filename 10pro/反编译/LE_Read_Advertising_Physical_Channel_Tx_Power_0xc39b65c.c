// LE_Read_Advertising_Physical_Channel_Tx_Power @ 0xc39b65c  (FUN_0c3a2658)

void LE_Read_Advertising_Physical_Channel_Tx_Power(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_20;
  
  switch(*(undefined1 *)(param_2 + 9)) {
  case 0:
    func_0x0c130d20(6,0x2cb77bac,0x2cb777d8);
    *(undefined1 *)(param_1 + 0x100) = 1;
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_2 + 0x14);
    FUN_unresolved(0x2cb77848);
    FUN_unresolved(0x2cb77290,*(undefined4 *)(param_1 + 0x104));
    FUN_unresolved(0x2cb77860,*(undefined4 *)(param_1 + 0x108));
    FUN_unresolved();
    uVar7 = func_0x0c31afe0(0x2cb778ac,0);
    *(undefined4 *)(param_1 + 0x128) = uVar7;
    func_0x0c130d20(6,0x2cb778c8,0x2cb777d8);
    func_0x0c39b480(param_1,3);
    func_0x0c4c8980(&uStack_e0,0,200);
    uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
    uStack_20 = 0x1e;
    uStack_d8 = *(undefined4 *)(param_2 + 8);
    uStack_d4 = *(undefined4 *)(param_2 + 0xc);
    uStack_d0 = *(undefined4 *)(param_2 + 0x10);
    iStack_cc = *(undefined4 *)(param_2 + 0x14);
    uStack_c8 = *(undefined4 *)(param_2 + 0x18);
    uStack_c4 = *(undefined4 *)(param_2 + 0x1c);
    uStack_c0 = *(undefined4 *)(param_2 + 0x20);
    uStack_bc = *(undefined4 *)(param_2 + 0x24);
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_e0,uRam2cd11308);
    store_demo(param_1,0x2cd4643c,0,0,0);
    store_demo(param_1,0x2cd464bc,0,0,0);
    store_demo(param_1,0x2cd1133c,0,0,0);
    store_demo(param_1,0x2cd4640c,0,0,0);
    return;
  case 1:
    func_0x0c130d20(6,0x2cb77bd4,0x2cb777d8);
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x100) = 0;
    FUN_unresolved(0x2cb77848,0);
    FUN_unresolved(0x2cb77290,*(undefined4 *)(param_1 + 0x104));
    FUN_unresolved(0x2cb77860,*(undefined4 *)(param_1 + 0x108));
    FUN_unresolved();
    func_0x0c4c8980(&uStack_e0,0,200);
    uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
    uStack_20 = 0x1e;
    uStack_d8 = *(undefined4 *)(param_2 + 8);
    uStack_d4 = *(undefined4 *)(param_2 + 0xc);
    uStack_d0 = *(undefined4 *)(param_2 + 0x10);
    iStack_cc = *(undefined4 *)(param_2 + 0x14);
    uStack_c8 = *(undefined4 *)(param_2 + 0x18);
    uStack_c4 = *(undefined4 *)(param_2 + 0x1c);
    uStack_c0 = *(undefined4 *)(param_2 + 0x20);
    uStack_bc = *(undefined4 *)(param_2 + 0x24);
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_e0,uRam2cd11308);
    FUN_0c360e74(param_1,0x2cd4643c,0,0);
    FUN_0c360e74(param_1,0x2cd464bc,0,0);
    FUN_0c360e74(param_1,0x2cd4640c,0,0);
    FUN_0c360e74(param_1,0x2cd1133c,0,0);
    if (iRam2cd45598 != 0) {
      func_0x0c12abe0();
    }
    func_0x0c130d20(6,0x2cb77b90,0x2cb777d8,3);
    func_0x0c366f1c(param_1 + 0x160);
    func_0x0c366f1c(param_1 + 0x17c);
    func_0x0c36f73c(0x2cb77410,&UNK_0c45aa3d,0,1);
    return;
  default:
    goto LAB_0c39b6cc;
  case 4:
    uStack_f0 = (uint)bRam200cc582;
    if (uStack_f0 == 0) {
      uStack_d8 = 0x1106;
      uStack_ec = uStack_f0;
      uStack_e8 = uStack_f0;
      uStack_e4 = uStack_f0;
      uStack_e0 = uStack_f0;
      uStack_dc = uStack_f0;
      uStack_d4 = uStack_f0;
      uStack_d0 = uStack_f0;
      func_0x0c141fe0(1,&uStack_f0);
      uStack_d0._0_3_ = CONCAT12(0x11,(undefined2)uStack_d0);
      uStack_e0 = (int)uStack_e8 / 1000000 + uStack_f0 * 1000;
      func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf8),&uStack_e0,uRam2cd46480);
      return;
    }
    func_0x0c130d20(6,0x2cb77be4,0x2cb777d8);
    if (*(char *)(param_2 + 9) != '\x04') {
      return;
    }
    bVar3 = *(byte *)(param_2 + 0x20);
    *(byte *)(param_1 + 0x154) = bVar3;
    iVar8 = *(int *)(param_2 + 0x18);
    iVar11 = (bVar3 - 1) * 9 + param_1;
    *(int *)(iVar11 + 0x10c) = iVar8;
    sVar1 = *(short *)(param_2 + 0x12);
    *(short *)(iVar11 + 0x113) = sVar1;
    sVar2 = *(short *)(param_2 + 0x10);
    *(short *)(iVar11 + 0x111) = sVar2;
    if (((iVar8 != 0) && (sVar1 != 0)) && (sVar2 != 0)) {
      if (bVar3 == 0) {
        func_0x0c130d20(3,0x2cb77bf8,0x2cb777d8);
        return;
      }
      state_off(param_1,*(undefined4 *)(param_1 + 0x158));
      func_0x0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77828);
      func_0x0c4c8980(&uStack_e0,0,200);
      uStack_20 = 0x1e;
      uStack_d8 = CONCAT22(uStack_d8._2_2_,0x501);
      uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
      func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_e0,uRam2cd11308);
      *(undefined4 *)(param_1 + 0x150) = 0;
      func_0x0c39ada8(param_1,1);
      return;
    }
    state_off(param_1,*(undefined4 *)(param_1 + 0x158));
    func_0x0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77828);
    func_0x0c4c8980(&uStack_e0,0,200);
    uStack_20 = 0x1e;
    uStack_d8 = CONCAT22(uStack_d8._2_2_,0x501);
    uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_e0,uRam2cd11308);
    *(undefined4 *)(param_1 + 0x150) = 0;
    func_0x0c130d20(3,0x2cb778d8,0x2cb777d8);
    return;
  case 5:
  case 9:
    state_off(param_1,*(undefined4 *)(param_1 + 0x158));
    func_0x0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77828);
    func_0x0c4c8980(&uStack_e0,0,200);
    uVar9 = 0x501;
    break;
  case 6:
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    func_0x0c141fe0(0,&uStack_e0);
    uVar5 = uStack_dc;
    uVar4 = uStack_e0;
    func_0x0c4c8980(&uStack_e0,0,0x2c);
    cVar6 = func_0x0c36f560();
    uVar10 = cVar6 * 900;
    uStack_f0 = uVar10 + uVar4;
    uStack_ec = uVar5 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar4);
    func_0x0c134a70(&uStack_f0,&uStack_e0);
    *(undefined1 *)(param_1 + 0x12f) = 1;
    FUN_unresolved
              (0x2cb77c10,(iStack_cc + 0x76c) * 10000 + uStack_d0 * 100 + 100 + uStack_d4);
    FUN_unresolved();
    return;
  case 7:
    func_0x0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb77904);
    func_0x0c4c8980(&uStack_e0,0,200);
    uVar9 = 0x701;
    break;
  case 10:
    FUN_unresolved(0x2cb77874,*(undefined2 *)(param_2 + 0x10));
    func_0x0c130d20(6,0x2cb77bbc,0x2cb777d8,*(undefined2 *)(param_2 + 0x10));
    return;
  }
  uStack_20 = 0x1e;
  uStack_d8 = CONCAT22(uStack_d8._2_2_,uVar9);
  uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
  func_0x0c2297a0(*(undefined4 *)(param_1 + 0xf0),&uStack_e0,uRam2cd11308);
  *(undefined4 *)(param_1 + 0x150) = 0;
LAB_0c39b6cc:
  return;
}


