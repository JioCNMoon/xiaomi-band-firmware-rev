// FUN_0c3ca044 @ 0xc3ca044  (thumb)

void FUN_0c3ca044(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_28;
  
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    FUN_0c130d20(6,0x2cb7869c,0x2cb7bbbc,*(undefined2 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x58) = 4;
    if (*(int *)(param_1 + 0x54) != 0) {
      hh_mode_state(param_1);
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    uVar7 = (uint)*(ushort *)(param_2 + 8);
    if (uVar7 == 0xb) {
      demostrate(param_1,0x2cd11314,0);
      uVar7 = (uint)*(ushort *)(param_2 + 8);
    }
    uVar1 = uRam2cd11308;
    if ((uVar7 - 1 < 4) || (uVar7 == 0x11)) {
      uVar2 = *(undefined1 *)(param_2 + 10);
      func_0x0c4c8980(&uStack_e8,0,200);
      uStack_28 = 10;
      uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,uVar2),(short)uVar7);
      uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
      FUN_0c130d20(6,0x2cb7bdac,0x2cb7bbbc);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x78),&uStack_e8,uVar1);
    }
    uStack_e8 = CONCAT22(uStack_e8._2_2_,*(undefined2 *)(param_1 + 0xb0));
    FUN_0c3c749c(param_1,&uStack_e8,param_1 + 0x58);
    func_0x0c4c8980(&uStack_e8,0,200);
    uStack_28 = 10;
    uStack_e8 = CONCAT31(uStack_e8._1_3_,7);
    uStack_e0 = CONCAT31(uStack_e0._1_3_,0x20);
    FUN_0c130d20(6,0x2cb7bd94,0x2cb7bbbc);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x78),&uStack_e8,uVar1);
    break;
  case 3:
    if (*(char *)(param_2 + 0x14) == '\0') {
      *(undefined1 *)(param_1 + 0x188) = 0;
      uVar7 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x188) = 1;
      uStack_e0 = 0;
      uStack_e8 = 0;
      uStack_e4 = (uint)CONCAT12(*(undefined1 *)(param_2 + 0xb),*(undefined2 *)(param_2 + 8));
      LE_Remove_Device_From_Resolving_List(&uStack_e8);
      uVar7 = (uint)*(byte *)(param_1 + 0x188);
    }
    FUN_0c130d20(6,0x2cb7cd70,0x2cb7bbbc,*(undefined2 *)(param_2 + 8),uVar7);
    *(undefined1 *)(param_1 + 0x58) = 1;
    func_0x0c4c8980(param_1 + 0xb0,0,0x3c);
    uStack_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    FUN_0c141fe0(1,&uStack_e8);
    *(undefined4 *)(param_1 + 0xcc) = uStack_e8;
    uVar1 = *(undefined2 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x254);
    *(undefined4 *)(param_1 + 0x214) = 0;
    *(undefined2 *)(param_1 + 0xb0) = uVar1;
    iVar4 = FUN_0c39d68c();
    if ((*(short *)(iVar4 + 4) == 9) || (iVar4 = FUN_0c39d68c(), *(short *)(iVar4 + 4) == 10)) {
      store_demo(param_1,0x2cd113c4,0,0,0);
      uVar7 = 0;
      store_demo(param_1,0x2cd113b4,0,0,0);
      FUN_0c130d20(7,0x2cb7cd90,0x2cb7bbbc);
    }
    else {
      iVar4 = FUN_0c39d68c();
      if (*(short *)(iVar4 + 4) == 0xb) {
        uVar7 = 0;
        store_demo(param_1,0x2cd11314,0,0,0);
      }
    }
    if ((cRam2010a160 == '\x01') && (*(char *)(param_2 + 0xb) != '\x02')) {
      bVar6 = *(byte *)(param_2 + 0x10) ^ 1;
    }
    else {
      bVar6 = 0;
    }
    *(byte *)(param_1 + 0x2d2) = bVar6;
    if (*(short *)(param_2 + 8) == 0x32b) {
      bVar6 = 1;
    }
    *(byte *)(param_1 + 0x2d2) = bVar6;
    FUN_0c130d20(6,0x2cb7cdc0,0x2cb7bbbc);
    if ((*(char *)(param_1 + 0x2d2) != '\0') && (*(short *)(param_2 + 8) != 0x32d)) {
      *(undefined4 *)(param_1 + 0x370) = 0;
      *(undefined4 *)(param_1 + 0x374) = 0;
      *(undefined2 *)(param_1 + 0x37e) = 0;
      if (*(int *)(param_1 + 0x54) == 0) {
        uVar7 = 2000;
        uVar5 = FUN_0c360f10(param_1);
        *(undefined4 *)(param_1 + 0x54) = uVar5;
      }
    }
    uStack_e8 = CONCAT22(uStack_e8._2_2_,*(undefined2 *)(param_1 + 0xb0));
    FUN_0c3c749c(param_1,&uStack_e8,param_1 + 0x58,*(undefined2 *)(param_1 + 0xb0),uVar7);
    uVar3 = *(ushort *)(param_2 + 8);
    if (uVar3 - 1 < 4) {
      uVar2 = *(undefined1 *)(param_2 + 10);
      func_0x0c4c8980(&uStack_e8,0,200);
      uStack_28 = 10;
      uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
      uStack_e0 = CONCAT22(CONCAT11(uStack_e0._3_1_,uVar2),uVar3);
      FUN_0c130d20(6,0x2cb7bdac,0x2cb7bbbc);
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x78),&uStack_e8,uRam2cd11308);
    }
    break;
  case 5:
    FUN_0c130d20(6,0x2cb78654,0x2cb7bbbc,*(undefined2 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x58) = 2;
    uStack_e8 = CONCAT22(uStack_e8._2_2_,*(undefined2 *)(param_1 + 0xb0));
    FUN_0c3c749c(param_1,&uStack_e8,param_1 + 0x58);
    break;
  case 6:
    FUN_0c130d20(6,0x2cb7868c,0x2cb7bbbc,*(undefined2 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x58) = 3;
    if (*(int *)(param_1 + 0x54) != 0) {
      herarate(param_1);
      hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x54));
      *(undefined4 *)(param_1 + 0x370) = 0;
      *(undefined4 *)(param_1 + 0x374) = 0;
      *(undefined2 *)(param_1 + 0x37e) = 0;
    }
    uStack_e8 = CONCAT22(uStack_e8._2_2_,*(undefined2 *)(param_1 + 0xb0));
    FUN_0c3c749c(param_1,&uStack_e8,param_1 + 0x58);
  }
  FUN_0c3c6048(param_1,param_2);
  FUN_0c3c9d68(param_1,param_2);
  FUN_0c3c5f94(param_1,param_2);
  return;
}


