// FUN_0c1c4e30 @ 0xc1c4e30  (thumb)

undefined4 FUN_0c1c4e30(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cStack_45;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_44 = 0;
  FUN_0c1c65dc(0x2cbc0a28);
  iVar1 = FUN_0c28756c(0x2cd76d10,0);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0c1c6638(0x2cbc0a3c,*puVar5);
    return uVar4;
  }
  do {
    FUN_0c287638(iVar1,&cStack_45);
    if (cStack_45 == '\0') break;
    FUN_0c28759c(iVar1,auStack_40,uRam2cd76d14);
  } while (cStack_45 != '\0');
  iVar2 = FUN_0c287898(0x2cd76d10,&uStack_30,&uStack_44,0x10,0);
  if (iVar2 < 0) {
    FUN_0c2874e0(iVar1);
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar4 = FUN_0c1c6638(0x2cbc08c8,*puVar5);
    return uVar4;
  }
  FUN_0c287638(iVar1,&cStack_45);
  if (cStack_45 == '\0') {
    FUN_0c1c6638(0x2cbc0a54);
    FUN_0c2874e0(iVar2);
    FUN_0c2874e0(iVar1);
    FUN_0c2874f8(0x2cd76d10,0);
    return 0xffffffff;
  }
  uVar8 = (uint)uRam2cd76d14;
  uVar3 = FUN_0c28759c(iVar1,auStack_40,uVar8);
  if (uVar3 != uVar8) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    FUN_0c1c6638(0x2cbc0a68,*puVar5);
    goto LAB_0c1c4eba;
  }
  if (iStack_38 != iStack_28) {
    uVar4 = 0x2cbc0a7c;
    iVar7 = iStack_28;
LAB_0c1c4eb6:
    FUN_0c1c6638(uVar4,iStack_38,iVar7);
    goto LAB_0c1c4eba;
  }
  FUN_0c287638(iVar1,&cStack_45);
  if (cStack_45 != '\0') {
    FUN_0c1c6638(0x2cbc0aa0);
    goto LAB_0c1c4eba;
  }
  FUN_0c1c65dc(0x2cbc0ab8);
  iVar7 = 0;
  do {
    iVar6 = iVar7 + 1;
    iStack_28 = iVar7;
    FUN_0c287554(iVar2,&uStack_30,uVar8);
    iVar7 = iVar6;
  } while (iVar6 != 0xe);
  iVar7 = 0;
  do {
    FUN_0c287638(iVar1,&cStack_45);
    if (cStack_45 == '\0') goto LAB_0c1c50ba;
    FUN_0c28759c(iVar1,auStack_40,uVar8);
    if (iStack_38 != iVar7) goto LAB_0c1c50aa;
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0xe);
  FUN_0c287638(iVar1,&cStack_45);
  if (cStack_45 == '\0') {
    FUN_0c1c65dc(0x2cbc0b50);
    iVar7 = 0;
    do {
      iVar6 = iVar7 + 1;
      iStack_28 = iVar7;
      FUN_0c287554(iVar2,&uStack_30,uVar8);
      iVar7 = iVar6;
    } while (iVar6 != 0x13);
    iVar7 = 3;
    do {
      FUN_0c287638(iVar1,&cStack_45);
      if (cStack_45 == '\0') {
        iVar7 = iVar7 + -3;
LAB_0c1c50ba:
        FUN_0c1c6638(0x2cbc0adc,iVar7);
        FUN_0c2874e0(iVar2);
        FUN_0c2874e0(iVar1);
        FUN_0c2874f8(0x2cd76d10,0);
        return 0xffffffff;
      }
      FUN_0c28759c(iVar1,auStack_40,uVar8);
      if (iStack_38 != iVar7) goto LAB_0c1c50aa;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x13);
    FUN_0c287638(iVar1,&cStack_45);
    if (cStack_45 != '\0') goto LAB_0c1c50a0;
    FUN_0c1c65dc(0x2cbc0b68);
    iVar7 = 0;
    do {
      FUN_0c287638(iVar1,&cStack_45);
      if (cStack_45 != '\0') goto LAB_0c1c50a2;
      FUN_0c28759c(iVar1,auStack_40,uVar8);
      iVar7 = iVar7 + 1;
      if (iStack_38 != 0x12) {
        iVar7 = 0x12;
        uVar4 = 0x2cbc0afc;
        goto LAB_0c1c4eb6;
      }
    } while (iVar7 != 0x10);
    iStack_28 = 0x3af;
    FUN_0c287554(iVar2,&uStack_30,uVar8);
    FUN_0c287638(iVar1,&cStack_45);
    if (cStack_45 != '\0') {
      FUN_0c28759c(iVar1,auStack_40,uVar8);
      if (iStack_38 == iStack_28) {
        FUN_0c2874e0(iVar2);
        FUN_0c2874e0(iVar1);
        FUN_0c2874f8(0x2cd76d10,0);
        FUN_0c1c65dc(0x2cbc0b80);
        return 0;
      }
      uVar4 = 0x2cbc0afc;
      iVar7 = iStack_28;
      goto LAB_0c1c4eb6;
    }
    iVar7 = -1;
    uVar4 = 0x2cbc0adc;
  }
  else {
LAB_0c1c50a0:
    iVar7 = 0x10;
LAB_0c1c50a2:
    uVar4 = 0x2cbc0b34;
  }
  FUN_0c1c6638(uVar4,iVar7);
LAB_0c1c4eba:
  FUN_0c2874e0(iVar2);
  FUN_0c2874e0(iVar1);
  FUN_0c2874f8(0x2cd76d10,0);
  return 0xffffffff;
LAB_0c1c50aa:
  FUN_0c1c6638(0x2cbc0afc,iStack_38,iVar7);
  goto LAB_0c1c4eba;
}


