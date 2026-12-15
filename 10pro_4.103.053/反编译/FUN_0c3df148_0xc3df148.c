// FUN_0c3df148 @ 0xc3df148  (thumb)

undefined4 FUN_0c3df148(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_64 [16];
  undefined1 uStack_24;
  
  if (((param_2 == 0) || ((*(byte *)(param_2 + 4) & 1) != (*(byte *)(param_3 + 4) & 1))) ||
     (iVar2 = FUN_0ca4eea8(param_2 + 6,param_3 + 6,0x40), iVar2 != 0)) {
    puVar6 = (undefined4 *)(param_3 + 6);
    puVar7 = auStack_64;
    do {
      uVar1 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      puVar6 = puVar6 + 4;
      *puVar7 = uVar1;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar7 + 4;
    } while (puVar6 != (undefined4 *)(param_3 + 0x46));
    uStack_24 = 0;
    uVar1 = FUN_0c3a09f4(param_1);
    FUN_0c3a0218(&uStack_70,uVar1);
    *param_4 = uStack_70;
    param_4[1] = uStack_6c;
    FUN_0c3a0140(&uStack_70,uVar1,~*(byte *)(param_3 + 4) & 1);
    FUN_0c3a0240(uVar1,0x2cc1a8c4,*param_4,param_4[1],0x2cc1a8c4);
    FUN_0c3a0150(&uStack_70,uVar1,auStack_64);
    FUN_0c3a0240(uVar1,extraout_r1,*param_4,param_4[1],0x2cbd9b34);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


