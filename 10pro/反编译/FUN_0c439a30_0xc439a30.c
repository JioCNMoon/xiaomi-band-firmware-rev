// FUN_0c439a30 @ 0xc439a30  (thumb)

void FUN_0c439a30(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  uRam2010f309 = 1;
  uStack_50 = FUN_0c131664(0);
  puVar2 = (undefined4 *)FUN_0c134990(&uStack_50);
  uStack_44 = *puVar2;
  uStack_40 = puVar2[1];
  uStack_3c = puVar2[2];
  uStack_38 = puVar2[3];
  iStack_34 = puVar2[4];
  iStack_30 = puVar2[5];
  uStack_2c = puVar2[6];
  uStack_28 = puVar2[7];
  uStack_24 = puVar2[8];
  uStack_20 = puVar2[9];
  uStack_1c = puVar2[10];
  FUN_0c134b24(&uStack_44);
  FUN_0c437ae8(iStack_30 + 0x76c,iStack_34 + 1,uStack_38);
  FUN_0c436bf0();
  uRam2010f314 = 0;
  uRam2010f30c = uStack_38;
  uRam2010f310 = 0;
  uRam2010f308 = 1;
  FUN_0c439544();
  FUN_0c7a0608(&UNK_0c4f6f39,0);
  return;
}


