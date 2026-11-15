// FUN_0c2cd218 @ 0xc2cd218  (FUN_0c3a2658)

undefined8 FUN_0c2cd218(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int in_r12;
  uint uVar7;
  byte *pbVar8;
  
  uVar4 = 0x1c;
  uVar3 = 0;
  pbVar8 = (byte *)(param_2 + 3);
  uVar2 = (*pbVar8 & 0x7f) << 0x15 |
          param_4 | (*(byte *)(in_r12 + 1) & 0x7f) << 7 | (*(byte *)(in_r12 + 2) & 0x7f) << 0xe;
  do {
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar4 - 0x20;
    uVar5 = *pbVar8 & 0x7f;
    uVar6 = 0x20 - uVar4;
    uVar1 = uVar4 & 0xff;
    uVar4 = uVar4 + 7;
    uVar2 = uVar2 | uVar5 << uVar1;
    uVar3 = uVar5 << (uVar7 & 0xff) | uVar5 >> (uVar6 & 0xff) | uVar3;
  } while (uVar4 != param_1 * 7);
  return CONCAT44(uVar3,uVar2);
}


