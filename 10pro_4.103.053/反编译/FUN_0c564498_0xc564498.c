// FUN_0c564498 @ 0xc564498  (thumb)

void FUN_0c564498(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined2 uStack_11c;
  undefined1 auStack_118 [144];
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_44;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return;
  }
  if (*(char *)(iVar3 + 0x18) != '\x02') {
    FUN_0c564214(&uStack_28,iVar3,param_2);
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 < 0) {
      uStack_38 = CONCAT44(uStack_38._4_4_,iVar3);
      FUN_0ca4ef40(3,0,0x2cc2ffcc,0x2cc2ff14);
    }
    else {
      uVar7 = (uint)uRam2ce0a7ec;
      uStack_20 = CONCAT31(uStack_20._1_3_,(char)uStack_28);
      iStack_1c = uStack_28._4_4_;
      uVar2 = FUN_0c287554(iVar3,&uStack_20,uVar7);
      if (uVar2 != uVar7) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uStack_38 = CONCAT44(*puVar1,0xffffffff);
        FUN_0ca4ef40(3,0,0x2cc2ffe4,0x2cc2ff14);
      }
    }
    iVar3 = *(int *)(param_1 + 8);
    if ((char)uStack_28 == '\x02') {
      if (iVar3 != 0) {
        FUN_0c5613e4();
      }
      if (uStack_28._4_4_ == 100) {
        iVar3 = FUN_0ca4fa14(0);
        uVar4 = 1;
      }
      else {
        iVar3 = FUN_0ca4fa14(0);
        uVar4 = 2;
      }
      iVar5 = *(int *)(param_1 + 0x20);
      iVar6 = *(int *)(param_1 + 0x18);
      if (iVar6 < 0) {
        iStack_88 = 0;
        auStack_78[0] = 0;
        iVar6 = FUN_0c287824(0x2ce0687c,0,auStack_78,2);
        *(int *)(param_1 + 0x18) = iVar6;
        if (iVar6 < 0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          uStack_84 = *puVar1;
          iStack_88 = iVar6;
          FUN_0ca4ef40(3,0,0x2cc2ff60,0x2cc2ff14);
          return;
        }
      }
      func_0x0c596e18(auStack_78,0,0x58);
      uStack_44 = 1;
      auStack_78[0] = CONCAT31(auStack_78[0]._1_3_,3);
      uStack_70 = 0x5d18e5;
      uVar7 = (uint)uRam2ce06880;
      uStack_64 = 0;
      iStack_68 = iVar3;
      iStack_60 = iVar3 - iVar5;
      uStack_5c = uVar4;
      uVar2 = FUN_0c287554(iVar6,auStack_78,uVar7);
      if (uVar2 != uVar7) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        uStack_80 = *puVar1;
        uStack_84 = 0xffffffff;
        iStack_88 = uVar4;
        FUN_0ca4ef40(3,0,0x2cc2ff74,0x2cc2ff14);
      }
      return;
    }
    if (iVar3 == 0) {
      puStack_30 = &uStack_20;
      uStack_20 = 0xc562ad9;
      uStack_38 = 0;
      uStack_2c = 1;
      iStack_1c = param_1;
      uVar4 = FUN_0c560fb0(param_1,1,15000,0);
      *(undefined4 *)(param_1 + 8) = uVar4;
      return;
    }
    *(undefined4 *)(iVar3 + 0x60) = 15000;
    *(undefined4 *)(iVar3 + 100) = 0;
    FUN_0c2789f0(*(undefined4 *)(iVar3 + 4));
    uVar4 = *(undefined4 *)(iVar3 + 0x60);
    uVar8 = *(undefined4 *)(iVar3 + 100);
    uStack_28 = FUN_0c280dac(iVar3);
    FUN_0c280bc0(iVar3,&UNK_0c561281,uVar4,uVar8);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc30620,0x2cc2ff14);
  uStack_11c = 0;
  iVar3 = FUN_0c92a488(param_2,&uStack_11c);
  if ((iVar3 == 0) && ((char)uStack_11c == '\0')) {
    if (*(char *)(param_2 + 0x11) == '\0') {
      func_0x0c596e18(auStack_118,0,0x100);
      FUN_0c562698(param_2,auStack_118);
      iVar3 = FUN_0ca46c70(auStack_118);
      if (iVar3 < 0) {
        puVar1 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc30098,0x2cc2ff14,*puVar1,uStack_11c._1_1_);
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc3007c,0x2cc2ff14,iVar3,(char)uStack_11c);
  return;
}


