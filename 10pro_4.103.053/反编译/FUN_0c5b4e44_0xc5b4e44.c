// FUN_0c5b4e44 @ 0xc5b4e44  (thumb)

void FUN_0c5b4e44(byte *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = (uint)*param_1;
  uVar6 = (uint)param_1[1];
  FUN_0ca4ef40(4,0,0x2cc380d4,0x2cc38010,uVar6,uVar5,uVar4,uVar3);
  uVar7 = *(uint *)(param_1 + 0xc);
  iVar1 = FUN_0c5b4ca8();
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cc380f4,0x2cc38010,uVar6,uVar5,uVar4,uVar3);
  }
  else {
    func_0x0c596e18(&uStack_38,0,0x20);
    uStack_38 = 0x501;
    uStack_34 = FUN_0ca4fa14(0);
    uStack_30 = 0;
    uStack_2c = 0;
    if (uVar7 == 2) {
      uVar6 = 1;
      uStack_20 = *(undefined4 *)(param_1 + 8);
      uStack_38 = CONCAT11(uStack_38._1_1_,1);
    }
    else {
      if (uVar7 != 1) {
        FUN_0ca4ef40(3,0,0x2cc3810c,0x2cc38010,uVar7,uVar5,uVar4,uVar3);
        uVar6 = uVar7;
        goto LAB_0c5b4ecc;
      }
      uVar6 = 2;
      uStack_20 = *(undefined4 *)(param_1 + 4);
      uStack_38 = CONCAT11(uStack_38._1_1_,2);
    }
    uVar5 = (uint)uStack_38._1_1_;
    uVar4 = 0;
    FUN_0ca4ef40(6,0,0x2cc38124,0x2cc38010,uVar6,uVar5,0,uVar3);
    uVar8 = (uint)uRam2cdbc2a8;
    uVar7 = FUN_0c287554(iVar1,&uStack_38,uVar8);
    if (uVar7 != uVar8) {
      puVar2 = (uint *)FUN_0ca40254();
      uVar6 = *puVar2;
      FUN_0ca4ef40(3,0,0x2cc38140,0x2cc38010,uVar6,uVar5,uVar4);
    }
  }
LAB_0c5b4ecc:
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x34),0x2cd80e48,4);
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc3815c,0x2cc38010,uVar6,uVar5,uVar4);
    }
    else {
      FUN_0c5613e4();
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  return;
}


