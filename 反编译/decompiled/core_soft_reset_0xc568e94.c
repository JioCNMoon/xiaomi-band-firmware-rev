/* core_soft_reset @ 0xc568e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void core_soft_reset(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = iRam0c568ee4;
  uVar2 = uRam0c568ee0;
  puVar1 = _DAT_0c568edc;
  uStack_30 = *_DAT_0c568edc;
  uStack_2c = _DAT_0c568edc[1];
  uStack_28 = _DAT_0c568edc[2];
  uStack_24 = _DAT_0c568edc[3];
  uStack_20 = _DAT_0c568edc[4];
  uStack_1c = _DAT_0c568edc[5];
  puVar4 = _DAT_0c568edc + 6;
  (**(code **)(iRam0c568ee4 + 0x20))(uRam0c568ee0,&uStack_30,6);
  uStack_38 = *puVar4;
  uStack_34 = puVar1[7];
  (**(code **)(iVar3 + 0x34))(uVar2,&uStack_38,2);
  return;
}

