// FUN_0c81fcf4 @ 0xc81fcf4  (thumb)

undefined1 * FUN_0c81fcf4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0x10000;
  if (param_1[0x11] == '\x02') {
    iStack_38 = 0x2cdec5d8;
    uStack_2c = 1;
    FUN_0ca4ef40(3,0,0x2ccb0218,0x2ccb1358);
    puVar7 = (undefined1 *)FUN_0c81f5a0(&uStack_30,0);
    return puVar7;
  }
  if (param_1[0x11] != '\0') {
    return param_1;
  }
  FUN_0ca46938(0x2011537c,0x100,0x2cbcdb0c,0x2cbcd8a0);
  iVar5 = 0xb;
  puVar7 = param_1 + 0x10;
  do {
    param_1 = param_1 + 1;
    iVar1 = FUN_0ca46938(iVar5 + 0x2011537c,0x100 - iVar5,0x2cce93bc,*param_1);
    iVar5 = iVar5 + iVar1;
  } while (param_1 != puVar7);
  iStack_38 = 0x2cdec5d8;
  uStack_34 = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb024c,0x2ccb1358);
  iStack_38 = 0x2011552c;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uVar8 = 0x2011537c;
  FUN_0ca4ef40(6,0,0x2ccb024c,0x2ccb1358,0x2cdec7e8,0x2011537c);
  iVar5 = FUN_0c8c0798();
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2ccb132c,0x2ccb1358,0x2cdec7e8,uVar8);
  }
  else {
    uStack_3c = 0;
    uStack_40 = 0xb;
    FUN_0c8f7474(0x20001,&uStack_40,1);
    iVar1 = FUN_0c8d2ba4(0x2011537c);
    if (iVar1 != 0) {
      iVar6 = iVar1 + 0x40;
      iStack_38 = iVar6;
      iVar2 = FUN_0c8d2c9c(iVar6,0x2011537c);
      if (iVar2 < 0) {
        uStack_34 = CONCAT31(uStack_34._1_3_,1);
        FUN_0c8249f0();
      }
      else {
        FUN_0c823f84(iVar6,iVar5);
        bVar3 = *(byte *)(iVar1 + 0x94) & 3;
        if ((*(byte *)(iVar1 + 0x94) & 3) != 0) {
          bVar3 = 1;
        }
        uStack_34 = CONCAT13(1,CONCAT12(bVar3,0x102));
        iVar5 = FUN_0c874aec();
        if (iVar5 == 0x13) {
          uVar4 = 7;
        }
        else {
          uVar4 = 2;
        }
        uStack_30 = CONCAT31(uStack_30._1_3_,uVar4);
        FUN_0c8d2c68(iVar6);
        FUN_0c8249f0(1);
        uStack_40 = CONCAT31(uStack_40._1_3_,7);
        FUN_0c8f7474(0x20001,&uStack_40,1);
        FUN_0c8da45c(0x2ccb1350,0xd);
        uStack_34 = CONCAT31(uStack_34._1_3_,3);
      }
      goto LAB_0c8239de;
    }
    uStack_34 = CONCAT31(uStack_34._1_3_,1);
  }
  iVar1 = 0;
LAB_0c8239de:
  FUN_0c81f5a0(&iStack_38,0);
  FUN_0c8c0784(0xffffffff);
  FUN_0c8d2c18(iVar1);
  return (undefined1 *)0x0;
}


