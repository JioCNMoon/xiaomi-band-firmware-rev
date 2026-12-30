// FUN_0c766cc4 @ 0xc766cc4  (thumb)

void FUN_0c766cc4(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = *param_2;
  uVar4 = param_2[2];
  uVar3 = param_2[1];
  uVar5 = param_2[3];
  uStack_20 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
  uStack_14 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
  uStack_1c = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
  uStack_18 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
  puVar2 = (uint *)ctrl_data_init(4);
  uVar1 = *param_3;
  *puVar2 = uVar1 >> 0x18 | ((uVar1 << 8) >> 0x18) << 8 | ((uVar1 << 0x10) >> 0x18) << 0x10 |
            uVar1 << 0x18;
  FUN_0c76528c(&uStack_20,puVar2,4,param_1);
  status_init(puVar2);
  uVar1 = param_1[3];
  uVar5 = *param_1;
  uVar3 = param_1[2];
  uVar4 = param_1[1];
  *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
  param_1[1] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
  param_1[2] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
  param_1[3] = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
               uVar5 >> 0x18;
  return;
}


