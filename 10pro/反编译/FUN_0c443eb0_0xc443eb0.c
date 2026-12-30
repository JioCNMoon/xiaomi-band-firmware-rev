// FUN_0c443eb0 @ 0xc443eb0  (thumb)

void FUN_0c443eb0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  iVar5 = FUN_0c442d64(param_2);
  uRam2010fe40 = FUN_0c131664(0);
  uRam2010fe38 = FUN_0c9e4aec();
  uVar7 = (undefined4)((ulonglong)uRam2010fe38 >> 0x20);
  uVar10 = (undefined4)uRam2010fe38;
  uVar3 = uRam2010fe40;
  uVar4 = uRam2010fe38;
  switch(param_2) {
  case 0:
    bVar1 = *(byte *)(iVar5 + 0x18);
    if (bVar1 == 0) {
      FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,1,1);
      FUN_0c9dcf40();
      func_0x0c4c8930(&uStack_78);
      iStack_50 = 0x80000000;
      uStack_4c = 1;
      uStack_48 = 100;
      uStack_54 = (uint)bVar1;
      func_0x0c4c7ce0(&uStack_78);
      uVar3 = uRam2010fe40;
      uVar4 = uRam2010fe38;
    }
    else {
      uStack_78 = uStack_78 & 0xffffff00;
      FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,1,2);
      FUN_0c442b14(0,uStack_78,uStack_74);
      uVar3 = uRam2010fe40;
      uVar4 = uRam2010fe38;
    }
    goto LAB_0c443f1c;
  case 1:
    iVar5 = (**(code **)(iRam200eb658 + 8))(0x28);
    if (iVar5 == 0) {
      FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                   uRam2010fe40._4_4_,5,0);
      FUN_0c443d2c(0x28,0,param_1);
      uVar3 = uRam2010fe40;
      uVar4 = uRam2010fe38;
      goto LAB_0c443f1c;
    }
    func_0x0c4c8980(&uStack_78,0,0x2c);
    uStack_6c = 3;
    break;
  case 2:
  case 7:
    if (param_2 == 2) {
      if (*(char *)(iVar5 + 0x18) == '\0') {
        FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,3,1);
      }
      else {
        FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,3,2);
      }
    }
    else if (*(char *)(iVar5 + 0x18) == '\0') {
      FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,4,1);
    }
    else {
      FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,4,2);
    }
    puVar2 = (undefined4 *)(iVar5 + 0x2c);
    uRam2010fe36 = *(char *)(iVar5 + 0x18) == '\0';
    if ((bool)uRam2010fe36) {
      puVar2 = (undefined4 *)(iVar5 + 0x28);
    }
    uVar10 = *puVar2;
    uStack_78 = CONCAT31(uStack_78._1_3_,uRam2010fe36);
    iVar5 = FUN_0c442b14(param_2,uStack_78,uStack_74);
    uVar3 = uRam2010fe40;
    uVar4 = uRam2010fe38;
    if (iVar5 != 0) {
      iVar5 = FUN_0c9b2f3c();
      if (iVar5 == 2) {
        FUN_0c403c78(uVar10,2000);
        uVar3 = uRam2010fe40;
        uVar4 = uRam2010fe38;
      }
      else {
        FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
        uVar3 = uRam2010fe40;
        uVar4 = uRam2010fe38;
      }
    }
    goto LAB_0c443f1c;
  case 3:
    iVar5 = (**(code **)(iRam200eb658 + 8))(0x1a);
    if (iVar5 == 0) {
      FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                   uRam2010fe40._4_4_,7,0);
      FUN_0c443d2c(0x1a,0,param_1);
      uVar3 = uRam2010fe40;
      uVar4 = uRam2010fe38;
      goto LAB_0c443f1c;
    }
    func_0x0c4c8980(&uStack_78,0,0x2c);
    uStack_6c = 1;
    break;
  case 4:
    iVar5 = (**(code **)(iRam200eb658 + 8))(0x27);
    if (iVar5 == 0) {
      FUN_0c442d14((undefined4)uRam2010fe38,uRam2010fe38._4_4_,(undefined4)uRam2010fe40,
                   uRam2010fe40._4_4_,0xc,0);
      FUN_0c443d2c(0x27,0,param_1);
      uVar3 = uRam2010fe40;
      uVar4 = uRam2010fe38;
      goto LAB_0c443f1c;
    }
    func_0x0c4c8980(&uStack_78,0,0x2c);
    uStack_6c = 2;
    break;
  case 5:
    FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,6,0);
    FUN_0c443d2c(0x16,0,param_1);
    return;
  case 6:
    FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,10,0);
    FUN_0c443d2c(0x16,0x1e,param_1);
    return;
  case 8:
    FUN_0c442d14(uVar10,uVar7,(undefined4)uRam2010fe40,uRam2010fe40._4_4_,0xe,1);
    iVar5 = func_0x0c4c8100(param_1);
    iVar6 = func_0x0c4c79b0(param_1);
    iVar8 = *(int *)(param_1 + 0x1c);
    iVar9 = *(int *)(param_1 + 0x20);
    FUN_0c985608(&uStack_78);
    uStack_70 = 0x33;
    uStack_54 = iVar8 + (iVar5 >> 1);
    iStack_50 = iVar9 + (iVar6 >> 1);
    FUN_0c4d5d3c();
    FUN_0c4bb5f4();
    FUN_0c4c2adc(2);
    FUN_0c44fe2c();
    return;
  default:
    goto LAB_0c443f1c;
  }
  uStack_74 = 0x160030;
  (*pcRam200eb6e4)(&uStack_78);
  uVar3 = uRam2010fe40;
  uVar4 = uRam2010fe38;
LAB_0c443f1c:
  uRam2010fe38._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
  uRam2010fe38._0_4_ = (undefined4)uVar4;
  uRam2010fe40._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
  uRam2010fe40._0_4_ = (undefined4)uVar3;
  return;
}


