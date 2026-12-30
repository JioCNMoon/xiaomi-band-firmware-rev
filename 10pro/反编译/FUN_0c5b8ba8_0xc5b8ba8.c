// FUN_0c5b8ba8 @ 0xc5b8ba8  (thumb)

void FUN_0c5b8ba8(undefined1 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar2 = (uint)(byte)param_1[3];
  uVar3 = (uint)(byte)param_1[2];
  FUN_0c130d20(4,0x2cbee174,0x2cbe9948,0x2cd3fef4,*param_1,param_1[1],uVar3,uVar2);
  uVar4 = (uint)(byte)param_1[5];
  FUN_0c130d20(4,0x2cbee190,0x2cbe9948,0x2cd3fef4,param_1[4],uVar4);
  FUN_0c130d20(4,0x2cbee1a8,0x2cbe9948,0x2cd3fef4,param_1[6]);
  puVar7 = param_1 + 0x49;
  puVar6 = param_1 + 0x48;
  do {
    FUN_0c130d20(4,0x2cbee1bc,0x2cbe9948,0x2cd3fef4,puVar7[-0x42],uVar4,uVar3,uVar2);
    puVar1 = puVar6 + -0x40;
    do {
      puVar5 = puVar1;
      FUN_0c674cf8(puVar5,0x10);
      puVar1 = puVar5 + 0x10;
    } while (puVar5 + 0x10 != puVar6);
    FUN_0c130d20(4,0x2cbee1f0,0x2cbe9948,0x2cd3fef4,puVar7[-1]);
    FUN_0c674cf8(puVar7,6);
    puVar6 = puVar5 + 0x59;
    FUN_0c130d20(4,0x2cbee220,0x2cbe9948,0x2cd3fef4,puVar7[6]);
    puVar7 = puVar7 + 0x49;
  } while (puVar6 != param_1 + 0x4d8);
  return;
}


