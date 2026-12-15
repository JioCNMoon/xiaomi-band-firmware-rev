// FUN_0c5e7870 @ 0xc5e7870  (thumb)

void FUN_0c5e7870(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uVar1 = FUN_0caed140(&uStack_38);
  uVar4 = uStack_2c & 0xffff;
  uVar6 = uStack_34;
  uVar7 = uStack_30;
  FUN_0ca4ef40(6,0,0x2cc3e90c,0x2cc3e8fc,uVar1,uStack_38,uStack_34,uStack_30,uVar4);
  uVar5 = (uint)uRam2cdbc250;
  uStack_28 = uStack_38;
  uStack_1c = uStack_2c & 0xffff;
  uStack_24 = uStack_34;
  uStack_20 = uStack_30;
  uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x34),&uStack_28,uVar5);
  if (uVar2 != uVar5) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e948,0x2cc3e8fc,0xffffffff,*puVar3,uVar6,uVar7,uVar4);
  }
  return;
}


