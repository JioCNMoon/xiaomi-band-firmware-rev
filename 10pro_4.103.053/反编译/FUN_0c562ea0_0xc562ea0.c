// FUN_0c562ea0 @ 0xc562ea0  (thumb)

void FUN_0c562ea0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined *puStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    uStack_4 = 0x2cc2ff14;
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      uStack_28._4_4_ = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3011c,(int)&uStack_28 + 4);
    }
    return;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    if (*(char *)(iVar5 + 0x18) == '\x02') {
      return;
    }
    uVar7 = *(undefined4 *)(iVar5 + 0x1c);
    FUN_0ca4ef40(4,0,0x2cc30130,0x2cc2ff14);
    iVar5 = *(int *)(param_1 + 0x14);
    if (iVar5 < 0) {
      uStack_30 = CONCAT44(uStack_30._4_4_,iVar5);
      FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
    }
    else {
      uVar6 = (uint)uRam2ce0a7ec;
      puStack_20 = (undefined *)CONCAT31(puStack_20._1_3_,2);
      iStack_1c = uVar7;
      uVar2 = FUN_0c287554(iVar5,&puStack_20,uVar6);
      if (uVar2 != uVar6) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uStack_30 = CONCAT44(*puVar1,0xffffffff);
        FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
      }
    }
    iVar5 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(iVar5 + 0x18) = 2;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c5613e4();
    }
    iVar3 = FUN_0ca4fa14(0);
    iVar4 = *(int *)(param_1 + 0x20);
    iVar5 = *(int *)(param_1 + 0x18);
    if (iVar5 < 0) {
      auStack_78[0] = 0;
      iVar5 = FUN_0c287824(0x2ce0687c,0,auStack_78,2,0);
      *(int *)(param_1 + 0x18) = iVar5;
      if (iVar5 < 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14,iVar5,*puVar1);
        return;
      }
    }
    func_0x0c596e18(auStack_78,0,0x58);
    uStack_44 = 1;
    auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
    uStack_70 = 0x5d18e5;
    uVar6 = (uint)uRam2ce06880;
    uStack_5c = 3;
    uStack_64 = 0;
    iStack_68 = iVar3;
    iStack_60 = iVar3 - iVar4;
    uVar2 = FUN_0c287554(iVar5,auStack_78,uVar6);
    if (uVar2 != uVar6) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14,3,0xffffffff,*puVar1);
    }
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc30140,0x2cc2ff14);
  iVar5 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (iVar5 == 0) {
    uStack_28._4_4_ = (undefined4 *)0x1;
    puStack_20 = &UNK_0c564101;
    uStack_30 = 0;
    uStack_28._0_4_ = &puStack_20;
    iStack_1c = param_1;
    uVar7 = FUN_0c560fb0(param_1,&UNK_0c564101,0x32,0);
    *(undefined4 *)(param_1 + 4) = uVar7;
    return;
  }
  *(undefined4 *)(iVar5 + 0x60) = 0x32;
  *(undefined4 *)(iVar5 + 100) = 0;
  FUN_0c2789f0(*(undefined4 *)(iVar5 + 4));
  uVar7 = *(undefined4 *)(iVar5 + 0x60);
  uVar8 = *(undefined4 *)(iVar5 + 100);
  uStack_28 = FUN_0c280dac(iVar5);
  FUN_0c280bc0(iVar5,&UNK_0c561281,uVar7,uVar8);
  return;
}


